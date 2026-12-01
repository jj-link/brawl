#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
extern "C" const f32 lbl_27_rodata_392C;

struct V4 { f32 x, y, z, w; };
struct Elem {
    u32 flags;
    s32 f4;
    s32 f8;
    f32 fC, f10;
    f32 f14, f18;
    V4 v;
};
struct Owner {
    char pad[0x10];
    u32 count;
    char pad2[0xC];
    Elem* ents;
};

extern "C" double __fabs(double);
extern "C" void fn_27_238984(Owner* self, Elem* in) {
    for (u32 i = 0; i < self->count; i++) {
        self->ents[i].flags = 0;
        self->ents[i].f4 = in[i].f4;
        s32 v8 = in[i].f8;
        Elem* ent = &self->ents[i];
        if (v8 != ent->f8) {
            ent->flags |= 1;
            self->ents[i].f8 = v8;
        }
        {
            f32 x = in[i].fC;
            f32 y = in[i].f10;
            f32 ay = (f32)__fabs(y);
            f32 ax = (f32)__fabs(x);
            if ((ax > lbl_27_rodata_392C) | (ay > lbl_27_rodata_392C)) {
                self->ents[i].flags |= 2;
                self->ents[i].fC += x;
                self->ents[i].f10 += y;
            }
        }
        {
            f32 x2 = in[i].f14;
            f32 y2 = in[i].f18;
            f32 ay2 = (f32)__fabs(y2);
            f32 ax2 = (f32)__fabs(x2);
            if ((ax2 > lbl_27_rodata_392C) | (ay2 > lbl_27_rodata_392C)) {
                self->ents[i].flags |= 4;
                self->ents[i].f14 += x2;
                self->ents[i].f18 += y2;
            }
        }
        {
            f32 vw = in[i].v.w;
            f32 vz = in[i].v.z;
            f32 vy = in[i].v.y;
            f32 ay = (f32)(double)nw4r::math::FAbs(vy);
            double dx = __fabs(in[i].v.x);
            f32 ax = (f32)dx;
            f32 az = (f32)__fabs(vz);
            f32 aw = (f32)__fabs(vw);
            bool nz = (ax > lbl_27_rodata_392C) | (ay > lbl_27_rodata_392C) | (az > lbl_27_rodata_392C) | (aw > lbl_27_rodata_392C);
            if (nz) {
                self->ents[i].flags |= 8;
                V4 t = in[i].v;
                V4* dst = &self->ents[i].v;
                dst->x += t.x;
                dst->y += t.y;
                dst->z += t.z;
                dst->w += t.w;
            }
        }
    }
}
