#include <types.h>
#pragma force_active on

extern "C" char lbl_80465490[];
extern "C" const f32 lbl_805A2F60;
extern "C" const f32 lbl_805A2F64;

struct Entry {
    s32 a;
    f32 b, c, d, e;
    s32 f, g;
    f32 h, i, j, k, l;
};

struct Obj {
    void* vt;
    Entry head;
    Entry arr[2];
};

inline void resetEntry(Entry* p) {
    p->a = 0;
    p->b = lbl_805A2F60;
    p->c = lbl_805A2F60;
    p->d = lbl_805A2F60;
    p->e = lbl_805A2F60;
    p->f = 0;
    p->g = 0;
    p->h = lbl_805A2F60;
    p->i = lbl_805A2F60;
    p->j = lbl_805A2F64;
    p->k = lbl_805A2F64;
    p->l = lbl_805A2F64;
}

#pragma opt_unroll_instr_count 127
inline void resetEntries(Obj* self) {
    u8* p = (u8*)&self->head;
    do {
        resetEntry((Entry*)p);
        p += 0x30;
    } while (p < (u8*)(self->arr + 2));
}

extern "C" Obj* fn_801747D8(Obj* self) {
    self->vt = lbl_80465490;
    resetEntries(self);
    return self;
}
