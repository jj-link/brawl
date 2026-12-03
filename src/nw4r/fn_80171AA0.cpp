#include <types.h>
#include <math.h>

#define PSVECNormalize fn_801ED008
#include <nw4r/math/math_types.h>
#pragma force_active on
#undef PSVECNormalize

typedef nw4r::math::VEC3 Vec3;
struct Ctx {
    char pad0[0x67];
    s8 f67;
    char pad2[0xE8 - 0x68];
    u16 e8;
    char pad3[0xEC - 0xEA];
    u32 seed;
    char pad4[0xF8 - 0xF0];
    s32 f8;
    char fc;
};
struct Object_vptr_1c_base { char pad[0x1c]; };
class Object_vptr_1c : public Object_vptr_1c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(u16, Vec3, Vec3, s32, void*, s32, u16, f32);
};

extern const f32 lbl_805A2E98;
extern const f32 lbl_805A2E9C;
extern const f32 lbl_805A2EA0;
extern const f32 lbl_805A2EA4;
extern const f32 lbl_805A2EA8;
extern const f32 lbl_805A2EAC;

static inline f32 unitOf(u32 s) {
    return (f32)(s >> 16) / lbl_805A2E98;
}
static inline f32 randomValue(Ctx* c) {
    c->seed = c->seed * 0x343FD + 0x269EC3;
    return (f32)(c->seed >> 16) / lbl_805A2E98;
}

extern "C" {
void fn_8016FC34(s32, Vec3*, Ctx*, Vec3*, Vec3*, Vec3*, Vec3*);
u16 fn_80170150(s32, s32, Ctx*, f32);
f64 fn_80400D94(f32);
}
static inline float sqrtf_(float x) { return fn_80400D94(x); }

extern "C" void fn_80171AA0(s32 arg0, Ctx* arg1, Object_vptr_1c* arg2, s32 arg3, u32 arg4, f32* arg5,
                            s32 arg6, s32 arg7, f32 farg0, f32 farg1, f32 farg2, f32 farg3,
                            f32 farg4, f32 farg5, f32 farg6, f32 farg7)
{
    f32 v21, v23, v22;
    u32 flagRing = arg4 & 0x01000000;
    u32 flag2 = arg4 & 0x20000;
    for (s32 i = 0; i < arg3; i++) {
        arg1->seed = arg1->seed * 0x343FD + 0x269EC3;
        u32 t = arg1->seed;
        f32 r = (f32)(t >> 16) / lbl_805A2E98;
        f32 f3 = arg5[1] / lbl_805A2E9C;
        if (flagRing) {
            v21 = sqrtf_(r + ((lbl_805A2EA0 - r) * (f3 * f3)));
        } else {
            v21 = r + (f3 * (lbl_805A2EA0 - r));
        }
        if (flag2 == 0) {
            u32 t2 = t * 0x343FD + 0x269EC3;
            arg1->seed = t2;
            farg4 = (arg5[3] - arg5[2]) * unitOf(t2);
        }
        v23 = sinf(farg6 + farg4);
        v22 = cosf(farg6 + farg4);
        Vec3 v50;
        Vec3 w44;
        Vec3 v38(v23, lbl_805A2EA4, -v22);
        v50.x = farg1 * (v38.x * v21);
        if (flag2 != 0) {
            v50.y = farg7;
        } else {
            v50.y = farg2 * (lbl_805A2EA8 * randomValue(arg1) - lbl_805A2EA0);
        }
        v50.z = farg3 * (v38.z * v21);
        Vec3 v2C(v50.x, lbl_805A2EA4, v50.z);
        if (lbl_805A2EA4 != v2C.x || lbl_805A2EA4 != v2C.z) {
            nw4r::math::VEC3Normalize(&v2C, &v2C);
        }
        Vec3 v20 = v50;
        if (lbl_805A2EA4 != v20.x || lbl_805A2EA4 != v20.y || lbl_805A2EA4 != v20.z) {
            nw4r::math::VEC3Normalize(&v20, &v20);
        }
        fn_8016FC34(arg0, &w44, arg1, &v50, &v2C, &v20, &v38);
        arg2->slot3(fn_80170150(arg0, arg6, arg1, farg0), v50, w44,
                    arg7, &arg1->fc, arg1->f8, arg1->e8,
                    lbl_805A2EA0 + ((lbl_805A2EAC * (f32)arg1->f67) * randomValue(arg1)));
        if (flag2 != 0) {
            farg4 += farg5;
        }
    }
}
