#include <types.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(f32* rect);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual unsigned long long slot8();
};

struct Self {
    char pad[0x2bc];
    Object_vptr_0* objA;
    char pad2[4];
    Object_vptr_0* objB;
};

extern "C" {
void fn_80041F44(f32* lhs, f32* rhs, f32* out);
extern f32 lbl_805A295C;
}

extern "C" void fn_80117B94(Self* self, f32* out) {
    f32 P[4];
    f32 Q[4];
    unsigned long long cC;
    unsigned long long cD;
    f32 fC;
    f32 H;
    register f32 xd, xc;
    register f32 t0, t1, t2, t3, t4, t5, t6;
    f32 fD;
    register f32 t8, t9, t10;

    self->objA->slot2(P);
    self->objB->slot2(Q);
    cC = self->objA->slot8();
    fC = *(f32*)&cC;
    cD = self->objB->slot8();
    fD = *(f32*)&cD;

    H = Q[3] - Q[1];
    if (P[1] > P[3] - H) {
        P[1] = P[3] - H;
    }
    if (P[3] < P[1] + H) {
        P[3] = P[1] + H;
    }

    xc = fC;
    xd = fD;

    asm { ps_sub t5, xc, xd }
    asm { ps_sub t6, xc, xd }
    t3 = P[2];
    t1 = P[0];
    t2 = Q[2];
    t0 = Q[0];
    t8 = t3 - xc;
    t4 = t2 - xd;
    t10 = t2 - t0;
    t9 = t3 - t1;
    asm { ps_sub t2, t8, t4 }
    asm { ps_sub t3, t9, t10 }
    asm { ps_sel t5, t5, xc, xd }
    asm { ps_sel t2, t2, t8, t4 }
    asm { ps_sel t3, t3, t9, t10 }
    t8 = t1 - xc;
    t5 = t2 + t5;
    t0 = t0 - xd;
    t2 = t1 + t3;
    asm { ps_sel t6, t6, xd, xc }
    asm { ps_sub t4, t5, t2 }
    asm { ps_sub t1, t8, t0 }
    asm { ps_sel t4, t4, t5, t2 }
    asm { ps_sel t1, t1, t0, t8 }
    P[2] = t4;
    t2 = t1 + t6;
    t0 = P[2] - t3;
    asm { ps_sub t1, t2, t0 }
    asm { ps_sel t1, t1, t0, t2 }
    P[0] = t1;

    fn_80041F44(P, Q, out);
    f32 one = lbl_805A295C;
    out[2] = out[2] + one;
    out[3] = out[3] + one;
    out[0] = out[0] - one;
    out[1] = out[1] - one;
}
