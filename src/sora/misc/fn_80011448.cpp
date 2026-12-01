#include <types.h>

#pragma force_active on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off

extern "C" void fn_80041F70(void *, unsigned char *, int, float);
extern "C" int lbl_8059FF8C;
extern "C" float lbl_805A13A0;

struct Obj {
    unsigned char pad0[0x1C];
    unsigned char a : 1;
    unsigned char b : 1;
    unsigned char c : 1;
    unsigned char rest : 5;
    unsigned char pad1[0x23];
    unsigned char b40, b41, b42, b43;
};

extern "C" void fn_80011448(Obj *obj) {
    unsigned char color[4];
    int tmp;

    if (!((reinterpret_cast<const unsigned char *>(obj)[0x1C] >> 5) & 1)) {
        if (obj->a) {
            color[0] = obj->b40;
            color[1] = obj->b41;
            color[2] = obj->b42;
            color[3] = obj->b43;
            fn_80041F70((unsigned char *)obj + 0x2C, color, 1, lbl_805A13A0);
        } else {
            tmp = lbl_8059FF8C;
            fn_80041F70((unsigned char *)obj + 0x2C, (unsigned char *)&tmp, 0, lbl_805A13A0);
        }
    }
}
