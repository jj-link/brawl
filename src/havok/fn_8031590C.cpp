#pragma force_active on
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct Entry {
    u8 a;
    u8 b;
    u16 c;
    u32 d;
} Entry;

typedef struct List {
    u8 unk0;
    u8 unk1;
    u8 count;
    u8 pad;
    Entry entries[1];
} List;

extern "C" void fn_80315780(List*);

static inline void copyWords(void* d, void* s, s32 n) {
    u32* dst = (u32*)d;
    u32* src = (u32*)s;
    for (s32 i = n; i >= 0; i--) {
        *dst++ = *src++;
    }
}

extern "C" void fn_8031590C(List* self, s32 index) {
    u8 n;
    Entry* src;

    n = self->count - 1;
    self->count = n;
    src = &self->entries[n];
    self->entries[index].a = src->a;
    self->entries[index].b = src->b;
    self->entries[index].c = src->c;
    self->entries[index].d = src->d;

    copyWords((u32*)&self->entries[self->count], (u32*)&self->entries[self->count + 1], (self->unk0 + self->unk1 - 1) >> 1);
    fn_80315780(self);
}
