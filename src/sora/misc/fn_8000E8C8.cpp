#include <mt/mt_matrix.h>
#include <gf/gf_draw.h>
#include <revolution/GX.h>
#include <types.h>

#pragma force_active on

extern "C" {
int fn_8002569C(void);
void fn_801F51DC(const void*, unsigned int);
void fn_801F52E4(int);
void fn_801EFB10(void);
void fn_801EF280(int, int);
void fn_801EFB44(int, int, int, int, int);
void fn_801F2FB0(int, int);
void fn_801F256C(GXChannelID, GXColor);
void fn_801F55EC(int);

extern const float lbl_805A1358;
extern const float lbl_805A135C;
extern float lbl_805A1360;
}

extern "C" void fn_8000E8C8(const GXColor* arg0, float farg0, float farg1, float farg2)
{
    Matrix sp10(true);
    sp10.setIdentity();

    int temp_r3 = fn_8002569C();
    if (temp_r3 != 0) {
        float f31 = -farg0;
        float f30 = lbl_805A1358 * farg0;
        float f1, f2, f3, f4;

        fn_801F51DC(&sp10, 0);
        fn_801F52E4(0);
        GXSetZMode(1, GX_ALWAYS, 0);
        gfDrawSetVtxPosColorTexPrimEnvironment();
        fn_801F2FB0(temp_r3, 0);
        fn_801EFB10();
        fn_801EF280(9, 1);
        fn_801EF280(0xD, 1);
        fn_801EFB44(1, 9, 1, 4, 0);
        fn_801EFB44(1, 0xD, 1, 4, 0);
        fn_801F55EC(1);
        GXSetCullMode(GX_CULL_NONE);
        GXSetChanCtrl(GX_COLOR0A0, 0, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);

        fn_801F256C(GX_COLOR0A0, *arg0);

        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
        GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);
        GXSetZMode(0, GX_ALWAYS, 0);
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 4);

        f1 = lbl_805A135C;
        f3 = farg2 + f1;
        f4 = farg0 - f30;
        f2 = f31 + f30;
        f1 = farg1 + f1;

        WGPIPE.f = f31;
        WGPIPE.f = farg0;
        WGPIPE.f = -10.0f;
        WGPIPE.f = farg1;
        WGPIPE.f = farg2;
        WGPIPE.f = f31;
        WGPIPE.f = f4;
        WGPIPE.f = lbl_805A1360;
        WGPIPE.f = farg1;
        WGPIPE.f = f3;
        WGPIPE.f = f2;
        WGPIPE.f = farg0;
        WGPIPE.f = lbl_805A1360;
        WGPIPE.f = f1;
        WGPIPE.f = farg2;
        WGPIPE.f = f2;
        WGPIPE.f = f4;
        WGPIPE.f = lbl_805A1360;
        WGPIPE.f = f1;
        WGPIPE.f = f3;

        fn_801F55EC(0);
        GXSetCullMode(GX_CULL_BACK);
    }
}
