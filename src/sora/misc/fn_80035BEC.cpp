#include <types.h>
#include <mt/mt_matrix.h>
#include <nw4r/ut/ut_Color.h>
#include <revolution/GX.h>

#pragma force_active on

extern "C" {

void fn_801A7550(void* self, void* value);
void fn_801A7558(void* self);
void fn_801A7A5C(void* self, float f1, float f2, float f3, float f4, float f5, float f6);
void fn_801A7ABC(void* self, float f1, float f2, float f3, float f4);
void fn_801A7B58(void* self, float f1, float f2);
void fn_801A8048(void* self);
void fn_801A80CC(void* self);
void fn_801A8194(void* self);
void fn_801A81B8(void* self);
void fn_801F0248(void);
void fn_801F1394(int);
void fn_801F3194(void);
void fn_801F4010(int, int, int);
void fn_801F3F20(int, int, int);
void fn_801F3F5C(int, int, int, int, int);
void fn_801F45A8(int, int, int);
void fn_801F471C(int);
void fn_801F4748(int);
void fn_801F2494(GXChannelID, GXColor);
void fn_801F256C(GXChannelID, GXColor);
void fn_801F3AFC(int);
void fn_801EFB10(void);
void fn_801EF280(int, int);
void fn_801EFB44(int, int, int, int, int);
void fn_801F52E4(int);
void* fn_801A12A0();
void fn_801F47D8(int, int);
void fn_801F1B2C(u8, void*, int, void*);
void fn_801F55EC(int);
void fn_801F51DC(void*, unsigned int);
extern f32 lbl_805A1608;
extern f32 lbl_805A1618;
extern f32 lbl_805A165C;

}

extern "C" void fn_80035BEC(u8* arg0) {
    nw4r::ut::Color white;
    void* spObj;
    Matrix sp18(true);
    u8 sp48[0x110];
    s32 temp_r31;
    s32 temp_r30;
    f32 temp_f31;
    f32 temp_f30;
    u8* temp_r31_2;

    temp_r31 = *(u16*)(arg0 + 0x44);
    temp_r30 = *(u16*)(arg0 + 0x46);
    fn_801A7550(&spObj, sp48);
    fn_801A7558(&spObj);
    fn_801A7A5C(&spObj, lbl_805A1608, (f32)temp_r30, lbl_805A1608, (f32)temp_r31, lbl_805A1608, lbl_805A1618);
    fn_801A7ABC(&spObj, lbl_805A1608, lbl_805A1608, (f32)temp_r31, (f32)temp_r30);
    fn_801A7B58(&spObj, lbl_805A1608, lbl_805A1618);
    fn_801A8048(&spObj);
    fn_801A80CC(&spObj);
    fn_801A8194(&spObj);
    fn_801A81B8(&spObj);
    GXSetAlphaCompare(GX_ALWAYS, 0, (GXAlphaOp)0, GX_ALWAYS, 0);
    fn_801F0248();
    fn_801F1394(0);
    fn_801F3194();
    fn_801F4010(0, 0x11, 0);
    fn_801F3F20(0, 0, 0);
    fn_801F3F5C(0, 0, 1, 2, 3);
    fn_801F45A8(0, 0, 0);
    fn_801F471C(1);
    fn_801F4748(1);
    GXSetNumTexGens(0);
    GXSetChanCtrl(GX_COLOR0A0, 0, GX_SRC_REG, GX_SRC_REG, (GXLightID)0, GX_DF_NONE, GX_AF_NONE);
    GXSetChanCtrl(GX_COLOR1A1, 0, GX_SRC_REG, GX_SRC_REG, (GXLightID)0, GX_DF_NONE, GX_AF_NONE);
    fn_801F2494(GX_COLOR0A0, white);
    fn_801F256C(GX_COLOR0A0, white);
    GXSetNumChans(1);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, GX_COLOR0A0);
    GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
    GXSetNumTevStages(1);
    fn_801F3AFC(0);
    GXSetNumIndStages(0);
    GXSetBlendMode(GX_BM_NONE, GX_BL_ZERO, GX_BL_ZERO, (GXLogicOp)3);
    GXSetZCompLoc(1);
    GXSetZMode(1, GX_ALWAYS, 1);
    fn_801F471C(1);
    fn_801F55EC(1);
    sp18.setIdentity();
    fn_801F51DC(&sp18, 0);
    fn_801EFB10();
    fn_801EF280(9, 1);
    fn_801EFB44(0, 9, 1, 4, 0);
    temp_f31 = (f32)temp_r30;
    temp_f30 = (f32)temp_r31;
    fn_801F52E4(0);
    GXBegin((GXPrimitive)0x98, (GXVtxFmt)0, 4);
    WGPIPE.f = lbl_805A1608;
    WGPIPE.f = lbl_805A1608;
    WGPIPE.f = lbl_805A165C;
    WGPIPE.f = temp_f30;
    WGPIPE.f = lbl_805A1608;
    WGPIPE.f = lbl_805A165C;
    WGPIPE.f = lbl_805A1608;
    WGPIPE.f = temp_f31;
    WGPIPE.f = lbl_805A165C;
    WGPIPE.f = temp_f30;
    WGPIPE.f = temp_f31;
    WGPIPE.f = lbl_805A165C;
    temp_r31_2 = (u8*)fn_801A12A0();
    fn_801F47D8(0, 0);
    fn_801F1B2C(temp_r31_2[0x19], temp_r31_2 + 0x1A, 1, temp_r31_2 + 0x32);
}
