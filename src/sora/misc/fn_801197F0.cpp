#pragma force_active on

#include <types.h>
#include <nw4r/math/math_arithmetic.h>

struct Node {
    u8 pad[15];
    bool g7 : 1, g6 : 1, g5 : 1, g4 : 1;
    bool g3 : 1, g2 : 1, g1 : 1, g0 : 1;
};

struct Record {
    Node* node;
    u32 unk4;
    void* owner;
};

struct Segment {
    f32 x1, y1, x2, y2, extra;
};

struct Entry {
    u8 pad[14];
    u8 flagsE;
};

struct Mask {
    u32 value;

    Mask(u32 x) : value(x) {}

    Mask operator|(u32 bit) const {
        return Mask(value | bit);
    }
};

inline void common(Record* first, Record* second, u32& flags) {
    const Node* b = second->node;

    if (first->node->g4 && b->g4) {
        struct Bits { u8 rest : 7; u8 bit : 1; };
        union { u8 value; Bits bits; } tmp;
        tmp.value = flags;
        tmp.bits.bit = 1;
        flags = tmp.value;
    }
    if (first->node->g6 && b->g6)
        flags |= 2;
    if (first->node->g5 && b->g5)
        flags = (u8)flags | 4;

}

extern "C" {
s32 fn_80113EC0(void*, Record*);
s32 fn_80113DF8(void*, Record*);
void fn_80111968(void*, Segment*, Node*, s32);
extern f32 lbl_805A2980;

s32 fn_801197F0(const Entry* arg0, Record* arg1, Record* arg2) {
    Segment seg;
    s32 result;

    if (arg0->flagsE & 1)
        result = fn_80113EC0(arg1, arg2);
    else
        result = fn_80113DF8(arg1, arg2);

    if (result != 0) {
        fn_80111968(arg2->owner, &seg, arg2->node, 0);

        if (seg.x1 > seg.x2)
            result = 0;

        if (!arg2->node->g0) {
            result = 0;
        } else {
            u32 flags = 0;
            common(arg1, arg2, flags);
            if ((u8)flags == 0) {
                result = 0;
            } else if ((f32)(double)nw4r::math::FAbs(seg.x2 - seg.x1) < lbl_805A2980) {
                result = 0;
            }
        }
    }

    return result;
}
}