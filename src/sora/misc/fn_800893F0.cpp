#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using namespace nw4r::math;

struct Node {
    char pad00[0x34];
    VEC3 position;
    _VEC3 anchor;
    char pad4c[0x64];
    float weight;
};

struct Entry {
    char pad00[0x2c];
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct Context {
    char pad00[0x14];
    unsigned char flag;
    char pad15[0xb];
    void** list;
    char pad24[8];
    Entry** entries;
    int count;
};

extern "C" float fn_800895B4(Context*, Node*, Entry*, void*, VEC3*);
extern "C" const float lbl_805A1BB8;

static inline double id(double v) {
    return v;
}

extern "C" void fn_800893F0(Context* self, Node* node) {
    if (self->flag) {
        const float zero = lbl_805A1BB8;
        if (zero == node->weight) return;
        float max = zero;
        VEC3 pos(node->anchor);
        VEC3 sum(zero, zero, zero);
        bool found = false;
        int i = 0;
        goto test;
    loop:
        {
            float y = id(pos.y);
            float x = id(pos.x);
            Entry* e = self->entries[i];
            if (e->minX <= x && x <= e->maxX && e->minY <= y && y <= e->maxY) {
                VEC3 v;
                float value = fn_800895B4(self, node, e, self->list[i], &v);
                if (value > max) {
                    max = value;
                    found = lbl_805A1BB8 == v.LenSq();
                }
                register VEC3* accumulator = &sum;
                register const VEC3* increment = &v;
                register f32 accumXY;
                register f32 accumZ;
                register f32 incrXY;
                register f32 incrZ;
                asm { psq_l accumXY, 0(accumulator), 0, 0 }
                asm { psq_l incrXY, 0(increment), 0, 0 }
                asm { psq_l accumZ, 8(accumulator), 1, 0 }
                asm { psq_l incrZ, 8(increment), 1, 0 }
                asm { ps_add accumXY, accumXY, incrXY }
                asm { ps_add accumZ, accumZ, incrZ }
                asm { psq_st accumXY, 0(accumulator), 0, 0 }
                asm { psq_st accumZ, 8(accumulator), 1, 0 }
            }
        }
        ++i;
    test:
        if (i < self->count) goto loop;
        if (!found) {
            node->position += sum;
        }
    }
}
