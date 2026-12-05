#include <types.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

extern "C" {
gfPadStatus fn_800B9F90(void*, int);
f32 fn_800FAAC8(int, f32, f32);
f64 fn_804008E4(f64, f64*);
void fn_40_467B8(void*, int);
}
extern const float lbl_40_rodata_A58[];

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual s32 slot31();
};
class StageAdv : public Object_vptr_3c {
public:
    char _40[0xc0];
    char _100[8];
    s32 m_108;
    char _10c[4];
    s32 m_110;
    char _114[0xa8];
    s32 m_1bc;
    char _1c0[0x1254];
    s32 m_1414;
    char _1418[0x10];
    s32 m_1428;
    char _142c[0xc];
    f32 m_1438;
    char _143c[8];
    s32 m_1444;
};

static inline s8 getStick(void* input) {
    gfPadStatus in = fn_800B9F90(input, 0);
    return in.m_subStickY;
}

extern "C" s32 fn_40_464A8(StageAdv* self) {
    const float* data = lbl_40_rodata_A58;
    gfPadStatus status = fn_800B9F90(self->_100, 0);
    s32 flags = self->m_110;
    s32 r30 = self->m_1414;
    s32 r29 = 0;

    if (status.m_buttonsPressedThisFrame.bits & 0x100) {
        s32 ret = self->slot31();
        if (ret != 0) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        }
        return ret;
    }

    if (flags & 8) {
        s32 t = r30 - 1;
        s32 cur = self->m_1428;
        s32 v = t & ((-t & ~t) >> 31);
        self->m_1414 = v;
        if (cur < v) v = cur;
        self->m_1428 = v;
    } else if (flags & 4) {
        s32 t = r30 + 1;
        s32 v = self->m_1bc - 1;
        if (t < v) v = t;
        s32 cur = self->m_1428;
        s32 w = v - 2;
        self->m_1414 = v;
        if (cur > w) w = cur;
        self->m_1428 = w;
    } else if (self->m_108 == 0) {
        r29 = 1;
        f32 x = fn_800FAAC8(getStick(self->_100), data[0xBC / 4], data[0xC0 / 4]);
        f32 f1 = self->m_1438 + x;
        f32 a2 = nw4r::math::FAbs(f1);
        if (self->m_1438 = f1, a2 >= data[0xB4 / 4]) {
            f64 ip;
            f32 r = (f32)fn_804008E4(f1, &ip);
            f32 q = (f32)ip;
            self->m_1438 = r;
            fn_40_467B8(self, -(s32)q);
        }
    }
    if (r30 != self->m_1414) {
        if (r29 != 0) {
            if (self->m_1444 <= 0) {
                self->m_1444 = 3;
                g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
            }
        } else {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }
    return 0;
}
