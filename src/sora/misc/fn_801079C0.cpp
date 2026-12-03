#pragma force_active on

extern "C" void fn_8010CA20(void*, int);
extern "C" void fn_8010CA94(void*, int, void*);
extern int lbl_805A0324;

struct Inner {
    char pad[0x360];
    char flag;
};

struct Obj {
    char pad0[0x7C];
    char buffer[0x64];
    int count;
    char pad1[0x20];
    Inner* holder;
};

static inline void mark(int* count, Inner** ptr) {
    int value = *count;
    Inner* holder = *ptr;
    *count = value + 1;
    if (holder) {
        holder->flag = 1;
    }
}

extern "C" int fn_801079C0(Obj* self) {
    if (self->holder == 0) {
        return 0;
    }
    if (self->holder != 0) {
        fn_8010CA20(self->holder, 1);
    }

    int n = self->count + 1;
    self->count = n;
    if (n >= 0x63) {
        return 0;
    }

    self->buffer[n] = 0x2E;

    union Counter { int value; unsigned bits; };
    Counter next;
    next.bits = static_cast<unsigned>(lbl_805A0324) + 1u;
    Inner* holder = self->holder;
    lbl_805A0324 = next.value;
    if (holder) {
        holder->flag = 1;
    }

    if (self->holder != 0) {
        fn_8010CA94(self->holder, self->count, self->buffer);
    }
    return 1;
}
