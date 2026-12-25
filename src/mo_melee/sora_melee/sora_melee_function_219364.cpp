#include <types.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

using namespace nw4r::math;

extern "C" const float lbl_27_rodata_31B8[];
extern "C" void fn_8003DBA8(VEC2* p);

struct Entry {
    u32 id;
    int kind;
    u16 flags;
    s8 active;
    s8 timer;
    int unk;
    VEC3 v10;
    VEC3 v1c;
    VEC3 v28;
    VEC3 v34;
    VEC3 v40;
    float f4c;
    float radius;
    s8 p54;
    s8 p55;
    s8 p56;
    char pad57;
    int p58;
    int p5c;
    int p60;
};

static inline void subtractX(register VEC3* out, register const VEC3* a,
                             register const VEC3* b) {
    register float previous, current, result;
    asm { psq_l previous, 0(b), 0, 0 }
    asm { psq_l current, 0(a), 0, 0 }
    asm { ps_sub result, current, previous }
    asm { psq_st result, 0(out), 0, 0 }
}

static inline void subtractZ(register VEC3* out, register const VEC3* a,
                             register const VEC3* b) {
    register float current, previous;
    asm { psq_l previous, 8(b), 1, 0 }
    asm { psq_l current, 8(a), 1, 0 }
    asm { ps_sub previous, current, previous }
    asm { psq_st previous, 8(out), 1, 0 }
}

static inline void subtractPosition(register VEC3* out, register const VEC3* a, register const VEC3* b) {
    register float resultXY, bXY, aXY;
    asm { psq_l aXY, 0(a), 0, 0 }
    asm { psq_l bXY, 0(b), 0, 0 }
    asm { ps_sub resultXY, aXY, bXY }
    asm { psq_st resultXY, 0(out), 0, 0 }
    asm { psq_l aXY, 8(a), 1, 0 }
    asm { psq_l bXY, 8(b), 1, 0 }
    asm { ps_sub aXY, aXY, bXY }
    asm { psq_st aXY, 8(out), 1, 0 }
}

static inline void subtractFromPrevious(register VEC3* out, register const VEC3* a, register const VEC3* b) {
    register float bXY, aXY, diff, bZ, aZ;
    asm { psq_l aXY, 0(a), 0, 0 }
    asm { psq_l bXY, 0(b), 0, 0 }
    asm { ps_sub diff, aXY, bXY }
    asm { psq_st diff, 0(out), 0, 0 }
    asm { psq_l aZ, 8(a), 1, 0 }
    asm { psq_l bZ, 8(b), 1, 0 }
    asm { ps_sub diff, aZ, bZ }
    asm { psq_st diff, 8(out), 1, 0 }
}

extern "C" void fn_27_219364(Entry* p, int a1, const VEC3* pos, s8 a3,
                             int flags, float value) {
    const float* k = lbl_27_rodata_31B8;
    VEC3 old;
    VEC3 delta;
    VEC3 accel;
    register VEC3* out = &delta;
    register const VEC3* a = pos;
    register const VEC3* b = &p->v28;
    register float aXY, bXY, resultXY;
    __memcpy(&old.x, &p->v40.x, sizeof(float));
    const float previousZ = p->v34.z;
    asm { psq_l aXY, 0(a), 0, 0 }
    asm { psq_l bXY, 0(b), 0, 0 }
    asm { ps_sub resultXY, aXY, bXY }
    asm { psq_st resultXY, 0(out), 0, 0 }
    asm { psq_l aXY, 8(a), 1, 0 }
    asm { psq_l bXY, 8(b), 1, 0 }
    asm { ps_sub aXY, aXY, bXY }
    asm { psq_st aXY, 8(out), 1, 0 }
    __memcpy(&old.y, &p->v40.y, sizeof(float));
    __memcpy(&old.z, &p->v40.z, sizeof(float));
    p->v40.x = p->v34.x;
    p->v40.y = p->v34.y;
    p->v40.z = previousZ;
    p->v34.x = delta.x;
    p->v34.y = delta.y;
    float mag = delta.z * delta.z + (delta.x * delta.x + delta.y * delta.y);
    p->v34.z = delta.z;
    subtractZ(&accel, &p->v34, &p->v40);
    subtractX(&accel, &p->v34, &p->v40);
    p->active = a1;
    const float absMag = static_cast<float>(static_cast<double>(nw4r::ut::Abs(mag)));
    p->radius = value;
    p->p54 = a3;
    p->v40 = accel;
    p->v28 = *pos;

    float len;
    if (absMag <= k[18])
        len = k[2];
    else
        len = mag * rsqrtf(mag);

    subtractFromPrevious(&old, &old, &p->v40);
    p->f4c = len;
    p->flags = (p->flags & ~0x76) | static_cast<u16>(flags);
    p->unk = 0;

    if (old.LenSq() < k[19]) {
        p->flags |= 2;
    } else {
        VEC2 v;
        v.x = p->v34.x;
        v.y = p->v34.y;
        fn_8003DBA8(&v);
        if (v.y < k[14] && old.x < k[14])
            p->flags |= 2;
        else if (v.x < k[14] && old.y < k[14])
            p->flags |= 2;
    }

    switch (a1) {
    case 0:
        switch (p->kind) {
        case 99:
            p->flags &= ~2;
            break;
        }
        break;
    }

    p->timer--;
    if (static_cast<s8>(p->timer) <= 0) {
        p->v10 = p->v1c;
        p->v1c = *pos;
        p->timer = 16;
    }
    p->p58++;
}
