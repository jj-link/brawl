#include <types.h>
#pragma force_active on

extern const float lbl_805A3440;
extern const float lbl_805A3444;

extern "C" void fn_801B7780(void*, int);
extern "C" void* fn_801B77A0(void*, int);
extern "C" void __construct_array(
    void*,
    void (*)(void*, int),
    void* (*)(void*, int),
    unsigned long,
    int
);

struct Node {
    float a;
    float b;
    int c;
    int d;
};

static inline void initNode(Node* n) {
    n->a = lbl_805A3440;
    n->b = lbl_805A3440;
    n->c = 0;
    n->d = 0;
}

static inline void initRange(Node* p, Node* end) {
    do {
        initNode(p);
        ++p;
    } while (p < end);
}

static inline void resetNode(Node* n) {
    n->a = lbl_805A3444;
    n->b = lbl_805A3444;
    n->c = 0;
    n->d = 0;
}

extern "C" void* fn_801B72E0(void* arg0) {
    char* p = (char*)arg0;
    int z = 0;

    int* head = (int*)(p + 8);
    int* b = (int*)((char*)head + 4);
    int* c = (int*)((char*)head + 8);
    *b = 0;
    *c = 0;
    *(int*)p = 0;
    *(int*)(p + 4) = 0;
    *head = 0;
    *b = (int)b;
    *c = (int)b;

    p[0x18] = 0;
    p[0x19] = 1;
    p[0x1a] = 0;

    initNode((Node*)(p + 0x1c));
    initNode((Node*)(p + 0x2c));
    initNode((Node*)(p + 0x3c));
    *(int*)(p + 0x4c) = z;
    *(int*)(p + 0x50) = -1;

    initRange((Node*)(p + 0x54), (Node*)(p + 0x84));
    initRange((Node*)(p + 0x84), (Node*)(p + 0xb4));

    __construct_array(p + 0xb4, fn_801B7780, fn_801B77A0, 12, 3);

    resetNode((Node*)(p + 0x2c));
    resetNode((Node*)(p + 0x1c));
    resetNode((Node*)(p + 0x3c));
    resetNode((Node*)(p + 0x54));
    resetNode((Node*)(p + 0x84));
    *(int*)(p + 0xd8) = z;
    *(int*)(p + 0xe4) = z;
    resetNode((Node*)(p + 0x64));
    resetNode((Node*)(p + 0x94));
    *(int*)(p + 0xdc) = z;
    *(int*)(p + 0xe8) = z;
    resetNode((Node*)(p + 0x74));
    resetNode((Node*)(p + 0xa4));
    *(int*)(p + 0xe0) = z;
    *(int*)(p + 0xec) = z;

    return arg0;
}
