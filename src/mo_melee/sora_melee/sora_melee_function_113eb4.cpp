#include <revolution/MTX.h>

static void LocalVecAdd(const Vec*, const Vec*, Vec*);
static inline void LocalVecScale(const Vec*, Vec*, f32);
static void LocalVecNormalize(const Vec*, Vec*);
static f32 LocalVecMag(const Vec*);
static f32 LocalVecDotProduct(const Vec*, const Vec*);
static void LocalVecCrossProduct(const Vec*, const Vec*, Vec*);
static void LocalVecHalfAngle(const Vec*, const Vec*, Vec*);
static f32 LocalVecSquareDistance(const Vec*, const Vec*);

#define PSVECAdd LocalVecAdd
#define PSVECScale LocalVecScale
#define PSVECNormalize LocalVecNormalize
#define PSVECMag LocalVecMag
#define PSVECDotProduct LocalVecDotProduct
#define PSVECCrossProduct LocalVecCrossProduct
#define C_VECHalfAngle LocalVecHalfAngle
#define PSVECSquareDistance LocalVecSquareDistance
#include <../src/revolution/MTX/vec.c>
#undef PSVECAdd
#undef PSVECScale
#undef PSVECNormalize
#undef PSVECMag
#undef PSVECDotProduct
#undef PSVECCrossProduct
#undef C_VECHalfAngle
#undef PSVECSquareDistance

#pragma force_active on
#include <types.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>

struct Obj {
    char pad0[8];
    unsigned flags : 3;
    unsigned rest : 29;
    char padC[4];
    nw4r::math::VEC3 src;
    nw4r::math::VEC3 pos;
    char pad28[0x38];
    Vec3f delta;
};

struct Self {
    char pad0[0x78];
    char sub[0x118];
    Obj* obj;
    int cnt2;
    int cnt1;
    nw4r::math::VEC3 target;
    float scale;
};

extern "C" int fn_27_13FE70(void*);
extern "C" void fn_27_13FEA4(nw4r::math::_VEC3*, void*);
extern "C" void fn_8009EF38(void*);
extern "C" void fn_8009EF8C(void*, const void*);
extern "C" void fn_8009EFCC(void*);

extern "C" void fn_27_113EB4(Self* self) {
    using namespace nw4r::math;
    register Self* state = self;
    VEC3 source;
    VEC3 result;
    _VEC3 tracked;
    VEC3 scaled;
    VEC3 difference;

    int count = self->cnt1;
    Vec3f delta;
    if (count >= 0) {
        Obj* current = self->obj;
        self->cnt1 = count - 1;
        if (current) {
            register VEC3* sourcePtr = &source;
            register VEC3* resultPtr = &result;
            register VEC3* scaledPtr = &scaled;
            register VEC3* differencePtr = &difference;
            register f32 targetXY, sourceXY, targetZ, sourceZ, scale, scaledXY, scaledZ;
            __memcpy(&source, &current->src, sizeof(source));
            asm { psq_l targetXY, Self.target(state), 0, 0 }
            asm { psq_l targetZ, Self.target+8(state), 1, 0 }
            asm { psq_l sourceXY, 0(sourcePtr), 0, 0 }
            asm { psq_l sourceZ, 8(sourcePtr), 1, 0 }
            asm { ps_sub targetXY, targetXY, sourceXY }
            scale = self->scale;
            asm { ps_sub targetZ, targetZ, sourceZ }
            asm { ps_muls0 scaledXY, targetXY, scale }
            asm { psq_st targetXY, 0(differencePtr), 0, 0 }
            asm { ps_muls0 scaledZ, targetZ, scale }
            asm { psq_st targetZ, 8(differencePtr), 1, 0 }
            asm { ps_add sourceXY, sourceXY, scaledXY }
            asm { ps_add targetZ, sourceZ, scaledZ }
            asm { psq_st scaledXY, 0(scaledPtr), 0, 0 }
            asm { psq_st sourceXY, 0(resultPtr), 0, 0 }
            asm { psq_st targetZ, 8(resultPtr), 1, 0 }
            asm { psq_st scaledZ, 8(scaledPtr), 1, 0 }

            fn_8009EF8C(self->obj, &result);
            Obj* obj = self->obj;
            obj->pos.x = result.x;
            obj->pos.y = result.y;
            obj->pos.z = result.z;

            Vec3fSub(&delta, (Vec3f*)&result, (Vec3f*)&source);
            self->obj->delta = delta;
        }

        if (self->cnt1 < 0) {
            self->cnt1 = -1;
            if (self->obj) {
                self->obj->flags = 1;
                fn_8009EFCC(self->obj);
                fn_8009EF38(self->obj);
            }
            self->cnt2 = -1;
        }
    } else {
        int count2 = self->cnt2;
        if (count2 >= 0) {
            count2 -= 1;
            self->cnt2 = count2;
            if (count2 < 0) {
                if (self->obj) {
                    self->obj->flags = 1;
                    fn_8009EFCC(self->obj);
                    fn_8009EF38(self->obj);
                }
                self->cnt2 = -1;
            }
        }
    }

    if (self->obj && fn_27_13FE70(self->sub)) {
        fn_27_13FEA4(&tracked, self->sub);
        fn_8009EF8C(self->obj, &tracked);
        Obj* obj = self->obj;
        obj->pos.x = tracked.x;
        obj->pos.y = tracked.y;
        obj->pos.z = tracked.z;
    }
}
