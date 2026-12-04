#pragma force_active on

#include <types.h>

typedef struct Block {
    struct Block *prev;
    struct Block *next;
    int size;
} Block;

typedef struct Heap {
    int size;
    Block *free;
    Block *allocated;
} Heap;

extern int lbl_805A0688;
extern Heap *lbl_805A068C;

int fn_801D70C0(short arg0, unsigned int arg1) {
    Heap *hd;
    int count;
    Block *block = (Block *)((arg0 + 0x1f) & ~0x1f);
    unsigned int end;
    int i;

    i = 0;
    count = lbl_805A0688;
    hd = lbl_805A068C;
    end = arg1 & ~0x1f;
    while (count-- > 0) {
        if (hd->size < 0) {
            hd->size = (int)end - (int)block;
            block->prev = 0;
            block->next = 0;
            block->size = hd->size;
            hd->free = block;
            hd->allocated = 0;
            return i;
        }
        hd++;
        i++;
    }
    return -1;
}
