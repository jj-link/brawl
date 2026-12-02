#pragma force_active on
typedef unsigned int u32;

struct Menu {
    char pad0[0x188];
    int count;
    int list[35];
    int saved[35];
};

extern "C" {
    int rand(void);
    void* memcpy(void* dst, const void* src, unsigned long n);
    void fn_25_37DC(Menu* self, int* output);
    int exchangeMuCharKindToMuSelchkind__6muMenuFiii(int id);
    u32 isCharLargeSize__6muMenuFiii(int value);
}

static inline void swapInt(int& x, int& y) {
    int t = x;
    x = y;
    y = t;
}

static inline bool isLarge(int kind) {
    return isCharLargeSize__6muMenuFiii(exchangeMuCharKindToMuSelchkind__6muMenuFiii(kind)) == 1;
}

static inline void shuffle(Menu* self) {
    for (int i = 0; i < self->count; i++) {
        int j = rand() % self->count;
        swapInt(self->list[j], self->list[i]);
    }
}

static inline void sortLarge(Menu* self) {
    for (int a = 0; a < self->count; a++) {
        for (int b = a; b < self->count; b++) {
            if (isLarge(self->saved[a]) == true && isLarge(self->saved[b]) == false) {
                swapInt(self->saved[b], self->saved[a]);
            }
        }
    }
}

extern "C" void fn_25_2E14(Menu* self) {
    fn_25_37DC(self, self->list);

    shuffle(self);

    memcpy(self->saved, self->list, 0x8C);

    sortLarge(self);
}
