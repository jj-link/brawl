#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <gf/gf_model.h>
#include <nw4r/g3d/g3d_anmclr.h>
#pragma force_active on

extern char lbl_18_data_1738[];

struct Tbl {
    s32 v[49];
};

static const float prefix[3] = {0.0625f, 2.0f, 1.0f};
static const float zero[1] = {0.0f};
static const double suffix[2] = {4503601774854144.0, 2048.0004963874817};

extern "C" void fn_18_75F4(char* self) {
    const float* leading = prefix;
    const float* middle = zero;
    const double* trailing = suffix;
    static const Tbl tA = {{146,135,135,136,142,145,140,140,140,143,141,141,141,141,141,141,141,141,141,139,139,139,139,139,139,139,138,138,138,138,137,137,137,137,137,137,137,137,137,137,137,137,137,137,137,137,137,144,144}};
    static const Tbl tB = {{48,0,1,2,47,26,3,4,5,46,6,7,8,10,9,25,28,27,29,11,12,16,14,17,13,30,18,19,20,31,22,21,33,34,36,15,35,40,37,23,24,32,38,39,44,45,41,42,43}};
    s32 v;
    s32 st = *(s32*)(self + 0x674);
    if (st == 0) {
        v = 0;
    } else if ((u32)st == 1U) {
        if (*(s32*)(self + 0x670) == 0) {
            v = 1;
        } else {
            v = *(s32*)(self + 0x670);
        }
    } else {
        s32 t = st - 1;
        s32 offset = *(s32*)(self + 0x670);
        s32 result = (t << 3) - t;
        v = result + offset;
    }

    Tbl spCC = tA;
    Tbl sp8 = tB;

    if (v == 0) {
        (*(MuMsg**)(self + 0x66C))->printIndex(0, *(s8*)(self + 0x678) + 0x4C, 0);
        (*(MuMsg**)(self + 0x66C))->printf(1, lbl_18_data_1738);
        (*(MuMsg**)(self + 0x66C))->printIndex(2, *(s8*)(self + 0x678) + 0x81, 0);
        return;
    }
    if ((u32)v == 1U) {
        (*(MuMsg**)(self + 0x66C))->printf(0, lbl_18_data_1738);
        (*(MuMsg**)(self + 0x66C))->printf(1, lbl_18_data_1738);
        char* group = *reinterpret_cast<char**>(self + 0x64C);
        MuObject* object = *reinterpret_cast<MuObject**>(group + 0x144);
        float r = object->m_modelAnim->m_anmObjMatClrRes->GetFrame();
        if (zero[0] == r) {
            (*(MuMsg**)(self + 0x66C))->printIndex(2, 0x86, 0);
            return;
        }
        (*(MuMsg**)(self + 0x66C))->printIndex(2, 0x85, 0);
        return;
    }
    s32 idx = v - 2;
    s32 t2 = sp8.v[idx];
    (*(MuMsg**)(self + 0x66C))->printIndex(0, t2 + 0x1B, 0);
    (*(MuMsg**)(self + 0x66C))->printIndex(1, spCC.v[idx], 0);
    (*(MuMsg**)(self + 0x66C))->printIndex(2, t2 + 0x50, 0);
}
