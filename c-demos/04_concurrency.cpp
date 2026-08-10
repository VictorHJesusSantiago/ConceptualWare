#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <atomic>
#include <vector>
#include <queue>
#include <future>
#include <functional>
#include <cassert>
#include <chrono>
#include <memory>

using namespace std;
using namespace std::chrono_literals;

void race_condition_demo() {
    cout << "\n=== 1. Race Condition ===\n";

    int counter_bad = 0;
    auto increment_unsafe = [&]() {
        for (int i = 0; i < 10000; i++) counter_bad++;
    };
    thread t1(increment_unsafe), t2(increment_unsafe);
    t1.join(); t2.join();
    cout << "Unsafe counter (expected 20000, got): " << counter_bad << "\n";

    int counter_safe = 0;
    mutex mtx;
    auto increment_safe = [&]() {
        for (int i = 0; i < 10000; i++) {
            lock_guard<mutex> lock(mtx);
            counter_safe++;
        }
    };
    thread t3(increment_safe), t4(increment_safe);
    t3.join(); t4.join();
    cout << "Safe counter (expected 20000, got): " << counter_safe << "\n";
    assert(counter_safe == 20000);

    atomic<int> counter_atomic{0};
    auto increment_atomic = [&]() {
        for (int i = 0; i < 10000; i++) counter_atomic.fetch_add(1, memory_order_relaxed);
    };
    thread t5(increment_atomic), t6(increment_atomic);
    t5.join(); t6.join();
    cout << "Atomic counter (expected 20000, got): " << counter_atomic.load() << "\n";
    assert(counter_atomic.load() == 20000);
}

void producer_consumer_demo() {
    cout << "\n=== 2. Producer-Consumer (condition_variable) ===\n";

    const int BUFFER_SIZE = 5;
    queue<int>         buffer;
    mutex              mtx;
    condition_variable not_full, not_empty;
    bool               done = false;
    int                total_produced = 0, total_consumed = 0;

    auto producer = [&]() {
        for (int i = 1; i <= 20; i++) {
            unique_lock<mutex> lock(mtx);
            not_full.wait(lock, [&]{ return (int)buffer.size() < BUFFER_SIZE; });
            buffer.push(i);
            total_produced++;
            not_empty.notify_one();
        }
        {
            lock_guard<mutex> lock(mtx);
            done = true;
        }
        not_empty.notify_all();
    };

    auto consumer = [&]() {
        while (true) {
            unique_lock<mutex> lock(mtx);
            not_empty.wait(lock, [&]{ return !buffer.empty() || done; });
            if (buffer.empty()) break;
            int val = buffer.front(); buffer.pop();
            total_consumed++;
            not_full.notify_one();
        }
    };

    thread prod(producer), cons(consumer);
    prod.join(); cons.join();

    cout << "Produced: " << total_produced
         << ", Consumed: " << total_consumed << "\n";
    assert(total_produced == total_consumed);
}

void memory_ordering_demo() {
    cout << "\n=== 3. C++ Memory Model (acquire/release) ===\n";

    int data = 0;
    atomic<bool> ready{false};

    thread writer([&]() {
        data = 42;
        ready.store(true, memory_order_release);
    });

    thread reader([&]() {
        while (!ready.load(memory_order_acquire));
        cout << "Reader sees data = " << data << " (expected 42)\n";
        assert(data == 42);
    });

    writer.join();
    reader.join();
}

template<typename T>
class LockFreeStack {
    struct Node {
        T                          value;
        shared_ptr<Node>           next;
        explicit Node(T v) : value(std::move(v)) {}
    };

    atomic<shared_ptr<Node>> head;

public:
    void push(T value) {
        auto newNode = make_shared<Node>(std::move(value));
        newNode->next = head.load();
        while (!head.compare_exchange_weak(newNode->next, newNode));
    }

    optional<T> pop() {
        auto old = head.load();
        while (old && !head.compare_exchange_weak(old, old->next));
        if (old) return old->value;
        return nullopt;
    }

    bool empty() const { return head.load() == nullptr; }
};

void lock_free_stack_demo() {
    cout << "\n=== 4. Lock-Free Stack (Treiber Stack) ===\n";

    LockFreeStack<int> stack;

    vector<thread> writers;
    for (int t = 0; t < 4; t++) {
        writers.emplace_back([&stack, t]() {
            for (int i = 0; i < 25; i++) stack.push(t * 100 + i);
        });
    }
    for (auto& w : writers) w.join();

    int count = 0;
    while (!stack.empty()) {
        auto v = stack.pop();
        if (v) count++;
    }
    cout << "Pushed 100 items, popped " << count << " items\n";
    assert(count == 100);
}

class ThreadPool {
    vector<thread>         workers;
    queue<function<void()>> tasks;
    mutex                   queueMtx;
    condition_variable      cv;
    bool                    stop = false;

public:
    explicit ThreadPool(size_t numThreads) {
        for (size_t i = 0; i < numThreads; i++) {
            workers.emplace_back([this]() {
                while (true) {
                    function<void()> task;
                    {
                        unique_lock<mutex> lock(queueMtx);
                        cv.wait(lock, [this]{ return stop || !tasks.empty(); });
                        if (stop && tasks.empty()) return;
                        task = std::move(tasks.front());
                        tasks.pop();
                    }
                    task();
                }
            });
        }
    }

    template<typename F, typename... Args>
    auto submit(F&& f, Args&&... args) -> future<invoke_result_t<F, Args...>> {
        using RetType = invoke_result_t<F, Args...>;
        auto task = make_shared<packaged_task<RetType()>>(
            bind(forward<F>(f), forward<Args>(args)...)
        );
        future<RetType> fut = task->get_future();
        {
            lock_guard<mutex> lock(queueMtx);
            if (stop) throw runtime_error("ThreadPool: submitted to stopped pool");
            tasks.emplace([task]() { (*task)(); });
        }
        cv.notify_one();
        return fut;
    }

    ~ThreadPool() {
        { lock_guard<mutex> lock(queueMtx); stop = true; }
        cv.notify_all();
        for (auto& w : workers) w.join();
    }
};

void thread_pool_demo() {
    cout << "\n=== 5. Thread Pool ===\n";

    ThreadPool pool(4);

    vector<future<int>> futures;
    for (int i = 1; i <= 16; i++) {
        futures.push_back(pool.submit([i]() {
            this_thread::sleep_for(1ms);
            return i * i;
        }));
    }

    int sum = 0;
    for (auto& f : futures) sum += f.get();
    cout << "Sum of squares 1..16 = " << sum << " (expected 1496)\n";
    assert(sum == 1496);
}

void promise_future_demo() {
    cout << "\n=== 6. std::promise / std::future ===\n";

    promise<int> prom;
    future<int>  fut = prom.get_future();

    thread worker([&prom]() {
        this_thread::sleep_for(5ms);
        prom.set_value(42);
    });

    cout << "Waiting for async result...\n";
    int result = fut.get();
    cout << "Received: " << result << "\n";
    assert(result == 42);

    worker.join();

    auto asyncResult = async(launch::async, [](int x) { return x * x; }, 7);
    cout << "async(7*7) = " << asyncResult.get() << "\n";
    assert(asyncResult.get() == 49);
}

void readers_writer_demo() {
    cout << "\n=== 7. Readers-Writer Lock (shared_mutex) ===\n";

    int         data = 0;
    shared_mutex rwMutex;
    atomic<int>  readCount{0};

    vector<thread> readers;
    for (int i = 0; i < 8; i++) {
        readers.emplace_back([&]() {
            for (int j = 0; j < 100; j++) {
                shared_lock<shared_mutex> lock(rwMutex);
                volatile int val = data;
                readCount.fetch_add(1, memory_order_relaxed);
                (void)val;
            }
        });
    }

    thread writer([&]() {
        for (int j = 0; j < 10; j++) {
            unique_lock<shared_mutex> lock(rwMutex);
            data++;
        }
    });

    for (auto& r : readers) r.join();
    writer.join();

    cout << "Final data = " << data << " (expected 10)\n";
    cout << "Total reads = " << readCount.load() << " (expected 800)\n";
    assert(data == 10);
    assert(readCount.load() == 800);
}

int main() {
    cout << "══════════════════════════════════════════════════════════\n";
    cout << " C++ Concurrency & Memory Model Demonstrations\n";
    cout << "══════════════════════════════════════════════════════════\n";

    race_condition_demo();
    producer_consumer_demo();
    memory_ordering_demo();
    lock_free_stack_demo();
    thread_pool_demo();
    promise_future_demo();
    readers_writer_demo();

    cout << "\n✓ All concurrency demonstrations completed.\n";
    return 0;
}
