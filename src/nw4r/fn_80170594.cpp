#include <types.h>
#include <math.h>
extern const f32 lbl_805A2DB0, lbl_805A2DB4, lbl_805A2DB8, lbl_805A2DBC, lbl_805A2DC0, lbl_805A2DC4, lbl_805A2DC8, lbl_805A2DCC;
#define PSVECNormalize fn_801ED008
#include <revolution/MTX/vec.h>
#pragma force_active on
#undef PSVECNormalize
typedef Vec Vec3;
struct Obj {
    char pad0[0x67]; s8 unk67; char pad1[0x80]; u16 unkE8; char pad2[2]; u32 unkEC; char pad3[8]; s32 unkF8; s32 unkFC;
};
struct Object_vptr_1c_base { char pad[0x1c]; };
class Object_vptr_1c : public Object_vptr_1c_base { public: virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(u16, Vec3, Vec3, s32, s32*, s32, u16, f32); };
static inline f32 randomUnit(Obj* obj) {
    obj->unkEC = obj->unkEC * 0x343FD + 0x269EC3;
    return (f32)(obj->unkEC >> 16) / lbl_805A2DB4;
}

extern "C" {
double fn_80400D94(double);
void fn_8016FC34(s32, Vec3*, Obj*, Vec3*, Vec3*, Vec3*, Vec3*);
u16 fn_80170150(s32, s32, Obj*, f32);
}

static inline f32 radiusAt(double x) {
    return (f32)fn_80400D94(lbl_805A2DBC - (f32)x * (f32)x);
}

static inline f32 randomAngle(Obj* obj) {
    f32 halfAngle = lbl_805A2DC8 * randomUnit(obj);
    return lbl_805A2DB8 * halfAngle;
}

static inline void emitParticle(s32 emitter, Obj* obj, Object_vptr_1c* target, Vec3& pos, Vec3& vel, s32 arg6, s32 arg7, f32 time) {
    target->slot3(fn_80170150(emitter, arg6, obj, time), pos, vel, arg7, &obj->unkFC, obj->unkF8, obj->unkE8, lbl_805A2DBC + (lbl_805A2DCC * (f32)obj->unk67) * randomUnit(obj));
}

extern "C" void fn_80170594(s32 arg0, Obj* arg1, Object_vptr_1c* arg2, s32 count, s32 unused4, s32 unused5, s32 arg6, s32 arg7, f32 farg0) {
    Vec3 v44, v38, v2C, v20;
    s32 i;
    if (count >= 1) {
        for (i = 0; i < count; i++) {
            f32 ang;
            f32 f20;
            f32 x;
            f32 s;
            double dv;
            v44.x = lbl_805A2DB0; v44.y = lbl_805A2DB0; v44.z = lbl_805A2DB0;
            arg1->unkEC = arg1->unkEC * 0x343FD + 0x269EC3;
            x = lbl_805A2DB8 * ((f32)(arg1->unkEC >> 16) / lbl_805A2DB4) - lbl_805A2DBC;
            if (x >= lbl_805A2DB0) {
                f32 t = lbl_805A2DC0 + lbl_805A2DC4 * x;
                x = t * x;
            } else {
                f32 t = lbl_805A2DC0 - lbl_805A2DC4 * x;
                x = t * x;
            }
            v38.x = x;
            dv = x;
            f20 = radiusAt(dv);
            arg1->unkEC = arg1->unkEC * 0x343FD + 0x269EC3;
            f32 theta = lbl_805A2DC8 * ((f32)(arg1->unkEC >> 16) / lbl_805A2DB4);
            ang = lbl_805A2DB8 * theta;
            f32 c = (f32)cos(ang);
            v38.y = (f32)f20 * c;
            s = (f32)sin(ang);
            v2C.x = v38.x; v2C.y = lbl_805A2DB0;
            v38.z = (f32)f20 * s; v2C.z = v38.z;
            if (lbl_805A2DB0 != v2C.x || lbl_805A2DB0 != v2C.z) fn_801ED008(&v2C, &v2C);
            fn_8016FC34(arg0, &v20, arg1, &v44, &v38, &v38, &v2C);
            arg2->slot3(fn_80170150(arg0, arg6, arg1, farg0), v44, v20, arg7, &arg1->unkFC, arg1->unkF8, arg1->unkE8, lbl_805A2DBC + (lbl_805A2DCC * (f32)arg1->unk67) * randomUnit(arg1));
        }
    }
}
