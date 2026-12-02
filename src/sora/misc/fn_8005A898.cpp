#include <types.h>
#pragma force_active on

extern f32 lbl_805A0100;
extern f32 lbl_805A18D4;

struct Class_8042EC38_base {
    u8 pad0[0xc];
    s32 m_state : 8;
    u8 m_flagD : 1;
    u32 m_bits : 23;
    f32 m_10;
    f32 m_14;
    u8 pad18[0x48 - 0x18];
};

class Class_8042EC38 : public Class_8042EC38_base {
public:
    virtual void fn_8005C798();
    virtual void fn_8005CAA0(f32 delta);
    void setState(s32 s) { m_state = s; }
    s32 getState() const { return m_state; }
};

extern "C" void fn_8005A898(Class_8042EC38* arg0) {
    s32 st = arg0->m_state;
    if (st == 2) {
        goto body;
    }
    if (st != 1) {
        goto flags;
    }
body:
    {
        u8 b = ((u8*)arg0)[0xf];
        arg0->m_14 = arg0->m_10 + lbl_805A0100 * (lbl_805A18D4 / (f32)b);
        if (arg0->m_14 >= arg0->m_10) {
            f32 d = arg0->m_14 - arg0->m_10;
            arg0->fn_8005CAA0(d);
        }
        arg0->m_10 = arg0->m_14;
        if (arg0->getState() == 1) {
            arg0->setState(2);
        }
    }
flags:
    if (arg0->m_flagD == 1) {
        arg0->m_state = 4;
        arg0->m_flagD = 0;
    }
}