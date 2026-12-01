#pragma force_active on
#include <string.h>

typedef struct Block {
    struct Block *next;
    char data[0x200];
} Block;

typedef struct Work {
    int count;
    char pad04[0x30];
    Block *blocks;
    char data[0x400];
} Work;

typedef struct Root {
    int flag;
    char pad04[0x28];
    Work *work;
} Root;

typedef struct Owner {
    char pad00[0xC];
    Root *root;
} Owner;

typedef struct Config {
    char pad00[0x7D0];
    void *handle;
} Config;

typedef struct State {
    char pad00[0x304];
    int flags;
    char pad308[0x20];
    int count;
    int pad32c;
    int error;
} State;

extern int fn_803974FC(void);
extern Owner **fn_80397570(void);
extern int fn_80397580(int);
extern int *fn_803970CC(int, Root *);
extern Config *fn_80397564(int);
extern void fn_80392738(void *, int);
extern int fn_80392344(void *, Root *, void *, void *, int, int);
extern void *fn_80390044(int, int);
extern int fn_803931A8(int *, int);

static inline int has_data(Work *work) {
    if (work->count == 0) {
        return 0;
    }
    return 1;
}

int fn_80394FE0(State *arg0) {
    int context;
    int *entry;
    Config *config;
    Root *root;
    Work *work;
    int stream;
    int sp8;
    Block *block;
    int result;
    int done;
    Work *output;
    void *destination;

    context = fn_803974FC();
    root = (*fn_80397570())->root;
    work = root->work;
    stream = fn_80397580(context);
    entry = fn_803970CC(stream, root);
    config = fn_80397564(context);
    sp8 = 0;
    if (entry != 0) *entry = 3;
    work->count = 0;
    fn_80392738(&arg0->flags, 0xE);
    block = work->blocks;
    arg0->count = 0;

    for (;;) {
        if (root->flag != 0) return 0;
        if (arg0->count < 0x400) {
            destination = work->data + arg0->count;
            result = fn_80392344((void *)stream, root, config->handle, destination, 1, 0);
            ((char *)&sp8)[arg0->count & 3] = work->data[arg0->count];
        } else {
            int index = arg0->count & 0x1FF;
            if (index == 0) {
                if (block != 0) {
                    Block *next = fn_80390044(0x204, 4);
                    block->next = next;
                    block = next;
                } else {
                    block = fn_80390044(0x204, 4);
                    work->blocks = block;
                }
                if (block == 0) {
                    arg0->error = 1;
                    return 0;
                }
                block->next = 0;
            }
            index = (int)(block->data + index);
            result = fn_80392344((void *)stream, root, config->handle, (void *)index, 1, 0);
            ((char *)&sp8)[arg0->count & 3] = *(char *)index;
        }
        if (result <= 0) {
            arg0->error = 0xA;
            return 0;
        }
        arg0->count += result;
        done = fn_803931A8(&sp8, arg0->count);
        if (done != 0) {
            work->count = arg0->count;
            if ((done ? work : (Work *)(work->data - 0x38))->count == 0) {
                arg0->error = 7;
                return 0;
            }
            return 1;
        }
    }
}
