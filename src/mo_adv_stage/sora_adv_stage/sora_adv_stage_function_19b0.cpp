#include <types.h>
#pragma force_active on

class Obj {
public:
    virtual void v0(int arg);
};

class WmPad {
public:
    u8 _pad[0x20];
    u8 flag;
    u8 _tail[3];
};

class WmVirt : public WmPad {
public:
    virtual void s0();
    virtual void s1();
    virtual int s2() = 0;
    void doReset() { s2(); flag = 1; }
};
inline void wmReset(WmVirt* w) { w->s2(); w->flag = 1; }

struct Self {
    u8 pad0[0xA0];
    s32 fA0;
    u8 pad1[0x1BC - 0xA4];
    Obj* f1BC;
    u8 pad2[4];
    Obj* f1C4;
    s32 f1C8;
    Obj* f1CC;
    s32 f1D0;
    u8 pad3[4];
    Obj* f1D8;
    s32 f1DC;
    u8 pad4[4];
    Obj* f1E4;
    void* f1E8;
    u8 pad5[4];
    void* a1F0[13];
    void* a224[25];
    void* a288[162];
    void* f510;
    void* f514;
    void* f518;
    u8 pad6[0x550 - 0x51C];
    u8 f550;
    u8 pad7[0x554 - 0x551];
    void* f554;
    u8 pad8[0x55C - 0x558];
    s32 f55C;
    u8 pad9[0x578 - 0x560];
    s32 f578;
    void* f57C;
    s32 f580;
    void* f584;
};

extern "C" {
void __dl__FPv(void*);
void __dla__FPv(void*);
void __dt__9gfArchiveFv(void*, int);
void exit__6gfTaskFv(void*);
void fn_27_232C18(s32);
void fn_27_25E7E0(void);
void fn_27_2A264C(void*);
void fn_27_2ABFC4(void*);
void fn_27_2C12F4(void*, s32, s32);
void fn_40_1538C(void*);
void fn_40_172E0(void);
void fn_40_1D5C(void);
void fn_41_2BE04(void);
void fn_80010E50(void*, s32);
void freeGroup__9sndSystemFii(void*, s32, s32);
WmVirt* getInstance__15emWeaponManagerFv(void);
void* getInstance__16CameraControllerFv(void);
void* getInstance__9emManagerFv(void);
void* getInstance__9itManagerFv(void);
void* removeArchiveAll__9emManagerFv(void*);
void* removeEnemyAll__9emManagerFv(void*);
void remove__9emManagerFv(void*);
extern void* g_sndSystem;
extern s32 lbl_27_bss_5B98;
extern s32 lbl_27_bss_6148;
extern s32 lbl_27_bss_6A34;
extern s32 lbl_41_bss_1C8;
extern s32 lbl_41_bss_30;
}

extern "C" void fn_40_19B0(Self* self, s32 arg1) {
    void* p554 = self->f554;
    if (p554 != 0) {
        __dl__FPv(p554);
        self->f554 = 0;
    }

    Obj* p1BC = self->f1BC;
    if (p1BC != 0) {
        if (p1BC != 0) {
            p1BC->v0(1);
        }
        self->f1BC = 0;
    }

    Obj* p1C4 = self->f1C4;
    if (p1C4 != 0) {
        if (p1C4 != 0) {
            p1C4->v0(1);
        }
        self->f1C4 = 0;
        self->f1C8 = 0;
    }

    Obj* p1CC = self->f1CC;
    if (p1CC != 0) {
        if (p1CC != 0) {
            p1CC->v0(1);
        }
        self->f1CC = 0;
        self->f1D0 = 0;
    }

    Obj* p1D8 = self->f1D8;
    if (p1D8 != 0) {
        if (p1D8 != 0) {
            p1D8->v0(1);
        }
        self->f1D8 = 0;
        self->f1DC = 0;
    }

    Obj* p1E4 = self->f1E4;
    if (p1E4 != 0) {
        if (p1E4 != 0) {
            p1E4->v0(1);
        }
        __dl__FPv(self->f1E8);
        self->f1E4 = 0;
        self->f1E8 = 0;
    }

    void* p584 = self->f584;
    self->f580 = 0;
    if (p584 != 0) {
        if (p584 != 0) {
            __dla__FPv((u8*)p584 - 0x10);
        }
        self->f584 = 0;
    }

    u8* cc = (u8*)getInstance__16CameraControllerFv();
    u8* sub0 = *(u8**)(cc + 0x60);
    *(s32*)(sub0 + 0xA0) = 0;

    void* p57C = self->f57C;
    if (p57C != 0) {
        if (p57C != 0) {
            fn_80010E50(p57C, 0);
            __dl__FPv(p57C);
        }
        self->f57C = 0;
    }

    fn_27_232C18(self->fA0);
    fn_27_2ABFC4(getInstance__9itManagerFv());

    u32 i;
    u32 j;
    if (!arg1) {
        if ((self->f550 >> 3) & 1) {
            u8* it = (u8*)getInstance__9itManagerFv();
            fn_27_2C12F4(*(void**)(it + 0x14B8), -0xF, 1);
            if (lbl_27_bss_5B98 != 0) {
                fn_27_25E7E0();
            }
            if (lbl_41_bss_1C8 != 0) {
                getInstance__15emWeaponManagerFv()->doReset();
                fn_41_2BE04();
            }
            if (lbl_41_bss_30 != 0) {
                removeEnemyAll__9emManagerFv(getInstance__9emManagerFv());
                remove__9emManagerFv(removeArchiveAll__9emManagerFv(getInstance__9emManagerFv()));
            }
        }
        if (lbl_27_bss_6A34 != 0) {
            fn_27_2A264C(getInstance__9itManagerFv());
        }
    }

    s32 r4 = self->f55C;
    if (r4 != -1) {
        freeGroup__9sndSystemFii(g_sndSystem, r4, 0x18);
        self->f55C = -1;
    }

    if (lbl_27_bss_6148 != 0) {
        fn_40_1D5C();
    }
    fn_40_172E0();

    if (self->f518 != 0) {
        fn_40_1538C(self->f518);
        exit__6gfTaskFv(self->f518);
        self->f518 = 0;
    }

    {
        for (i = 0; i < 13; i++) {
            if (self->a1F0[i] != 0) {
                __dt__9gfArchiveFv(self->a1F0[i], 1);
                self->a1F0[i] = 0;
            }
        }
    }
    {
        for (j = 0; j < 25; j++) {
            if (self->a224[j] != 0) {
                __dt__9gfArchiveFv(self->a224[j], 1);
                self->a224[j] = 0;
            }
        }
    }
    {
        u32 i;
        for (i = 0; i < 162; i++) {
            if (self->a288[i] != 0) {
                __dt__9gfArchiveFv(self->a288[i], 1);
                self->a288[i] = 0;
            }
        }
    }

    if (self->f510 != 0) {
        __dt__9gfArchiveFv(self->f510, 1);
        self->f510 = 0;
    }
    if (self->f514 != 0) {
        __dt__9gfArchiveFv(self->f514, 1);
        self->f514 = 0;
    }

    self->f578 = 0;
}
