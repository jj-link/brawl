#include <types.h>
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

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

extern const f32 lbl_805A2E50;
extern const f32 lbl_805A2E54;
extern const f32 lbl_805A2E58;
extern const f32 lbl_805A2E5C;
extern const f32 lbl_805A2E60;
extern const f64 lbl_805A2E68;
extern const f32 lbl_805A2E70;
extern const f32 lbl_805A2E74;
extern const f32 lbl_805A2E78;
extern const f32 lbl_805A2E7C;
extern const f32 lbl_805A2E80;
extern const f32 lbl_805A2E84;

static inline f32 randomValue(Ctx* c) {
    c->seed = c->seed * 0x343FD + 0x269EC3;
    return (f32)(c->seed >> 16) / lbl_805A2E58;
}

extern "C" {
void fn_8016FC34(s32, Vec3*, Ctx*, Vec3*, Vec3*, Vec3*, Vec3*);
u16 fn_80170150(s32, s32, Ctx*, f32);
void fn_801ED008(Vec3*, Vec3*);
f64 fn_80400B3C(f32, f64);

void fn_801711AC(s32 arg0, Ctx* arg1, Object_vptr_1c* arg2, s32 arg3, u32 arg4, f32* arg5, s32 arg6, s32 arg7, f32 farg0)
{
    f32 sx, theta, sy, sz, base, span, minR, scale, phi;
    if (arg3 >= 1) {
        scale = arg5[1] / lbl_805A2E50;
        sx = arg5[0];
        minR = scale;
        sx = ((f32)(double)nw4r::ut::Abs(sx) > lbl_805A2E54) ? sx : lbl_805A2E54;
        if (arg4 & 0x02000000) {
            sy = sx;
            sz = sx;
        } else {
            sy = arg5[4];
            sy = ((f32)(double)nw4r::ut::Abs(sy) > lbl_805A2E54) ? sy : lbl_805A2E54;
            sz = arg5[5];
            sz = ((f32)(double)nw4r::ut::Abs(sz) > lbl_805A2E54) ? sz : lbl_805A2E54;
        }
        base = arg5[2];
        if (!(arg4 & 0x40000)) {
            base += lbl_805A2E5C * (lbl_805A2E60 * randomValue(arg1));
        }
        if (arg4 & 0x20000) {
            s32 col, rows, ring, cnt, k, wrap, i;
            rows = arg3 * 2 + 1;
            ring = 0;
            f32 span = arg5[3] - arg5[2];
            cnt = 1;
            k = 0;
            wrap = 0;
            f32 t = (f32)fn_80400B3C(span, lbl_805A2E68);
            if (t < lbl_805A2E70 || t > lbl_805A2E74) {
                wrap = 1;
            }
            f32 theta;
            col = 0;
            for (i = 0; i < arg3 * (arg3 * 4) + 2; i++) {
                Vec3 v8C;
                Vec3 v80;
                Vec3 v74;
                Vec3 v68;
                phi = lbl_805A2E78 + lbl_805A2E60 * ((f32)ring / (f32)(rows - 1));
                if (cnt == 1) {
                    theta = base;
                } else if (wrap != 0) {
                    theta = base + span * ((f32)k / (f32)cnt);
                } else {
                    theta = base + span * ((f32)k / (f32)(cnt - 1));
                }
                k++;
                if (k == cnt) {
                    col += 2;
                    k = 0;
                    ring++;
                    if (ring * 2 < rows) {
                        cnt = (cnt != 1) ? cnt + 4 : cnt + 3;
                    } else {
                        cnt = (cnt == 4) ? 1 : cnt - 4;
                    }
                }
                f32 g = randomValue(arg1);
                if (arg4 & 0x01000000) {
                    g = lbl_805A2E7C - g * (g * g);
                }
                scale = minR + g * (lbl_805A2E7C - minR);
                v68.x = -(f32)sin(theta);
                v68.y = lbl_805A2E80;
                v68.z = (f32)cos(theta);
                v8C.x = v68.x * (sx * scale * (f32)cos(phi));
                v8C.y = sy * scale * -sinf(phi);
                v8C.z = v68.z * (sz * scale * (f32)cos(phi));
                if (lbl_805A2E80 != v8C.x || lbl_805A2E80 != v8C.y || lbl_805A2E80 != v8C.z) {
                    fn_801ED008(&v8C, &v74);
                } else {
                    v74.z = lbl_805A2E80;
                    v74.y = lbl_805A2E80;
                    v74.x = lbl_805A2E80;
                }
                if ((f32)cos(phi) < lbl_805A2E80) {
                    v68.x = -v68.x;
                    v68.z = -v68.z;
                }
                fn_8016FC34(arg0, &v80, arg1, &v8C, &v74, &v74, &v68);
                arg2->slot3(fn_80170150(arg0, arg6, arg1, farg0), v8C, v80, arg7,
                            &arg1->fc, arg1->f8, arg1->e8,
                            lbl_805A2E7C + lbl_805A2E84 * (f32)arg1->f67 * randomValue(arg1));
            }
        } else {
            s32 i;
            for (i = 0; i < arg3; i++) {
                Vec3 v5C;
                Vec3 v50;
                Vec3 v44;
                f32 r = randomValue(arg1);
                f32 tt = arg5[1] / lbl_805A2E50;
                if (arg4 & 0x01000000) {
                    r = lbl_805A2E7C - r * (r * r);
                    theta = r + tt * (lbl_805A2E7C - r);
                } else {
                    theta = r + tt * (lbl_805A2E7C - r);
                }
                minR = base + (arg5[3] - arg5[2]) * randomValue(arg1);
                span = lbl_805A2E78 + lbl_805A2E60 * randomValue(arg1);
                scale = (f32)sin(minR);
                f32 c = (f32)cos(span);
                f32 amp = sx * theta;
                c = amp * -c;
                v5C.x = c * scale;
                v5C.y = sy * theta * -sinf(span);
                scale = (f32)cos(minR);
                f32 xy = sz * theta * (f32)cos(span);
                v5C.z = xy * scale;
                if (lbl_805A2E80 != v5C.x || lbl_805A2E80 != v5C.y || lbl_805A2E80 != v5C.z) {
                    fn_801ED008(&v5C, &v44);
                } else {
                    v44.z = lbl_805A2E80;
                    v44.y = lbl_805A2E80;
                    v44.x = lbl_805A2E80;
                }
                Vec3 v38 = v5C;
                v38.y = lbl_805A2E80;
                if (lbl_805A2E80 != v38.x || lbl_805A2E80 != v38.z) {
                    fn_801ED008(&v38, &v38);
                }
                fn_8016FC34(arg0, &v50, arg1, &v5C, &v44, &v44, &v38);
                arg2->slot3(fn_80170150(arg0, arg6, arg1, farg0), v5C, v50, arg7,
                            &arg1->fc, arg1->f8, arg1->e8,
                            lbl_805A2E7C + lbl_805A2E84 * (f32)arg1->f67 * randomValue(arg1));
            }
        }
    }
}
}
