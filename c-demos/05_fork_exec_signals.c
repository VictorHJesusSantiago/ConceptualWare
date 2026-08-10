#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <signal.h>
#include <errno.h>
#include <fcntl.h>

int demo_goto_cleanup(void) {
    printf("\n=== goto: Resource Cleanup Pattern ===\n");

    char *buf1 = NULL;
    char *buf2 = NULL;
    FILE *file  = NULL;
    int   result = -1;

    buf1 = malloc(256);
    if (!buf1) { perror("malloc buf1"); goto cleanup; }
    strcpy(buf1, "hello from buf1");

    buf2 = malloc(512);
    if (!buf2) { perror("malloc buf2"); goto cleanup; }
    strcpy(buf2, "hello from buf2");

    int simulate_error = 0;
    if (simulate_error) goto cleanup;

    printf("buf1: %s\n", buf1);
    printf("buf2: %s\n", buf2);
    result = 0;

cleanup:
    if (file)  { fclose(file);  file = NULL;  }
    if (buf2)  { free(buf2);    buf2 = NULL;  }
    if (buf1)  { free(buf1);    buf1 = NULL;  }

    printf("cleanup completed (result=%d)\n", result);
    return result;
}

static volatile sig_atomic_t g_received_signal = 0;
static volatile sig_atomic_t g_child_exited    = 0;

void signal_handler(int signum) {
    g_received_signal = signum;

    const char *msg;
    if      (signum == SIGUSR1)  msg = "[signal] caught SIGUSR1\n";
    else if (signum == SIGTERM)  msg = "[signal] caught SIGTERM\n";
    else if (signum == SIGCHLD)  { g_child_exited = 1; return; }
    else                          msg = "[signal] caught unknown signal\n";

    write(STDOUT_FILENO, msg, strlen(msg));
}

void demo_signals(void) {
    printf("\n=== Signals: sigaction, kill, SIGUSR1 ===\n");

    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));
    sa.sa_handler = signal_handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = SA_RESTART;

    if (sigaction(SIGUSR1, &sa, NULL) == -1) { perror("sigaction"); return; }
    if (sigaction(SIGTERM, &sa, NULL) == -1) { perror("sigaction"); return; }
    if (sigaction(SIGCHLD, &sa, NULL) == -1) { perror("sigaction"); return; }

    printf("PID %d sending SIGUSR1 to itself\n", getpid());
    kill(getpid(), SIGUSR1);

    if (g_received_signal == SIGUSR1) {
        printf("Signal received and handled: SIGUSR1\n");
    }

    sigset_t mask, old_mask;
    sigemptyset(&mask);
    sigaddset(&mask, SIGUSR1);
    sigprocmask(SIG_BLOCK, &mask, &old_mask);
    printf("SIGUSR1 blocked — signal will be PENDING until unblocked\n");
    kill(getpid(), SIGUSR1);
    g_received_signal = 0;

    sigprocmask(SIG_SETMASK, &old_mask, NULL);
    if (g_received_signal == SIGUSR1) {
        printf("Pending signal delivered when unblocked\n");
    }
}

void demo_fork(void) {
    printf("\n=== fork(): Parent and Child Processes ===\n");

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return;
    }

    if (pid == 0) {
        printf("[child]  PID=%d, PPID=%d — I am the child\n", getpid(), getppid());

        for (int i = 0; i < 3; i++) {
            printf("[child]  counting %d\n", i);
            usleep(50000);
        }
        printf("[child]  exiting with code 42\n");
        exit(42);

    } else {
        printf("[parent] PID=%d — forked child with PID=%d\n", getpid(), pid);

        int status;
        pid_t waited = waitpid(pid, &status, 0);

        if (waited == pid && WIFEXITED(status)) {
            printf("[parent] child exited with code %d\n", WEXITSTATUS(status));
        } else if (WIFSIGNALED(status)) {
            printf("[parent] child killed by signal %d\n", WTERMSIG(status));
        }
    }
}

void demo_pipe(void) {
    printf("\n=== pipe(): Inter-Process Communication ===\n");

    int pipefd[2];
    if (pipe(pipefd) == -1) { perror("pipe"); return; }

    pid_t pid = fork();

    if (pid < 0) { perror("fork"); return; }

    if (pid == 0) {
        close(pipefd[1]);

        char buf[256];
        ssize_t n = read(pipefd[0], buf, sizeof(buf) - 1);
        if (n > 0) {
            buf[n] = '\0';
            printf("[child]  received via pipe: \"%s\"\n", buf);
        }
        close(pipefd[0]);
        exit(0);

    } else {
        close(pipefd[0]);

        const char *msg = "hello from parent via pipe!";
        write(pipefd[1], msg, strlen(msg));
        close(pipefd[1]);

        printf("[parent] wrote to pipe, waiting for child...\n");
        waitpid(pid, NULL, 0);
        printf("[parent] child finished\n");
    }
}

void demo_fork_exec(void) {
    printf("\n=== fork() + exec(): Running a New Program ===\n");

    pid_t pid = fork();

    if (pid < 0) { perror("fork"); return; }

    if (pid == 0) {
        char *argv[] = {"echo", "[exec] Hello from exec'd process!", NULL};
        execvp("echo", argv);

        perror("execvp");
        exit(1);

    } else {
        int status;
        waitpid(pid, &status, 0);
        printf("[parent] exec'd child exited: %d\n", WEXITSTATUS(status));
    }
}

void demo_zombie_prevention(void) {
    printf("\n=== Zombie Prevention via SIGCHLD ===\n");

    pid_t pid = fork();
    if (pid < 0) { perror("fork"); return; }

    if (pid == 0) {
        printf("[child]  exiting immediately (potential zombie without wait)\n");
        exit(0);
    } else {
        usleep(100000);
        int status;
        pid_t reaped = waitpid(pid, &status, WNOHANG);
        if (reaped == pid) {
            printf("[parent] reaped child (no zombie): exit=%d\n", WEXITSTATUS(status));
        } else {
            printf("[parent] child already reaped by SIGCHLD handler\n");
        }
    }
}

int main(void) {
    printf("══════════════════════════════════════════════════\n");
    printf(" C OS Concepts: fork, exec, pipe, signals, goto\n");
    printf("══════════════════════════════════════════════════\n");

    demo_goto_cleanup();
    demo_signals();
    demo_fork();
    demo_pipe();
    demo_fork_exec();
    demo_zombie_prevention();

    printf("\n✓ All OS-level concept demos completed.\n");
    return 0;
}
