#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <math.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

using namespace nw4r::math;

inline VEC3 scaled(const VEC3& v, f32 factor) {
    VEC3 result;
    LocalScale(static_cast<const Vec*>(v), static_cast<Vec*>(result), factor);
    return result;
}

inline void scaleInPlace(VEC3& value, f32 factor) {
    LocalScale(static_cast<const Vec*>(value), static_cast<Vec*>(value), factor);
}

inline void scaleInPlace(f32 factor, VEC3& value) {
    LocalScale(static_cast<const Vec*>(value), static_cast<Vec*>(value), factor);
}

struct Node {
    char pad00[0x34];
    VEC3 v34;
    VEC3 v40;
    char pad4C[0x34];
    f32 length;
    char pad84[0x58];
    MTX34 matrix;
    char pad10C[0x60];
    MTX34 matrix2;
};

struct Self {
    Node** nodes;
    s32 count;
    char pad08[0x28];
    s32 chainLen;
    char pad34[0xE];
    u8 unk42;
    u8 unk43;
    VEC3 vel;
    char pad50[6];
    u8 unk56;
    char pad57[0x11];
    MTX34 m68;
    MTX34 m98;
};

extern "C" {
void fn_80162894(MTX34* m);
void fn_801EC158(MTX34* m);
void fn_8009BD44(const MTX34* a, MTX34* b, MTX34* c);
void fn_801EC41C(const MTX34* a, MTX34* b);
void fn_801EC1B8(const MTX34* a, const MTX34* b, MTX34* c);
void fn_801EC868(const MTX34* a, MTX34* b, f32 x, f32 y, f32 z);
void fn_8003DE70(VEC3* v);
f32 fn_8009BAFC(VEC3, VEC3);
void fn_801ED0B0(const VEC3* a, const VEC3* b, VEC3* out);
void fn_8009BC34(MTX34*, VEC3, const f32&);
extern const f32 lbl_805A1CA8;
extern const f32 lbl_805A1CAC;
extern const f32 lbl_805A1CDC;
extern const f32 lbl_805A1CE8;

void fn_800937B8(Self* self, s32 arg1) {
    MTX34 sp2D0;
    MTX34 ident;
    MTX34 relA;
    MTX34 tmp240;
    MTX34 invA;
    MTX34 tmp1E0;
    MTX34 rotA;
    MTX34 scaleA;
    MTX34 relRot;
    MTX34 rotC;
    MTX34 rot;
    VEC3 off;
    VEC3 d;
    VEC3 dirA;

    if ((s32)self->unk42 > self->count) {
        self->unk42 = (u8)self->count;
    }
    if (self->unk42 == 0) {
        self->unk42 = (u8)self->count;
    }

    fn_80162894(&sp2D0);
    fn_801EC158(&ident);

    fn_8009BD44(&self->m68, &rotA, &scaleA);
    fn_801EC41C(&self->m68, &invA);
    fn_801EC1B8(&self->m98, &invA, &relA);
    fn_8009BD44(&relA, &relRot, &rotC);

    d.x = self->m98._03 - self->m68._03;
    d.y = self->m98._13 - self->m68._13;
    d.z = self->m98._23 - self->m68._23;
    f32 lenSq = d.z * d.z + (d.x * d.x + d.y * d.y);
    f32 len;
    if ((f32)fabs(lenSq) <= lbl_805A1CDC) {
        len = lbl_805A1CA8;
    } else {
        len = lenSq * rsqrtf(lenSq);
    }

    if (arg1 != 0) {
        dirA = VEC3(lbl_805A1CAC, lbl_805A1CA8, lbl_805A1CA8);
    } else {
        dirA = self->nodes[0]->v34 - self->nodes[0]->v40;
    }

    VEC3 newDir = d;
    VEC3 axis;
    f32 angle = fn_8009BAFC(dirA, newDir);
    fn_801ED0B0(&dirA, &newDir, &axis);
    fn_8009BC34(&rot, axis, angle);
    rotC = rot;

    if (arg1 != 0) {
        fn_801EC1B8(&rotA, &rotC, &relA);
        self->nodes[0]->matrix = relA;
    }

    f32 lastLen = (*(Node**)((char*)self->nodes + (self->chainLen - 1) * 4))->length;
    s32 steps = (s32)(len / lastLen);
    if (lastLen * (f32)steps < len) {
        steps += 1;
    }
    if (steps > self->count - 1) {
        steps = self->count - 1;
        lastLen = len / (f32)steps;
    }

    s32 cnt = steps + 2;
    u8 limit = self->unk42;
    self->unk43 = cnt;
    if ((u8)cnt > limit) {
        self->unk43 = limit;
    }

    VEC3 vel = d;
    VEC3 step;
    fn_8003DE70(&vel);
    scaleInPlace(vel, lastLen);
    self->vel = vel;
    if (self->vel.x < lbl_805A1CA8) {
        self->unk56 = 1;
    } else {
        self->unk56 = 0;
    }

    s32 j;
    for (j = 0; j < (self->count - 2) - steps; j++) {
        if (j == 0) {
            relA = self->nodes[0]->matrix;
            off = scaled(vel, lbl_805A1CE8);
            fn_801EC868(&relA, &relA, off.x, off.y, off.z);
            self->nodes[0]->matrix = relA;
        } else {
            relA = self->nodes[0]->matrix;
            self->nodes[j]->matrix = relA;
        }
        self->nodes[j]->v40.x = relA._03;
        self->nodes[j]->v40.y = relA._13;
        self->nodes[j]->v40.z = relA._23;
        self->nodes[j]->v34 = self->nodes[j]->v40 + vel;
        if (j == 0) {
            relA = ident;
        } else {
            tmp1E0 = self->nodes[j - 1]->matrix;
            fn_801EC41C(&tmp1E0, &invA);
            tmp240 = self->nodes[j]->matrix;
            fn_801EC1B8(&invA, &tmp240, &relA);
        }
        self->nodes[j]->matrix2 = relA;
    }

    if (steps != 0) {
        f32 reciprocal = lbl_805A1CAC / (f32)steps;
        step = scaled(d, reciprocal);
    } else {
        step = VEC3(lbl_805A1CA8, lbl_805A1CA8, lbl_805A1CA8);
    }

    s32 t = 0;
    s32 k = (self->count - 2) - steps;
    if (k < 1) {
        k = 1;
    }
    for (; k < self->count - 1; k++, t++) {
        off = scaled(step, (f32)t);
        tmp240 = self->nodes[0]->matrix;
        fn_801EC868(&tmp240, &relA, off.x, off.y, off.z);
        self->nodes[k]->matrix = relA;
        self->nodes[k]->v40.x = relA._03;
        self->nodes[k]->v40.y = relA._13;
        self->nodes[k]->v40.z = relA._23;
        self->nodes[k]->v34 = self->nodes[k]->v40 + vel;
        if (k == 0) {
            relA = ident;
        } else {
            tmp1E0 = self->nodes[k - 1]->matrix;
            fn_801EC41C(&tmp1E0, &invA);
            tmp240 = self->nodes[k]->matrix;
            fn_801EC1B8(&invA, &tmp240, &relA);
        }
        self->nodes[k]->matrix2 = relA;
    }

    s32 last = *reinterpret_cast<s32*>(reinterpret_cast<char*>(self) + 4) - 1;
    relA = self->nodes[0]->matrix;
    tmp240 = self->m98;
    relA._03 = tmp240._03;
    relA._13 = tmp240._13;
    relA._23 = tmp240._23;
    self->nodes[last]->matrix = relA;
    self->nodes[last]->v40.x = relA._03;
    self->nodes[last]->v40.y = relA._13;
    self->nodes[last]->v40.z = relA._23;
    lastLen = self->nodes[last]->length;
    fn_8003DE70(&vel);
    s32 previous = last - 1;
    scaleInPlace(vel, lastLen);
    self->nodes[last]->v34 = self->nodes[last]->v40 + vel;
    tmp1E0 = self->nodes[previous]->matrix;
    fn_801EC41C(&tmp1E0, &invA);
    tmp240 = self->nodes[last]->matrix;
    fn_801EC1B8(&invA, &tmp240, &relA);
    self->nodes[last]->matrix2 = relA;
}
}
