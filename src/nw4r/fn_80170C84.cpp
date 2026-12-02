#include <types.h>
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>

#define PSVECNormalize fn_801ED008
#include <nw4r/math/math_types.h>
#pragma force_active on
#undef PSVECNormalize

typedef nw4r::math::VEC3 Vec3;
struct Ctx {
    char pad0[0x32];
    u16 count;
    char pad1[0x67 - 0x34];
    s8 f67;
    char pad1b[0x78 - 0x68];
    f32 f78;
    char pad2[0xE8 - 0x7C];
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

extern const f32 lbl_805A2E08;
extern const f32 lbl_805A2E0C;
extern const f32 lbl_805A2E10;
extern const f32 lbl_805A2E14;
extern const f32 lbl_805A2E18;
extern const f64 lbl_805A2E20;
extern const f32 lbl_805A2E28;
extern const f32 lbl_805A2E2C;
extern const f32 lbl_805A2E30;
extern const f32 lbl_805A2E34;
extern const f32 lbl_805A2E38;

static inline f32 unitOf(u32 s) {
    return (f32)(s >> 16) / lbl_805A2E10;
}
static inline f32 randomValue(Ctx* c) {
    c->seed = c->seed * 0x343FD + 0x269EC3;
    return (f32)(c->seed >> 16) / lbl_805A2E10;
}

extern "C" {
void fn_8016FC34(s32, Vec3*, Ctx*, Vec3*, Vec3*, Vec3*, Vec3*);
u16 fn_80170150(s32, s32, Ctx*, f32);
f64 fn_80400B3C(f32, f64);
f64 fn_80400D94(f32);

}
static inline float sqrtf_(float x) { return fn_80400D94(x); }
static inline float fmodf_(float x, float y) { return fn_80400B3C(x, y); }
extern "C" {
void fn_80170C84(s32 arg0, Ctx* arg1, Object_vptr_1c* arg2, s32 arg3, u32 arg4, f32* arg5, s32 arg6, s32 arg7, f32 farg0)
{
    f32 v24, v23, v22, v21, v20, v19, v18, v17;
    if (arg3 >= 1) {
        v24 = ((f32)(double)nw4r::ut::Abs(arg5[0]) > lbl_805A2E08) ? arg5[0] : lbl_805A2E08;
        if (arg4 & 0x02000000) {
            v20 = v24;
        } else {
            v20 = arg5[4];
            v20 = ((f32)(double)nw4r::ut::Abs(v20) > lbl_805A2E08) ? v20 : lbl_805A2E08;
        }
        v19 = lbl_805A2E0C;
        v18 = v19;
        if (arg4 & 0x40000) {
            v17 = arg5[2];
        } else {
            v17 = lbl_805A2E14 * (lbl_805A2E18 * randomValue(arg1));
        }
        u32 flag2 = arg4 & 0x20000;
        if (flag2 != 0) {
            f32 t = (f32)fn_80400B3C(arg5[3] - arg5[2], lbl_805A2E20);
            if (t < lbl_805A2E28 || t > lbl_805A2E2C) {
                v18 = (arg5[3] - arg5[2]) / (f32)arg1->count;
            } else {
                v18 = (arg5[3] - arg5[2]) / (f32)(arg1->count - 1);
            }
        }
        u32 flagRing = arg4 & 0x01000000;
        for (s32 i = 0; i < arg3; i++) {
            arg1->seed = arg1->seed * 0x343FD + 0x269EC3;
            u32 t = arg1->seed;
            f32 r = (f32)(t >> 16) / lbl_805A2E10;
            f32 f3 = arg5[1] / lbl_805A2E30;
            if (arg4 & 0x01000000) {
                v21 = sqrtf_(r + ((lbl_805A2E34 - r) * (f3 * f3)));
            } else {
                v21 = r + (f3 * (lbl_805A2E34 - r));
            }
            if (flag2 == 0) {
                u32 t2 = t * 0x343FD + 0x269EC3;
                arg1->seed = t2;
                v19 = (arg5[3] - arg5[2]) * unitOf(t2);
            }
            v23 = sinf(v17 + v19);
            v22 = cosf(v17 + v19);
            Vec3 v50;
            Vec3 w44;
            Vec3 v38(v23, lbl_805A2E0C, -v22);
            v50.x = v24 * (v38.x * v21);
            v50.y = lbl_805A2E0C;
            v50.z = v20 * (v38.z * v21);
            Vec3 v2C = v38;
            Vec3 v20v;
            if (lbl_805A2E0C == arg1->f78) {
                v20v.x = lbl_805A2E0C;
                v20v.y = lbl_805A2E34;
                v20v.z = lbl_805A2E0C;
            } else {
                v21 = v21 * arg1->f78;
                v20v.x = v23 * (f32)sin(v21);
                v20v.y = (f32)cos(v21);
                v20v.z = (-v22) * (f32)sin(v21);
            }
            fn_8016FC34(arg0, &w44, arg1, &v50, &v20v, &v2C, &v38);
            arg2->slot3(fn_80170150(arg0, arg6, arg1, farg0), v50, w44,
                        arg7, &arg1->fc, arg1->f8, arg1->e8,
                        lbl_805A2E34 + ((lbl_805A2E38 * (f32)arg1->f67) * randomValue(arg1)));
            if (flag2 != 0) {
                v19 += v18;
            }
        }
    }
}
}
