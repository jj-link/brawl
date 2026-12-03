#pragma force_active on

struct Block {
    int size;
    char pad[12];
    unsigned char data[1];
};

struct BlockList {
    Block** blocks;
    int count;
    unsigned int cap;
};

struct State {
    int w[6];
};

typedef unsigned char* (*EntryFn)(State*, unsigned char*, unsigned char*);

extern "C" {
void fn_8027CD94(BlockList*, int, int);
void* fn_8027EA20(void*, unsigned int, int);
void fn_8027EABC(void*, void*, unsigned int, int);
void fn_80281BC0(void*, void*, int);
extern void* lbl_805A0EC8;
}

inline Block* allocBlock() {
    Block* p = (Block*)fn_8027EA20(lbl_805A0EC8, 0x200, 0x1D);
    if (p != 0) {
        p->size = 0;
    }
    return p;
}

inline unsigned char* blockEnd(Block* b) {
    return b->data + b->size;
}

inline void freeBlock(Block* p) {
    fn_8027EABC(lbl_805A0EC8, p, 0x200, 0x1D);
}

inline void reserve(BlockList* l, int n) {
    int cap = l->cap & 0x3FFFFFFF;
    if (cap < n) {
        fn_8027CD94(l, n < cap * 2 ? cap * 2 : n, 4);
    }
}

inline void copyBackwards(Block** dst, Block** src, int num) {
    for (int i = num - 1; i >= 0; --i) {
        dst[i] = src[i];
    }
}

inline void shiftUp(Block** p, int num) {
    Block** dst = p + 1;
    for (int i = num - 1; i >= 0; --i) {
        dst[i] = p[i];
    }
}

inline void expandAt(BlockList* l, int index) {
    int newSize = l->count + 1;
    const int num = l->count - index;
    if (newSize > (int)(l->cap & 0x3FFFFFFF)) {
        reserve(l, newSize);
    }
    shiftUp(l->blocks + index, num);
    l->count = newSize;
}

extern "C" void fn_802FE5C0(BlockList* arr, State* arg1, EntryFn cb) {
    int outOff;
    unsigned char* outCur;
    Block* inBlk;
    unsigned char* inEntry;
    unsigned char* inEnd;
    int inIdx;
    int outCount;
    Block* pending;
    Block* outBlk;

    inIdx = 1;
    outCount = 0;
    pending = 0;
    inBlk = arr->blocks[0];
    inEntry = inBlk->data;
    inEnd = blockEnd(inBlk);
    outBlk = allocBlock();
    outCur = outBlk->data;
    outOff = 0;

    for (;;) {
        fn_80281BC0(outCur, inEntry, (int)inEntry[3] >> 4);
        inEntry += inEntry[3];
        State st = *arg1;
        int sz = 0x10;
        switch (outCur[0]) {
        case 4:
        case 5:
            sz = 0x20;
        case 2:
        case 3:
        case 6:
            outCur = cb(&st, outCur, outCur + sz);
            break;
        case 1:
            outCur += 0x10;
            break;
        }

        if (inEntry == inEnd) {
            if (pending != 0) {
                freeBlock(pending);
            }
            pending = inBlk;
            if (inIdx >= arr->count) {
                break;
            }
            inBlk = arr->blocks[inIdx++];
            inEntry = inBlk->data;
            inEnd = blockEnd(inBlk);
        }

        int used = outCur - outBlk->data;
        if ((int)inEntry[3] + used > 0x1A0) {
            outBlk->size = used;
            if (outCount >= inIdx) {
                expandAt(arr, inIdx);
                inIdx++;
            }
            *(Block**)((char*)arr->blocks + outOff) = outBlk;
            outOff += 4;
            outCount++;
            if (pending != 0) {
                outBlk = pending;
                pending = 0;
            } else {
                outBlk = allocBlock();
            }
            outCur = outBlk->data;
        }
    }

    outBlk->size = outCur - outBlk->data;
    reserve(arr, outCount + 1);
    arr->count = outCount + 1;
    arr->blocks[outCount] = outBlk;
    if (inBlk != 0) {
        freeBlock(inBlk);
    }
}
