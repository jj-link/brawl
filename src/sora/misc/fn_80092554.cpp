#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>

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
static inline VEC3 scaleVector(const VEC3& v, float s) {
    VEC3 result;
    LocalScale((const Vec*)&v, (Vec*)&result, s);
    return result;
}

static inline void addPosition(register VEC3* out, register const VEC3* step) {
    register float axy, az, bxy, bz, xy, z;
    asm { psq_l az, 8(out), 1, 0 }
    asm { psq_l bz, 8(step), 1, 0 }
    asm { ps_add z, az, bz }
    asm { psq_l axy, 0(out), 0, 0 }
    asm { psq_l bxy, 0(step), 0, 0 }
    asm { ps_add xy, axy, bxy }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

static inline void accumulatePosition(register VEC3* out, register const VEC3* step) {
    register float az, axy, bxy, bz, xy, z;
    asm { psq_l axy, 0(out), 0, 0 }
    asm { psq_l az, 8(out), 1, 0 }
    asm { psq_l bxy, 0(step), 0, 0 }
    asm { psq_l bz, 8(step), 1, 0 }
    asm { ps_add xy, axy, bxy }
    asm { ps_add z, az, bz }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

static inline void addExtraPosition(register VEC3* out, register const VEC3* step) {
    register float axy, az, bxy, bz, xy, z;
    asm { psq_l axy, 0(out), 0, 0 }
    asm { psq_l az, 8(out), 1, 0 }
    asm { psq_l bxy, 0(step), 0, 0 }
    asm { psq_l bz, 8(step), 1, 0 }
    asm { ps_add xy, axy, bxy }
    asm { ps_add az, az, bz }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st az, 8(out), 1, 0 }
}

static inline void advancePosition(VEC3& position, const VEC3& base, const VEC3& step) {
    position.x = base.x;
    position.y = base.y;
    position.z = base.z;
    VEC3Add(&position, &position, &step);
}

static inline void advancePosition(VEC3& position, float x, float y, float z, const VEC3& step) {
    position.x = x;
    position.y = y;
    position.z = z;
    VEC3Add(&position, &position, &step);
}

static inline void advancePosition(VEC3& position, const VEC3& base, const VEC3& direction, float length) {
    position.x = base.x;
    position.y = base.y;
    position.z = base.z;
    VEC3Add(&position, &position, &scaleVector(direction, length));
}

struct Node {
    char pad00[0x34];
    VEC3 pos;
    VEC3 oldPos;
    char pad4c[0x34];
    float length;
    char pad84[0x58];
    MTX34 matrix;
    char pad10c[0x60];
    MTX34 relative;
    char pad19c[0x54];
    int kind;
};
struct State {
    Node** nodes;
    int count;
    char pad08[0x28];
    int index;
    char pad34[0xc];
    unsigned char mode;
    unsigned char pad41;
    unsigned char skipped;
    unsigned char hitCount;
    VEC3 offset;
    char pad50[6];
    unsigned char flag56;
    char pad57[0x11];
    MTX34 base;
    MTX34 root;
    char padc8[0x20];
    unsigned char flagE8;
};
extern "C" {
void fn_80162894(MTX34*);
void fn_801629AC(MTX34*, float, float, float);
void fn_801EC158(MTX34*);
void fn_8009BD44(const MTX34*, MTX34*, MTX34*);
void fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801EC868(const MTX34*, MTX34*, float, float, float);
void fn_801ED0B0(const VEC3*, const VEC3*, VEC3*);
void fn_8003DE70(VEC3*);
float fn_8009BAFC(VEC3, VEC3);
void fn_8009BC34(MTX34*, VEC3, const float*);
extern const float lbl_805A1CA8;
extern const float lbl_805A1CAC;
extern const float lbl_805A1CDC;
extern const float lbl_805A1CE0;
extern const float lbl_805A1CE4;
}
extern "C" void fn_80092554(State* self, int flag) {
    if (self->mode == 1) {
        int n = self->count - 1;
        if (self->skipped > n) self->skipped = n;
        if (self->skipped == 0) self->skipped = self->count - 1;
    } else {
        int n = self->count;
        if (self->skipped > n) self->skipped = n;
        if (self->skipped == 0) self->skipped = self->count;
    }
    MTX34 unused;
    fn_80162894(&unused);
    MTX34 identity;
    fn_801EC158(&identity);
    MTX34 result, current, inverse, previous, baseRot, baseScale, rotation, scaling, special, turn;
    fn_8009BD44(&self->base, &baseRot, &baseScale);
    fn_801EC41C(&self->base, &inverse);
    fn_801EC1B8(&self->root, &inverse, &result);
    fn_8009BD44(&result, &rotation, &scaling);
    VEC3 pos;
    VEC3 dir;
    dir.x = rotation.m[0][3];
    dir.y = rotation.m[1][3];
    dir.z = rotation.m[2][3];
    float sq = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    float distance;
    if ((float)fabs(sq) <= lbl_805A1CDC)
        distance = lbl_805A1CA8;
    else
        distance = sq * rsqrtf(sq);
    float eps = lbl_805A1CE0;
    float sum = eps + distance;
    if (eps != sum) {
        VEC3 from;
        if (flag)
            from = VEC3(lbl_805A1CAC, lbl_805A1CA8, lbl_805A1CA8);
        else
            from = self->nodes[0]->pos - self->nodes[0]->oldPos;
        VEC3 a = dir;
        float angle = fn_8009BAFC(from, a);
        VEC3 cross;
        fn_801ED0B0(&from, &a, &cross);
        fn_8009BC34(&turn, cross, &angle);
        scaling = turn;
    } else {
        scaling = identity;
    }
    if (flag) {
        fn_801EC1B8(&baseRot, &scaling, &result);
        self->nodes[0]->matrix = result;
    }
    float total = lbl_805A1CA8;
    int num = 0;
    int all = 0;
    if (total != distance) {
        num = 1;
        int i;
        float boundary = distance - lbl_805A1CE0;
        for (i = 1; i < self->count; ++i) {
            total += self->nodes[self->index - i]->length;
            ++num;
            if (total >= boundary)
                break;
        }
        if (i == reinterpret_cast<int*>(self)[1]) all = 1;
        self->hitCount = num;
    } else {
        self->hitCount = 0;
    }
    VEC3 unit = dir;
    fn_8003DE70(&unit);
    float x = unit.x;
    self->offset.x = x;
    self->offset.y = unit.y;
    self->offset.z = unit.z;
    if (x < lbl_805A1CA8) self->flag56 = 1;
    else self->flag56 = 0;

    for (int i = 0; i < self->count - num; ++i) {
        if (i == 0) {
            result = self->nodes[0]->matrix;
        } else {
            result = self->nodes[0]->matrix;
            self->nodes[i]->matrix = result;
        }
        self->nodes[i]->oldPos.x = result.m[0][3];
        self->nodes[i]->oldPos.y = result.m[1][3];
        self->nodes[i]->oldPos.z = result.m[2][3];
        self->nodes[i]->pos = self->nodes[i]->oldPos + scaleVector(unit, self->nodes[i]->length);
        if (i == 0) {
            result = identity;
        } else {
            previous = self->nodes[i-1]->matrix;
            fn_801EC41C(&previous, &inverse);
            current = self->nodes[i]->matrix;
            fn_801EC1B8(&inverse, &current, &result);
        }
        self->nodes[i]->relative = result;
    }
    VEC3 direction;
    if (num) {
        direction = dir;
        fn_8003DE70(&direction);
    } else {
        direction = VEC3(lbl_805A1CA8, lbl_805A1CA8, lbl_805A1CA8);
    }
    int start = reinterpret_cast<int*>(self)[1] - num;
    if (start < 0) start = 0;
    if (!all) {
        int i = self->count - 1;
        pos.x = dir.x;
        pos.y = dir.y;
        pos.z = dir.z;
        addPosition(&pos, &(scaleVector(direction, self->nodes[i]->length)));
        for (; i >= start; --i) {
            Vec3fSub_v905145((Vec3f*)&pos, (Vec3f*)&pos, (Vec3f*)&scaleVector(direction, self->nodes[i]->length));
            if (i > start) {
                current = self->nodes[0]->matrix;
                fn_801EC868(&current, &result, pos.x, pos.y, pos.z);
                self->nodes[i]->matrix = result;
                self->nodes[i]->oldPos.x = result.m[0][3];
                self->nodes[i]->oldPos.y = result.m[1][3];
                self->nodes[i]->oldPos.z = result.m[2][3];
            } else {
                result = self->nodes[0]->matrix;
                self->nodes[i]->matrix = result;
                self->nodes[i]->oldPos.x = result.m[0][3];
                self->nodes[i]->oldPos.y = result.m[1][3];
                self->nodes[i]->oldPos.z = result.m[2][3];
            }
            self->nodes[i]->pos = self->nodes[i]->oldPos + scaleVector(direction, self->nodes[i]->length);
        }
    } else {
        pos = VEC3(lbl_805A1CA8, lbl_805A1CA8, lbl_805A1CA8);
        VEC3 extra(lbl_805A1CA8, lbl_805A1CA8, lbl_805A1CA8);
        if (self->flagE8 && num > 2) {
            float divisor = (float)(num - 2);
            float ratio = lbl_805A1CAC / divisor;
            extra = scaleVector(scaleVector(direction, distance - total), ratio);
        }
        for (int i = start; i < reinterpret_cast<int*>(self)[1]; ++i) {
            if (i == start) {
                result = self->nodes[0]->matrix;
                self->nodes[i]->matrix = result;
                self->nodes[i]->oldPos.x = result.m[0][3];
                self->nodes[i]->oldPos.y = result.m[1][3];
                self->nodes[i]->oldPos.z = result.m[2][3];
            } else {
                current = self->nodes[0]->matrix;
                fn_801EC868(&current, &result, pos.x, pos.y, pos.z);
                self->nodes[i]->matrix = result;
                self->nodes[i]->oldPos.x = result.m[0][3];
                self->nodes[i]->oldPos.y = result.m[1][3];
                self->nodes[i]->oldPos.z = result.m[2][3];
            }
            self->nodes[i]->pos = self->nodes[i]->oldPos + scaleVector(direction, self->nodes[i]->length);
            accumulatePosition(&pos, &scaleVector(direction, self->nodes[i]->length));
            if (i < self->count - 2) addExtraPosition(&pos, &extra);
        }
    }
    for (int i = start; i < self->count; ++i) {
        if (i == 0) {
            result = identity;
        } else {
            previous = self->nodes[i-1]->matrix;
            fn_801EC41C(&previous, &inverse);
            current = self->nodes[i]->matrix;
            fn_801EC1B8(&inverse, &current, &result);
        }
        self->nodes[i]->relative = result;
    }
    if (self->count >= 9 && self->nodes[8]->kind == 101 && self->flag56) {
        fn_801629AC(&special, lbl_805A1CE4, lbl_805A1CA8, lbl_805A1CA8);
        result = self->nodes[0]->matrix;
        fn_801EC1B8(&result, &special, &result);
        self->nodes[0]->matrix = result;
    }
}
