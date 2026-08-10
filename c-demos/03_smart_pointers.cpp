#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include <cassert>

class Resource {
    std::string name_;
public:
    explicit Resource(std::string name) : name_(std::move(name)) {
        std::cout << "    [CONSTRUCT] Resource(" << name_ << ")\n";
    }
    ~Resource() {
        std::cout << "    [DESTROY]   Resource(" << name_ << ")\n";
    }
    void use() const { std::cout << "    [USE]       Resource(" << name_ << ")\n"; }
    const std::string& name() const { return name_; }
};

void unique_ptr_demo() {
    std::cout << "\n═══ unique_ptr (exclusive ownership) ═══\n";

    {
        auto p = std::make_unique<Resource>("Alpha");
        p->use();

        auto q = std::move(p);
        std::cout << "  After move: p is " << (p ? "valid" : "nullptr") << "\n";
        q->use();
        std::cout << "  End of scope → q destroyed automatically:\n";
    }

    std::cout << "  No explicit delete needed!\n";

    auto deleter = [](Resource* r) {
        std::cout << "  [CUSTOM DELETER] cleaning up " << r->name() << "\n";
        delete r;
    };
    std::unique_ptr<Resource, decltype(deleter)> p2(new Resource("Beta"), deleter);
}

void unique_ptr_array() {
    std::cout << "\n═══ unique_ptr<T[]> (array ownership) ═══\n";

    auto arr = std::make_unique<int[]>(5);
    for (int i = 0; i < 5; i++) arr[i] = i * i;
    std::cout << "  arr = ";
    for (int i = 0; i < 5; i++) std::cout << arr[i] << " ";
    std::cout << "\n  (freed automatically when arr goes out of scope)\n";
}

void shared_ptr_demo() {
    std::cout << "\n═══ shared_ptr (reference counting) ═══\n";

    auto p1 = std::make_shared<Resource>("Gamma");
    std::cout << "  p1 use_count: " << p1.use_count() << "\n";

    {
        auto p2 = p1;
        std::cout << "  After p2=p1: use_count = " << p1.use_count() << "\n";

        auto p3 = p1;
        std::cout << "  After p3=p1: use_count = " << p1.use_count() << "\n";

        p3->use();
        std::cout << "  End inner scope → p2,p3 destroyed:\n";
    }

    std::cout << "  After inner scope: use_count = " << p1.use_count() << "\n";
    std::cout << "  End outer scope → p1 destroyed:\n";
}

struct Node {
    std::string name;
    std::shared_ptr<Node> next;
    std::weak_ptr<Node>   prev;

    explicit Node(std::string n) : name(std::move(n)) {
        std::cout << "    [CONSTRUCT] Node(" << name << ")\n";
    }
    ~Node() {
        std::cout << "    [DESTROY]   Node(" << name << ")\n";
    }
};

void weak_ptr_demo() {
    std::cout << "\n═══ weak_ptr (non-owning, breaks cycles) ═══\n";

    std::cout << "  Circular reference cycle demonstration:\n";
    {
        auto a = std::make_shared<Node>("A");
        auto b = std::make_shared<Node>("B");
        a->next = b;
        b->prev = a;
    }
    std::cout << "  (Both nodes destroyed — no cycle leak because prev is weak_ptr)\n";

    std::cout << "\n  weak_ptr lock() demo:\n";
    std::weak_ptr<Resource> weak;
    {
        auto strong = std::make_shared<Resource>("Delta");
        weak = strong;
        std::cout << "  weak.expired() = " << weak.expired() << "\n";

        if (auto locked = weak.lock()) {
            locked->use();
        }
        std::cout << "  End of scope → Resource destroyed:\n";
    }
    std::cout << "  weak.expired() = " << weak.expired() << "\n";
    if (weak.lock() == nullptr) std::cout << "  lock() returned nullptr — safe!\n";
}

class FileRAII {
    FILE *file_;
    std::string path_;
public:
    explicit FileRAII(const char *path, const char *mode) : path_(path) {
        file_ = fopen(path, mode);
        if (!file_) throw std::runtime_error("Cannot open: " + std::string(path));
        std::cout << "    [RAII] File opened: " << path << "\n";
    }
    ~FileRAII() {
        if (file_) { fclose(file_); std::cout << "    [RAII] File closed: " << path_ << "\n"; }
    }
    FILE* get() { return file_; }

    FileRAII(const FileRAII&) = delete;
    FileRAII& operator=(const FileRAII&) = delete;
};

class MutexRAII {
    bool locked_;
    std::string name_;
public:
    explicit MutexRAII(const std::string& name) : locked_(false), name_(name) {}
    void lock()   { locked_ = true;  std::cout << "    [RAII] Mutex '" << name_ << "' locked\n"; }
    void unlock() { locked_ = false; std::cout << "    [RAII] Mutex '" << name_ << "' unlocked\n"; }
    ~MutexRAII()  { if (locked_) unlock(); }
};

void raii_demo() {
    std::cout << "\n═══ RAII Pattern ═══\n";

    std::cout << "  File RAII (acquire in ctor, release in dtor):\n";
    try {
        FileRAII f("/tmp/raii_test.txt", "w");
        fputs("Hello RAII!\n", f.get());
    } catch (const std::exception &e) {
        std::cout << "  File error (expected on Windows): " << e.what() << "\n";
    }

    std::cout << "\n  Mutex RAII (never forget to unlock):\n";
    {
        MutexRAII mtx("critical_section");
        mtx.lock();
    }

    std::cout << "\n  RAII benefits:\n";
    std::cout << "    ✓ No resource leaks (destructor always runs)\n";
    std::cout << "    ✓ Exception safe (destructor runs on stack unwind)\n";
    std::cout << "    ✓ Composable (RAII objects contain RAII members)\n";
}

class CowString {
    std::shared_ptr<std::string> data_;

public:
    explicit CowString(std::string s) : data_(std::make_shared<std::string>(std::move(s))) {}

    CowString(const CowString&) = default;

    void append(const std::string& suffix) {
        if (data_.use_count() > 1) {
            data_ = std::make_shared<std::string>(*data_);
            std::cout << "    [CoW] Triggered copy — was shared, now exclusive\n";
        }
        *data_ += suffix;
    }

    const std::string& str() const { return *data_; }
    long use_count() const { return data_.use_count(); }
};

void copy_on_write_demo() {
    std::cout << "\n═══ Copy-on-Write ═══\n";

    CowString s1("Hello");
    CowString s2 = s1;
    CowString s3 = s1;
    std::cout << "  After 3 copies, use_count = " << s1.use_count() << "\n";

    std::cout << "  Mutating s2:\n";
    s2.append(", World!");
    std::cout << "  s1 = \"" << s1.str() << "\" (unchanged)\n";
    std::cout << "  s2 = \"" << s2.str() << "\"\n";
}

struct FalseSharing_BAD {
    int counter_A;
    int counter_B;
};

struct FalseSharing_GOOD {
    alignas(64) int counter_A;
    alignas(64) int counter_B;
};

void false_sharing_demo() {
    std::cout << "\n═══ False Sharing & Cache Alignment ═══\n";
    std::cout << "  FalseSharing_BAD size:  " << sizeof(FalseSharing_BAD)  << " bytes\n";
    std::cout << "  FalseSharing_GOOD size: " << sizeof(FalseSharing_GOOD) << " bytes\n";
    std::cout << "  CPU cache line size:    64 bytes (typical)\n";
    std::cout << "  BAD:  counter_A and counter_B share cache line → false sharing\n";
    std::cout << "  GOOD: each counter on its own cache line → no false sharing\n";
    std::cout << "  Impact: false sharing can cause 5-10x slowdown in hot paths\n";
}

int global_initialized = 42;
int global_uninitialized;
const char *string_literal = "hello";

void memory_layout_demo() {
    std::cout << "\n═══ Memory Layout: Segments ═══\n";

    int stack_var = 10;
    int *heap_var = new int(20);

    std::cout << "  TEXT (code) segment: machine instructions (read+execute, no-write)\n";
    std::cout << "  DATA segment: initialized globals — e.g., global_initialized=" << global_initialized << "\n";
    std::cout << "  BSS segment:  zero-initialized globals — e.g., global_uninitialized=" << global_uninitialized << "\n";
    std::cout << "  STACK: local variables, function frames — stack_var=" << stack_var << "\n";
    std::cout << "  HEAP:  dynamic allocation — *heap_var=" << *heap_var << "\n\n";

    std::cout << "  Addresses (typical x86-64 Linux layout):\n";
    std::cout << "    TEXT  (rodata): " << (void*)string_literal << "\n";
    std::cout << "    DATA:           " << (void*)&global_initialized << "\n";
    std::cout << "    BSS:            " << (void*)&global_uninitialized << "\n";
    std::cout << "    STACK:          " << (void*)&stack_var << "\n";
    std::cout << "    HEAP:           " << (void*)heap_var << "\n";

    delete heap_var;
}

int main() {
    std::cout << "╔══════════════════════════════════════════════════╗\n";
    std::cout << "║  Concept Demo: Smart Pointers, RAII, CoW (C++)   ║\n";
    std::cout << "╚══════════════════════════════════════════════════╝\n";

    unique_ptr_demo();
    unique_ptr_array();
    shared_ptr_demo();
    weak_ptr_demo();
    raii_demo();
    copy_on_write_demo();
    false_sharing_demo();
    memory_layout_demo();

    std::cout << "\n✓ All demos completed — no memory leaks!\n";
    return 0;
}
