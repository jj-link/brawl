#include <types.h>
#include <gf/gf_camera.h>
#include <gf/gf_pad_system.h>
#include <revolution/GX.h>
#include <revolution/GX/GXHardware.h>

#pragma force_active on

typedef struct FlagBits {
    u8 ec;
    u8 d7 : 1, d6 : 1, d5 : 1, d4 : 1, d3 : 1, d2 : 1, d1 : 1, d0 : 1;
    u8 e7 : 1, e6 : 1, e5 : 1, e4 : 1, e3 : 1, e2 : 1, e1 : 1, e0 : 1;
    u8 f7 : 1, f6 : 1, f5 : 1, f4 : 1, f3 : 1, f2 : 1, f1 : 1, f0 : 1;
} FlagBits;

typedef union FlagBlock {
    u32 word;
    u8 bytes[4];
    FlagBits b;
} FlagBlock;

typedef struct FrameCtx {
    u8 pad0[0x58];
    u8 unk58[0x5C];
    u8 padB4[0x38];
    FlagBlock flags;
    u8 padF0[4];
    u8 unkF4;
    u8 padF5[3];
    u16 unkF8;
    u8 padFA[2];
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    u8 pad108[0xC];
    u8 unk114[0x40];
    bool isD5() const { return flags.b.d5; }
    bool isD4() const { return flags.b.d4; }
    bool isD3() const { return flags.b.d3; }
    bool isE6() const { return flags.b.e6; }
    bool isD1() const { return flags.b.d1; }
} FrameCtx;

#define PAD_COUNTER(p) (*(s32*)((u8*)(p) + 0x30))

extern "C" {
s32 OSGetTick(void);
void fn_801F1AB4(GXColor, u32);
void* fn_800238EC(void*);
void fn_801F1D24(void*, s32);
void fn_80023AE4(void*);
void gfDrawSetVtxPosColorPrimEnvironment__Fv(void);
void* getManager__15gfCameraManagerFv(void);
void setGX__8gfCameraFv(void*);
void fn_801EFB10(void);
void fn_801EF280(int, int);
void fn_801EFB44(int, int, int, int, int);
void fn_801F0A30(void);
void fn_80023C70(void*);
void fn_80228138(s32);
void* fn_801473A0(void);
void fn_8001750C(void*);
void updateSystem__11gfPadSystemFv(void*);
void fn_80147394(void);
void clearPadQueue__11gfPadSystemFv(void*);
void clearPadEdgeRepert__11gfPadSystemFv(void*);
void consumeFrameCounter__11gfPadSystemFi(void*, s32);
void* getInstance__8ipSwitchFv(void);
s32 fn_8004AD5C(void);
s32 fn_8004ADD0(void);
void fn_800177D4(void*, u8);
s32 fn_80017618(void*, u32);
void fn_80022F84(s32);
void fn_8001789C(void*);
void check__12gfErrorCheckFv(void*);
void update__14gfErrorManagerFv(void*);
void renderPre__14gfErrorManagerFv(void*);
void render__14gfErrorManagerFv(void*);
void fn_80030808(void*);
void fn_8005A470(void*);
void fn_800737E4(s32);
void fn_80146950(void*);
void fn_801B5AC8(void);
void fn_801F0248(void);
void fn_801F3194(void);
void process__14gfCallBackListFv(void*);
void fn_800374DC(s32, void*);
void fn_80036C5C(s32);
f32 getRealTimeRate__13gfSlowManagerFv(void);
void fn_80076D00(s32, f32);

extern s32 g_gfFileIOManager;
extern s32 g_gfHomeMenu;
extern s32 g_sndSystem;
extern u8 g_gfShutdownManager[];
extern u8 g_Network[];
extern void* lbl_8059FFB0;
extern void* lbl_805A0078;
extern void* lbl_805A00FC;
extern f32 lbl_805A13C8;
extern const f32 lbl_805A13DC;
extern f32 lbl_805A13E0;
extern f32 lbl_805A13E4;
extern f32 lbl_805A13E8;
extern const f32 lbl_805A13EC;
}

extern "C" void fn_80016F8C(FrameCtx* arg0) {
    GXColor cb;
    u32 col;
    gfPadSystem* pad;
    u32 tick0;
    u32 tick1;
    s32 r20;
    s32 i;
    s32 r25;
    u32 r19;
    s32 r24;
    s32 shut;
    s32 blk;
    f32 f31;
    f32 f30;
    f32 f27;
    f32 f1;

    for (i = 0; i < 2; ++i) {
        fn_801F1AB4(*(GXColor*)&(col = 0), 0xFFFFFF);
        void* vtx = fn_800238EC(&arg0->unk58);
        fn_801F1D24(vtx, 1);
        fn_80023AE4(&arg0->unk58);
        gfDrawSetVtxPosColorPrimEnvironment__Fv();
        GXSetZMode(0, GX_ALWAYS, 1);
        GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
        setGX__8gfCameraFv((u8*)getManager__15gfCameraManagerFv() + 0x4D0);
        fn_801EFB10();
        fn_801EF280(9, 1);
        fn_801EF280(0xB, 1);
        fn_801EFB44(1, 9, 1, 4, 0);
        fn_801EFB44(1, 0xB, 1, 5, 0);

        cb.b = 0;
        cb.g = 0;
        cb.r = 0;
        cb.a = 255;
        GXSetFog(GX_FOG_NONE, cb, lbl_805A13C8, lbl_805A13E0,
                 lbl_805A13DC, lbl_805A13E0);
        col = *(u32*)&cb;

        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 4);
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.ui = col;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.f = lbl_805A13E4;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.ui = col;
        WGPIPE.f = lbl_805A13E8;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.ui = col;
        WGPIPE.f = lbl_805A13E8;
        WGPIPE.f = lbl_805A13E4;
        WGPIPE.f = lbl_805A13C8;
        WGPIPE.ui = col;
        fn_801F0A30();
        fn_80023C70(&arg0->unk58);
    }

    pad = g_gfPadSystem;
    PAD_COUNTER(pad) = 0;
    arg0->flags.b.d2 = 0;
    fn_80228138(0);
    fn_80228138(1);
    fn_80228138(2);
    fn_80228138(3);


    for (;;) {
        r25 = 1;
        tick0 = OSGetTick();
        fn_8001750C(arg0);
        updateSystem__11gfPadSystemFv(pad);
        fn_80147394();

        if (arg0->flags.b.d4 || arg0->isD5() || !arg0->flags.b.d3) {
            goto blocked;
        }
        {
            if (g_gfShutdownManager[0xD] == 1 ||
                g_gfShutdownManager[0xC] != 0) {
                shut = 0;
            } else {
                u8 s = g_gfShutdownManager[0];
                shut = 0;
                if (((s >> 6U) & 1) || ((s >> 5U) & 1) ||
                    ((s >> 4U) & 1)) {
                    shut = 1;
                }
            }
            if (shut) {
                goto blocked;
            }
        }
        if (0) {
        blocked:
            PAD_COUNTER(pad) = 0;
            clearPadQueue__11gfPadSystemFv(pad);
            arg0->flags.b.e0 = 0;
            fn_80022F84(g_gfFileIOManager);
        } else {
            if (arg0->flags.b.e7) {
                PAD_COUNTER(pad) = 0;
                clearPadQueue__11gfPadSystemFv(pad);
            }

            if (arg0->isE6()) {
                if (arg0->flags.b.d2) {
                    getInstance__8ipSwitchFv();
                    if (fn_8004AD5C() != 0) {
                        r20 = 3;
                    } else {
                        s32 v = 1;
                        s32 t = PAD_COUNTER(pad);
                        if (t > 1) {
                            v = t;
                        }
                        r20 = 3;
                        if (v < 3) {
                            r20 = v;
                        }
                        consumeFrameCounter__11gfPadSystemFi(pad, r20);
                        fn_800177D4(arg0, (u8)r20);
                    }
                } else {
                    arg0->unk104 = 0;
                    r20 = arg0->unkF4;
                    arg0->flags.b.e0 = 0;
                    arg0->flags.b.f7 = 0;
                }

                r24 = 0;
                arg0->unkFC -= arg0->unkF8 * r20;
                while (arg0->unkFC <= 0) {
                    r24++;
                    arg0->unkFC += 0x3C;
                }

                r25 = 0;
                r19 = 0;
                while (r19 < r24) {
                    r20 = fn_80017618(arg0, r19);
                    if (r24 > 1 && r19 == 0) {
                        clearPadEdgeRepert__11gfPadSystemFv(pad);
                    }
                    if (r20 != 0) {
                        break;
                    }
                    getInstance__8ipSwitchFv();
                    if (fn_8004ADD0() != 0) {
                        break;
                    }
                    if (!arg0->flags.b.d2) {
                        break;
                    }
                    r25++;
                    r19++;
                }

                if (((arg0->flags.word >> 27) & 4) != 0) {
                    PAD_COUNTER(pad) = 0;
                    clearPadQueue__11gfPadSystemFv(pad);
                }
            }
        }

        check__12gfErrorCheckFv(fn_801473A0());
        update__14gfErrorManagerFv(lbl_8059FFB0);
        if (lbl_805A0078 != 0) {
            fn_80030808(lbl_805A0078);
        }
        if (lbl_805A00FC != 0) {
            fn_8005A470(lbl_805A00FC);
        }
        fn_800737E4(g_sndSystem);
        fn_80146950(g_Network);

        if (arg0->flags.b.d4) {
            fn_801B5AC8();
            fn_801F0248();
            fn_801F3194();
            fn_80023AE4(&arg0->unk58);
            process__14gfCallBackListFv(arg0->unk114);
            renderPre__14gfErrorManagerFv(lbl_8059FFB0);
            render__14gfErrorManagerFv(lbl_8059FFB0);
            fn_800374DC(g_gfHomeMenu, &arg0->unk58);
            if (arg0->isD1()) {
                arg0->flags.b.d1 = 0;
            }
        } else {
            fn_8001789C(arg0);
        }

        f27 = lbl_805A13EC * (lbl_805A13DC / (f32)(*(u32*)0x800000F8 >> 2)) * (f32)(s32)(OSGetTick() - tick0);

        f1 = getRealTimeRate__13gfSlowManagerFv();
        if (r25 == 0) {
            r25 += 1;
        }
        if (f1 > lbl_805A13DC) {
            f1 = lbl_805A13DC;
        }
        fn_80076D00(g_sndSystem, f1 * ((f32)r25 / f27));
        fn_80023C70(&arg0->unk58);
        fn_80036C5C(g_gfHomeMenu);
        arg0->unk100++;
    }
}
