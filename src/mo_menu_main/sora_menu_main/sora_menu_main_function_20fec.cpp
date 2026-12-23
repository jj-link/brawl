#include <gf/gf_pad_system.h>
#include <mu/mu_msg.h>
#include <string.h>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma opt_lifetimes off
extern "C" {
void fn_18_17B0(void* self, int a, int b, float f);
void fn_8006BAB0(int* out, int base, unsigned long value, int count);
void fn_800B92D8(void* msg, unsigned long index, char* buffer, unsigned long len);
void* getMsgData__5MuMsgFUlPPv(void* self, unsigned long index, void** size);
extern int lbl_16_data_28;
extern char lbl_2_data_295C[];
extern char* lbl_805A01D8;
}

extern "C" void fn_2_20FEC(char* self)
{
    float pool;
    double bias;
    pool = 0.0625f;
    pool = 0.05f;
    pool = 49.0f;
    pool = 0.125f;
    pool = 1.0f;
    pool = 2.0f;
    pool = 21.0f;
    pool = 50.0f;
    pool = 22.0f;
    pool = 23.0f;
    bias = 4503599627370496.0;
    pool = -1.0f;
    pool = 0.0f;
    pool = 3.0f;
    pool = 4.0f;
    pool = 9.0f;
    bias = 4503601774854144.0;
    gfPadStatus st;
    unsigned long sz;
    char buf[0x400];
    int nb[4];
    char* e;
    int flag;
    float f1;
    unsigned int n;
    unsigned int t;
    int i;
    t = ((unsigned int*)(lbl_805A01D8 + *(unsigned int*)(self + 0x684) * 0xC8 + 0x1FC))[*(unsigned int*)(self + 0x688)];
    if (t >= *(unsigned int*)(lbl_805A01D8 + 0x198)) {
        e = 0;
    } else {
        e = *(char**)(lbl_805A01D8 + 0x194) + t * 0x30;
    }
    flag = 0;
    for (i = 0; i < 8; i++) {
        g_gfPadSystem->getSysPadStatus(i, &st);
        if (st.m_controllerType == gfPadType::WIIMOTE) {
            if (st.m_buttonsCurrentFrame2.bits & 0x200000) flag = 1;
        } else if (st.m_controllerType == gfPadType::NUNCHUK) {
            if (st.m_buttonsCurrentFrame2.bits & 0x10000) flag = 1;
        } else {
            if (st.m_buttonsCurrentFrame2.bits & GF_PAD_BUTTON_BIT_X) flag = 1;
        }
    }
    unsigned int value = *(unsigned int*)(e + 8);
    switch (value) {
    case 20: f1 = 21.0f; break;
    case 21: f1 = 50.0f; break;
    case 22: f1 = 22.0f; break;
    case 23: f1 = 23.0f; break;
    default: f1 = 1.0f + (float)value; break;
    }
    fn_18_17B0(self, 0x69, 4, f1);
    if (*(unsigned short*)(self + 0x42) == 2) {
        if (*(unsigned int*)(self + 0x674) == *(unsigned int*)e) {
            (*(MuObject**)(*(char**)(self + 0x64C) + 0x1AC))->setFrameVisible(1.0f);
        } else {
            (*(MuObject**)(*(char**)(self + 0x64C) + 0x1AC))->setFrameVisible(0.0f);
        }
    } else {
        (*(MuObject**)(*(char**)(self + 0x64C) + 0x1AC))->setFrameVisible(4.0f);
    }
    (*(MuObject**)(*(char**)(self + 0x64C) + 0x1AC))->setFrameMatCol(*(unsigned char*)(e + 0xC) != 0 ? 1.0f : 0.0f);
    (*(MuMsg**)(self + 0x66C))->printIndex(3, *(unsigned int*)(self + 0x684), *(void**)(self + 0x694));
    (*(MuMsg**)(self + 0x66C))->printIndex(0, *(unsigned int*)(e + 0x10), *(void**)(self + 0x698));
    n = *(unsigned int*)(lbl_805A01D8 + 0x14BC);
    nb[0] = 0;
    nb[1] = 0;
    nb[2] = 0;
    nb[3] = 0;
    if (n >= 100) fn_8006BAB0(nb, lbl_16_data_28, n / 100, 1);
    if (n >= 10) fn_8006BAB0(nb, lbl_16_data_28, (n % 100) / 10, 1);
    fn_8006BAB0(nb, lbl_16_data_28, n % 10, 1);
    (*(MuMsg**)(self + 0x66C))->printf(1, (const char*)nb);
    if (flag != 0) {
        if (*(unsigned int*)(e + 0x2C) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->printf(4, lbl_2_data_295C);
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A0));
            (*(MuMsg**)(self + 0x66C))->printIndex(2, *(unsigned int*)(e + 0x2C), 0);
        }
    } else {
        {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x694));
            const void* header = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), 0x15, (void**)&sz);
            memcpy(buf, header, sz);
            flag = sz;
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x69C));
            const void* name = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x14), (void**)&sz);
            memcpy(buf + flag, name, sz);
            fn_800B92D8(*(void**)(self + 0x66C), 4, buf, flag + sz);
        }
        n = 0;
        memset(buf, 0, 0x400);
        if (*(unsigned int*)(e + 0x18) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A4));
            const void* data = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x18), (void**)&sz);
            memcpy(buf, data, sz);
            buf[sz] = 10;
            n = sz + 1;
        }
        if (*(unsigned int*)(e + 0x1C) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A4));
            void* data = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x1C), (void**)&sz);
            memcpy(buf + n, data, sz);
            buf[n + sz] = 10;
            n = n + sz + 1;
        }
        if (*(unsigned int*)(e + 0x20) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A4));
            void* data = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x20), (void**)&sz);
            memcpy(buf + n, data, sz);
            buf[n + sz] = 10;
            n = n + sz + 1;
        }
        if (*(unsigned int*)(e + 0x24) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A4));
            void* data = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x24), (void**)&sz);
            memcpy(buf + n, data, sz);
            buf[n + sz] = 10;
            n = n + sz + 1;
        }
        if (*(unsigned int*)(e + 0x28) != 0xFFFFFFFFU) {
            (*(MuMsg**)(self + 0x66C))->setMsgData(*(void**)(self + 0x6A4));
            const void* data = getMsgData__5MuMsgFUlPPv(*(void**)(self + 0x66C), *(unsigned long*)(e + 0x28), (void**)&sz);
            memcpy(buf + n, data, sz);
            n += sz;
        } else if (n != 0) {
            (buf - 1)[n] = 0;
            n -= 1;
        }
        fn_800B92D8(*(void**)(self + 0x66C), 2, buf, n);
    }
}
