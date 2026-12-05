#include <types.h>
#pragma force_active on

struct Target {
    char pad[0xc];
    float x, y, z;
};
struct Self {
    char pad0[0x158];
    Target* target;
    char pad1[4];
    float x, y, z;
    char pad2[4];
    float value;
    char pad3[0x3c];
    u8 flag;
};

extern "C" u8 fn_71_470C(Self* self)
{
    (void)0.0f;
    (void)1.0f;
    (void)4503599627370496.0;
    (void)43.0f;
    (void)125.0f;
    (void)201.0f;
    (void)221.0f;
    (void)268.0f;
    (void)308.0f;
    (void)335.0f;
    (void)32.0f;
    (void)69.0f;
    (void)148.0f;
    (void)197.0f;
    (void)10.0f;
    (void)22.0f;
    (void)65.0f;
    (void)30.0f;
    (void)80.0f;
    (void)122.0f;
    (void)162.0f;
    (void)171.0f;
    (void)260.0f;
    (void)35.0f;
    (void)95.0f;
    (void)100.0f;
    (void)0.5f;
    (void)28.0f;
    (void)0.6f;
    (void)60.0f;
    (void)16384.0f;
    (void)0.00390625f;
    (void)1.17549435e-38f;
    (void)1.40625f;
    (void)1.25f;
    (void)0.00001f;
    (void)50.0f;
    (void)0.35f;
    (void)45.0f;
    (void)90.0f;
    (void)0.7111111f;
    self->flag = 0;
    if (0.0f == self->value) {
        self->flag = 1;
    }
    if (self->value < 0.0f && self->value > -15.0f) {
        self->flag = 1;
    }
    if (self->value > 0.0f && self->value < 15.0f) {
        self->flag = 1;
    }
    if (self->flag == 0) {
        return 0;
    }
    int equal = 0;
    Target* target = self->target;
    self->flag = 0;
    if (self->x == target->x && self->y == target->y && self->z == target->z) {
        equal = 1;
    }
    if (equal != 0) {
        self->flag = 1;
    }
    return self->flag;
}
