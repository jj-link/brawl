#include <types.h>
#include <revolution/MTX/mtx.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct Pair {
    f32 x, y;

    Pair(f32 a, f32 b) : x(a), y(b) {}

    Pair& operator=(const Pair& v) {
        y = v.y;
        x = v.x;
        return *this;
    }
};

struct Three {
    s32 x, y, z;
};

extern "C" Three lbl_8041F3E8;

struct ScriptState {
    f32 values[24];
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    void* input;
    s32 fighter;
    s16 unk78;
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
    s8 unk80;
    s8 unk81;
    s16 unk82;
    Vec unk84;
    s8 unk90;
    s8 unk91;
    s8 unk92;
    s8 unk93;
    s32 unk94;
    f32 unk98;
    s16 unk9C;
    f32 unkA0;
    f32 unkA4;
    s32 unkA8;
    s32 unkAC;
    Three unkB0;
    Three unkBC;
    Three unkC8;
    s16 counters[4];
    f32 unkDC;
    Pair unkE0;
    Pair unkE8;
    Pair unkF0;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    f32 unk110;
};

inline void fill(s32 count, f32* p, f32 z) {
    while (count-- > 0)
        *p++ = z;
}

extern "C" ScriptState* fn_27_20C59C(ScriptState* self, void* arg1, s32 arg2) {
    s32 slots = 1;
    f32* cursor = self->values;
    s32 count = 24;
    while (count-- > 0) {
        *cursor++ = 0.0f;
    }

    s16* counter = self->counters;
    s32 zeroInt;
    while (slots-- > 0) {
        zeroInt = 0;
        counter[0] = zeroInt;
        counter[1] = zeroInt;
        counter[2] = zeroInt;
        counter[3] = zeroInt;
        counter += 4;
    }
    self->input = arg1;
    self->fighter = arg2;
    self->unk7E = zeroInt;
    self->unk7A = zeroInt;
    self->unk7C = zeroInt;
    self->unk78 = zeroInt;
    self->unk80 = zeroInt;
    self->unk64 = zeroInt;
    self->unk60 = zeroInt;
    self->unk6C = zeroInt;
    self->unk68 = zeroInt;
    self->unk81 = zeroInt;
    self->unk82 = zeroInt;
    self->unk84.x = 0.0f;
    self->unk84.y = 0.0f;
    self->unk84.z = 0.0f;
    self->unk90 = zeroInt;
    self->unk91 = zeroInt;
    self->unk92 = zeroInt;
    self->unk93 = zeroInt;
    self->unk94 = zeroInt;
    self->unk98 = -1.0f;
    self->unk9C = zeroInt;
    self->unkA0 = 1.0f;
    self->unkA4 = 0.0f;
    self->unkA8 = zeroInt;
    self->unkAC = zeroInt;
    __memcpy(&self->unkC8, &lbl_8041F3E8, sizeof(Three));
    self->unkBC = self->unkC8;
    self->unkB0 = self->unkBC;
    self->unkDC = 1.0f;
    Pair zero(0.0f, 0.0f);
    self->unkF0 = zero;
    self->unkE8 = zero;
    self->unkE0 = zero;
    self->unk10C = zeroInt;
    self->unk104 = zeroInt;
    self->unkFC = zeroInt;
    self->unk108 = zeroInt;
    self->unk100 = zeroInt;
    self->unkF8 = zeroInt;
    self->unk110 = 0.0f;
    return self;
}
