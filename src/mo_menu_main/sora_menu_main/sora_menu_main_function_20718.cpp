#include <types.h>
#include <snd/snd_system.h>
#include <mu/mu_msg.h>
#pragma force_active on

#define playSE__9sndSystemF5SndIDiiii(p, id, a, b, c, d) \
    (p)->playSE((SndID)(id), a, b, c, d)
#define getBGMId__9sndSystemFv(p) (p)->getBGMId()
#define playBGM__9sndSystemFiUlb(p, id, vol, flag) \
    (p)->playBGM(id, vol, flag)
#define setFrameVisible__8MuObjectFf(p, f) \
    ((MuObject*)(p))->setFrameVisible(f)
#define setFrameMatCol__8MuObjectFf(p, f) \
    ((MuObject*)(p))->setFrameMatCol(f)
#define printIndex__5MuMsgFUlUlPv(p, a, b, c) \
    ((MuMsg*)(p))->printIndex(a, b, c)
#define printf__5MuMsgFUlPCce(p, a, b) \
    ((MuMsg*)(p))->printf(a, b)

extern "C" {
extern u8 lbl_2_data_2898[];
extern u8 lbl_2_data_28C0[];
extern char* lbl_805A01D8;
extern s32 lbl_16_data_28;

void fn_80073F84(void* self, int x);
void fn_80078DAC(void* a, int b, int c, int d);
void fn_800B330C(void* obj, void* p, int x);
void fn_800B5854(void* obj, int a, int b, int c, int d);
void fn_800B7AA4(void* obj, int a, float f);
void fn_800B7F38(void* obj, int a, float f);
void fn_8006BAB0(void* buf, s32 a, s32 b, s32 c);
void fn_18_17B0(void* self, int a, int b, float f);
void fn_2_20FEC(void* self);
}

struct SubObj {
    char pad0[0x1A4];
    void* a1A4;
    void* a1A8;
    void* a1AC;
    char pad1B0[0x1BC - 0x1B0];
    void* a1BC;
};

struct Self {
    char pad0[0x42];
    u16 u42;
    char pad44[0x634 - 0x44];
    s32 m634;
    s32 m638;
    char pad63C[0x64C - 0x63C];
    SubObj* m64C;
    char pad650[0x664 - 0x650];
    s32 m664;
    char pad668[0x66C - 0x668];
    void* m66C;
    u8 m670;
    char pad671[0x674 - 0x671];
    u32 m674;
    char pad678[0x67C - 0x678];
    s32 m67C;
    char pad680[0x684 - 0x680];
    s32 m684;
    s32 m688;
    s32 m68C;
    s32 m690;
    char pad694[0x6A8 - 0x694];
    void* m6A8;
    u8* m6AC;
};

inline s32 getCountImpl(char* p, s32 idx) {
    if ((u32)idx >= 0x18) {
        return 0;
    }
    return *(s32*)(p + idx * 4 + 0x19C);
}

#define getCount(idx) getCountImpl(lbl_805A01D8, idx)

extern "C" int fn_2_20718(Self* self, u32 flags) {
    s32 cnt;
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

    if (flags & 0x21) {
        if (self->u42 != 0) {
            s32 idx;
            self->u42 = self->u42 - 1;
            playSE__9sndSystemF5SndIDiiii(g_sndSystem, 0, -1, 0, 0, -1);
            idx = (self->u42 + 2) % 3;
            setFrameVisible__8MuObjectFf(self->m64C->a1A4, (float)idx);
            if (self->u42 == 1) {
                setFrameVisible__8MuObjectFf(self->m64C->a1AC, 2.0f);
            }
            goto done;
        }
        if (flags & 0x20) {
            if (self->m670 == 0 ||
                getBGMId__9sndSystemFv(g_sndSystem) == -1) {
                fn_80078DAC(lbl_805A01D8, 0x2A, 0, 0);
            }
            fn_800B330C(self->m64C->a1BC, lbl_2_data_2898 + 0x14, 0);
            fn_800B330C(self->m64C->a1A4, lbl_2_data_28C0 + 0x50, 1);
            fn_800B330C(self->m64C->a1A8, lbl_2_data_28C0 + 0x64, 1);
            fn_800B5854(self->m64C->a1AC, 1, 1, 1, 0);
            if (self->m638 == 0xB) {
                self->m634 = 0xB;
            } else {
                self->m634 = 6;
            }
            return 1;
        }
        goto done;
    }

    if (flags & 0x202) {
        u16 n = self->u42;
        if (n < 2) {
            s32 idx;
            self->u42 = n + 1;
            playSE__9sndSystemF5SndIDiiii(g_sndSystem, 0, -1, 0, 0, -1);
            idx = (self->u42 + 2) % 3;
            setFrameVisible__8MuObjectFf(self->m64C->a1A4, (float)idx);
            if (self->u42 == 2) {
                setFrameVisible__8MuObjectFf(self->m64C->a1AC, 2.0f);
            }
        } else if (flags & 0x200) {
            u32 t = ((u32 (*)[50])(lbl_805A01D8 + 0x1FC))
                [self->m684][self->m688];
            u32* e;
            if (t >= *(u32*)(lbl_805A01D8 + 0x198)) {
                e = 0;
            } else {
                e = (u32*)(*(u8**)(lbl_805A01D8 + 0x194) + t * 0x30);
            }
            if (self->m674 == *e) {
                fn_80073F84(g_sndSystem, 0);
                self->m670 = 0;
                self->m674 = 0;
                fn_800B7F38(self->m64C->a1A4, 0x11, 0.0f);
                setFrameVisible__8MuObjectFf(self->m64C->a1AC, 0.0f);
            } else {
                if (self->m670 != 0) {
                    fn_80073F84(g_sndSystem, 0);
                    self->m670 = 0;
                }
                u32 t2 = ((u32 (*)[50])(lbl_805A01D8 + 0x1FC))
                    [self->m684][self->m688];
                u32* e2;
                if (t2 >= *(u32*)(lbl_805A01D8 + 0x198)) {
                    e2 = 0;
                } else {
                    e2 = (u32*)(*(u8**)(lbl_805A01D8 + 0x194) + t2 * 0x30);
                }
                u32 v = *e2;
                self->m674 = v;
                playBGM__9sndSystemFiUlb(g_sndSystem, v, 0, 1);
                self->m670 = 1;
                fn_800B330C(self->m64C->a1A4, lbl_2_data_28C0 + 0x28, 1);
                setFrameVisible__8MuObjectFf(self->m64C->a1AC, 1.0f);
            }
        }
        goto done;
    }

    if (flags & 0x4) {
        switch (self->u42) {
        case 1:
            playSE__9sndSystemF5SndIDiiii(g_sndSystem, 0, -1, 0, 0, -1);
            do {
                s32 v = self->m684 - 1;
                self->m684 = v;
                if (v < 0) {
                    self->m684 = 0x14;
                }
                if (self->m684 >= 0x15) {
                    self->m684 = 0;
                }
                cnt = getCount(self->m684);
            } while (cnt == 0);
            self->m688 = 0;
            break;

        case 2:
            playSE__9sndSystemF5SndIDiiii(g_sndSystem, 0, -1, 0, 0, -1);
            if (self->m688 == 0) {
                do {
                    s32 v = self->m684 - 1;
                    self->m684 = v;
                    if (v < 0) {
                        self->m684 = 0x14;
                    }
                    if (self->m684 >= 0x15) {
                        self->m684 = 0;
                    }
                    cnt = getCount(self->m684);
                } while (cnt == 0);
                self->m688 = getCount(self->m684) - 1;
            } else {
                self->m688 = self->m688 - 1;
            }
            break;
        }
        goto done;
    }

    if (flags & 0x8) {
        playSE__9sndSystemF5SndIDiiii(g_sndSystem, 0, -1, 0, 0, -1);
        switch (self->u42) {
        case 0: {
            u8* base;
            s32 off;
            float f;
            u32 type;
            s32 buf[4];
            u32 x;

            self->m664 = 3;
            base = self->m6AC;
            off = self->m68C * 0x300;
            self->m67C = *(s32*)(base + off + 0x100);
            self->m690 = 0;
            printIndex__5MuMsgFUlUlPv(
                self->m66C, 5, ((u32*)base)[self->m68C * 0xC0], self->m6A8);

            type = *(u32*)(self->m6AC + self->m68C * 0x300 + 4);
            switch ((s32)type) {
            case 20:
                f = 21.0f;
                break;
            case 21:
                f = 50.0f;
                break;
            case 22:
                f = 22.0f;
                break;
            case 23:
                f = 23.0f;
                break;
            default:
                f = 1.0f + (float)type;
                break;
            }
            fn_18_17B0(self, 0x6A, 4, f);

            x = (u32)self->m690 + 1;
            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            if (x >= 100) {
                fn_8006BAB0(buf, lbl_16_data_28, (s32)(x / 100), 1);
            }
            if (x >= 10) {
                fn_8006BAB0(buf, lbl_16_data_28, (s32)((x % 100) / 10), 1);
            }
            fn_8006BAB0(buf, lbl_16_data_28, (s32)(x % 10), 1);
            printf__5MuMsgFUlPCce(self->m66C, 6, (const char*)buf);

            fn_800B330C(self->m64C->a1A8, lbl_2_data_28C0 + 0x3C, 1);
            fn_800B330C(self->m64C->a1A4, lbl_2_data_28C0 + 0x14, 1);
            fn_800B7AA4(self->m64C->a1A4, 0x11, 9.0f);
            setFrameMatCol__8MuObjectFf(self->m64C->a1AC, 0.0f);
            setFrameVisible__8MuObjectFf(self->m64C->a1AC, 2.0f);
            return 0;
        }

        case 1:
            do {
                s32 v = self->m684 + 1;
                self->m684 = v;
                if (v < 0) {
                    self->m684 = 0x14;
                }
                if (self->m684 >= 0x15) {
                    self->m684 = 0;
                }
                cnt = getCount(self->m684);
            } while (cnt == 0);
            self->m688 = 0;
            break;

        case 2: {
            if ((u32)getCount(self->m684) <= (u32)++self->m688) {
                do {
                    s32 v = self->m684 + 1;
                    self->m684 = v;
                    if (v < 0) {
                        self->m684 = 0x14;
                    }
                    if (self->m684 >= 0x15) {
                        self->m684 = 0;
                    }
                    cnt = getCount(self->m684);
                } while (cnt == 0);
                self->m688 = 0;
            }
            break;
        }
        }
        goto done;
    } else {
        if (flags & 0x100) {
            fn_80073F84(g_sndSystem, 0x78);
            self->m670 = 0;
            self->m674 = 0;
            fn_800B7F38(self->m64C->a1A4, 0x11, 0.0f);
            setFrameVisible__8MuObjectFf(self->m64C->a1AC, 0.0f);
        }
    }

done:
    fn_2_20FEC(self);
    return 0;
}
