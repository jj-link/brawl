#include <mu/mu_msg.h>
#include <types.h>

#pragma force_active on

extern "C" {
extern char lbl_3_data_CB8[];
}

static const float one[1] = {1.0f};
static const u32 padding[11] = {0, 0x43300000, 0x80000000, 3, 7, 15, 3, 7, 15, 0, 2};


extern "C" void fn_3_D698(char* self, MuObject* obj, char* p,
                          unsigned long arg3, unsigned long index) {
    (void)padding;
    (void)7.006492321624085e-45f;
    (void)4.0f;
    (void)119.0f;
    (void)90.0f;
    (void)0.0f;
    (void)2.0f;
    (void)19.0f;
    (void)5.0f;
    (void)4503599627370496.0;
    obj->setFrameTex((float)(arg3 & 3));

    if (*(signed char*)(p + 0x38) >= 0) {
        switch (*(int*)(p + 0x3c)) {
        case 0:
            obj->setFrameVisible(2.0);
            (*(MuMsg**)(self + 0xfc))->printIndex(index, 9, 0);
            break;
        case 1:
            obj->setFrameVisible(one[0]);
            (*(MuMsg**)(self + 0xfc))->printIndex(index, 8, 0);
            break;
        case 2:
            obj->setFrameVisible(3.0f);
            (*(MuMsg**)(self + 0xfc))->printIndex(index, 0xa, 0);
            break;
        case 3:
            obj->setFrameVisible(4.0f);
            (*(MuMsg**)(self + 0xfc))->printIndex(index, 0xb, 0);
            break;
        }
    } else {
        obj->setFrameVisible(0.0f);
        (*(MuMsg**)(self + 0xfc))->printf(index, lbl_3_data_CB8);
    }
}
