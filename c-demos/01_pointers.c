#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

void basic_pointers(void) {
    printf("\n═══ Basic Pointer Operations ═══\n");

    int x = 42;
    int *p = &x;

    printf("  x       = %d\n", x);
    printf("  &x      = %p   (address of x)\n", (void*)&x);
    printf("  p       = %p   (p holds address of x)\n", (void*)p);
    printf("  *p      = %d   (* = dereference: read value at address)\n", *p);

    *p = 100;
    printf("  After *p=100: x = %d\n", x);

    int arr[5] = {10, 20, 30, 40, 50};
    int *q = arr;

    printf("\n  Pointer arithmetic on int array:\n");
    for (int i = 0; i < 5; i++) {
        printf("    q+%d = %p, *(q+%d) = %d\n", i, (void*)(q+i), i, *(q+i));
    }
}

void double_pointer(void) {
    printf("\n═══ Pointer-to-Pointer (Double Pointer) ═══\n");

    int x = 7;
    int *p = &x;
    int **pp = &p;

    printf("  x   = %d\n", x);
    printf("  *p  = %d\n", *p);
    printf("  **pp= %d\n", **pp);

    **pp = 99;
    printf("  After **pp = 99: x = %d\n", x);

}

void swap(void *a, void *b, size_t size) {
    unsigned char *pa = (unsigned char*)a;
    unsigned char *pb = (unsigned char*)b;
    unsigned char tmp;
    for (size_t i = 0; i < size; i++) {
        tmp = pa[i]; pa[i] = pb[i]; pb[i] = tmp;
    }
}

void void_pointer_demo(void) {
    printf("\n═══ void* (Generic Pointer) ═══\n");

    int a = 5, b = 10;
    printf("  Before: a=%d, b=%d\n", a, b);
    swap(&a, &b, sizeof(int));
    printf("  After:  a=%d, b=%d\n", a, b);

    double x = 3.14, y = 2.71;
    printf("  Before: x=%.2f, y=%.2f\n", x, y);
    swap(&x, &y, sizeof(double));
    printf("  After:  x=%.2f, y=%.2f\n", x, y);
}

int add(int a, int b) { return a + b; }
int mul(int a, int b) { return a * b; }
int sub(int a, int b) { return a - b; }

void function_pointers(void) {
    printf("\n═══ Function Pointers ═══\n");

    int (*op)(int, int);

    int (*ops[3])(int, int) = {add, mul, sub};
    const char *names[] = {"add", "mul", "sub"};

    for (int i = 0; i < 3; i++) {
        printf("  %s(10, 3) = %d\n", names[i], ops[i](10, 3));
    }

}

void pointer_comparison(void) {
    printf("\n═══ Pointer Comparison & NULL ═══\n");

    int arr[5] = {1,2,3,4,5};
    int *start = arr, *end = arr + 5;

    printf("  Array elements: ");
    for (int *p = start; p < end; p++) printf("%d ", *p);
    printf("\n");

    int *null_ptr = NULL;
    printf("  NULL pointer = %p\n", (void*)null_ptr);
    if (null_ptr == NULL) printf("  NULL check: pointer is null — safe to not dereference\n");

}

void pointer_vs_array(void) {
    printf("\n═══ Pointer vs Array ═══\n");

    int arr[4] = {1, 2, 3, 4};
    int *p = arr;

    printf("  sizeof(arr) = %zu bytes (entire array)\n", sizeof(arr));
    printf("  sizeof(p)   = %zu bytes (pointer size on this platform)\n", sizeof(p));
    printf("  arr[2] = %d, p[2] = %d, *(p+2) = %d\n", arr[2], p[2], *(p+2));

    p++;
    printf("  After p++: *p = %d (points to arr[1])\n", *p);
}

void const_pointers(void) {
    printf("\n═══ const Pointer Variations ═══\n");

    int x = 10, y = 20;

    const int *p1 = &x;
    p1 = &y;
    printf("  const int *p1 (pointer to const): *p1 = %d\n", *p1);

    int * const p2 = &x;
    *p2 = 99;
    printf("  int * const p2 (const pointer): x = %d\n", x);
    x = 10;

    const int * const p3 = &x;
    printf("  const int * const p3: *p3 = %d (fully immutable)\n", *p3);
}

typedef struct {
    int   x, y;
    float distance;
} Point;

void struct_pointer(void) {
    printf("\n═══ Pointer to Struct & Arrow Operator ═══\n");

    Point p = {3, 4, 0.0f};
    Point *pp = &p;

    printf("  (*pp).x = %d  (dereference + dot)\n", (*pp).x);
    printf("  pp->y   = %d  (arrow operator — syntactic sugar for above)\n", pp->y);

    pp->distance = (float)sqrt(p.x*p.x + p.y*p.y);
    printf("  pp->distance = %.2f\n", pp->distance);
}

void pointer_sizes(void) {
    printf("\n═══ Pointer Sizes ═══\n");
    printf("  sizeof(char*)     = %zu bytes\n", sizeof(char*));
    printf("  sizeof(int*)      = %zu bytes\n", sizeof(int*));
    printf("  sizeof(double*)   = %zu bytes\n", sizeof(double*));
    printf("  sizeof(void*)     = %zu bytes\n", sizeof(void*));
    printf("  (All pointer sizes are identical on a given platform)\n");
    printf("  (32-bit: 4 bytes, 64-bit: 8 bytes)\n");

    int x = 42;
    uintptr_t addr = (uintptr_t)&x;
    printf("  Address of x as integer: 0x%016" PRIxPTR "\n", addr);
}

int main(void) {
    printf("╔══════════════════════════════════════════════════╗\n");
    printf("║  Concept Demo: Pointers & Memory Addressing (C)  ║\n");
    printf("╚══════════════════════════════════════════════════╝\n");

    basic_pointers();
    double_pointer();
    void_pointer_demo();
    function_pointers();
    pointer_comparison();
    pointer_vs_array();
    const_pointers();
    struct_pointer();
    pointer_sizes();

    return 0;
}
