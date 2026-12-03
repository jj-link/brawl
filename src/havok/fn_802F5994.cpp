#pragma force_active on
#pragma use_lmw_stmw on

struct Pair {
    int a;
    int b;
};

struct Entry {
    int a;
    Pair b;
    int c;
    unsigned short d;
    unsigned char e;
    unsigned short f;
    unsigned short g;
    unsigned short h;
    unsigned char i;
    unsigned char j;
    unsigned short k;
    unsigned short l;
    int m;
};

struct Array {
    Entry* data;
    int size;
    unsigned int capacity;
};

extern "C" void fn_8027CD94(void*, int, int);

static inline void copyBackwards(Entry* dst, const Entry* src, int n) {
    for (int i = n - 1; i >= 0; --i)
        dst[i] = src[i];
}

extern "C" void fn_802F5994(Array* a, int index, const Array* b) {
    int n = b->size;
    int total = n + a->size;
    int move = a->size - index;
    int cap = a->capacity & 0x3fffffff;

    if (total > cap) {
        if (cap < total) {
            int doubled = cap * 2;
            fn_8027CD94(a, total < doubled ? doubled : total, 0x24);
        }
    }

    copyBackwards(a->data + index + n, a->data + index, move);
    copyBackwards(a->data + index, b->data, n);

    a->size = total;
}
