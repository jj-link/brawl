#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
struct Vec { int x, y, z; };
extern "C" {
int fn_27_219704(void*, Vec, int);
extern float lbl_27_rodata_31C0;
extern float lbl_27_rodata_31F0;
}
struct Obj {
    unsigned char pad0[0x30];
    float f30;
    unsigned char pad1[0x08];
    float f3C;
    unsigned char pad2[0x10];
    float f50;
};
extern "C" int fn_27_21962C(Obj* self, Vec arg1, int arg2) {
    int r = fn_27_219704(self, arg1, arg2);
    float f2 = nw4r::math::FAbs(self->f30);
    if (r >= 0 && f2 > self->f50) {
        float f4 = nw4r::math::FAbs(self->f3C);
        if (f4 < lbl_27_rodata_31F0 || (self->f3C > lbl_27_rodata_31C0 && self->f30 > lbl_27_rodata_31C0) || (self->f3C < lbl_27_rodata_31C0 && self->f30 < lbl_27_rodata_31C0)) {
            return -1;
        }
        int t = (int)(f2 / f4);
        if (r < t) r = t;
    }
    return r;
}
