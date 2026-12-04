#include <types.h>
#include <snd/snd_system.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#pragma force_active on
extern char lbl_8059E5C4;
extern char lbl_8059E5C8;
extern float lbl_805A27B8;
extern float lbl_805A27C8;
extern const unsigned long lbl_80409250[];
extern const unsigned long lbl_80409268[];

static inline int clampv(int x) {
    int r = x & ((-x & ~x) >> 31);
    return r < 999 ? r : 999;
}

static inline void update(char* self, int value) {
    MuMsg* msg = *(MuMsg**)(self + 0xC);
    int sel = (value - 1) == 0;
    *(unsigned char*)(self + 0x30) = sel;
    u32 line = 6, m = 16;
    if (sel) {
        m = 15;
        line = *(u32*)&line;
    }
    msg->printIndex(line, m, 0);
    int v = *(unsigned char*)(self + 0x30);
    float frame = v ? lbl_805A27C8 : lbl_805A27B8;
    (*(MuObject**)(self + 8))->setFrameVisible(frame);
    if (v) {
        (*(MuMsg**)(self + 0xC))->printIndex(8, lbl_80409250[*(int*)(self + 0x18)], 0);
        (*(MuMsg**)(self + 0xC))->printIndex(9, lbl_80409268[*(int*)(self + 0x24)], 0);
        int a = *(int*)(self + 0xE0);
        (*(MuMsg**)(self + 0xC))->printf(10, &lbl_8059E5C4, clampv(a));
        int b = *(int*)(self + 0xE4);
        (*(MuMsg**)(self + 0xC))->printf(11, &lbl_8059E5C4, clampv(b));
        int c = *(int*)(self + 0xE8);
        (*(MuMsg**)(self + 0xC))->printf(12, &lbl_8059E5C4, clampv(c));
    } else {
        (*(MuMsg**)(self + 0xC))->printf(8, &lbl_8059E5C8);
        (*(MuMsg**)(self + 0xC))->printf(9, &lbl_8059E5C8);
        (*(MuMsg**)(self + 0xC))->printf(10, &lbl_8059E5C8);
        (*(MuMsg**)(self + 0xC))->printf(11, &lbl_8059E5C8);
        (*(MuMsg**)(self + 0xC))->printf(12, &lbl_8059E5C8);
    }
    *(unsigned char*)(self + 0x30) = v;
}
static inline void work(char* self) {
    int flags = *(int*)(self + 0x44);
    int cur = *(unsigned char*)(self + 0x30);
    int v = cur;
    if (flags & 2) {
        v = cur + 1;
        if (v >= 2) v = 0;
    }
    if (flags & 1) {
        v -= 1;
        if (v < 0) v = 1;
    }
    if (v != cur) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        update(self, v);
    }
}
extern "C" void fn_80105D8C(char* self) {
    work(self);
}
