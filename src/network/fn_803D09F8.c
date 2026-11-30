#define GXSetTevAlphaIn fn_801F3C70
#define GXSetTevSwapMode fn_801F3F20
#define GXLoadPosMtxImm fn_801F51DC
#define GXLoadNrmMtxImm fn_801F5258
#define GXSetCurrentMtx fn_801F52E4
#define GXSetVtxDesc fn_801EF280
#define GXSetTevColorIn fn_801F3C30
#define GXSetArray fn_801F0208
#define GXCallDisplayList fn_801F4EAC
#define GXSetTevColorOp fn_801F3CB0
#define GXLoadTexObj fn_801F2FB0

#include <types.h>

typedef struct RFLMiddleDB RFLMiddleDB;

#include <RVLFaceLib/RFLi_Model.h>
#pragma force_active on

extern void fn_801F3E24(GXTevKColorID, const GXColor *);

extern const char lbl_8041AD18[];

#define PALETTE(offset) ((const GXColor *)(base + (offset)))
#define SET_PALETTE_COLOR(color, table, index)                         \
    do {                                                               \
        GXTevKColorID id = setting->tevKColorID;                        \
        const GXColor *palette = (table);                               \
        u8 entryIndex = (index);                                       \
        const GXColor *entry = palette + entryIndex;                    \
        (color).r = ((const u8 *)(entryIndex * sizeof(GXColor)))[(u32)palette]; \
        (color).g = entry->g;                                           \
        (color).b = entry->b;                                           \
        (color).a = entry->a;                                           \
        fn_801F3E24(id, &(color));                                      \
    } while (0)

void fn_803D09F8(const RFLCharModel *model, const RFLDrawCoreSetting *setting)
{
    const char *base = lbl_8041AD18;
    RFLiCharModel *model_ = (RFLiCharModel *)model;
    RFLiCharModelRes *res = model_->res;
    GXColor beard, faceline, hair, cap, face;

    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO,
                    GX_CA_KONST);
    GXSetTevSwapMode(GX_TEVSTAGE0, setting->tevSwapTable, setting->tevSwapTable);
    GXSetTevSwapMode(GX_TEVSTAGE0, setting->tevSwapTable, setting->tevSwapTable);
    {
        GXCullMode mode = GX_CULL_BACK;
        if (setting->reverseCulling)
            mode = GX_CULL_FRONT;
        GXSetCullMode(mode);
    }

    GXLoadPosMtxImm(model_->posMtx, setting->posNrmMtxID);
    GXLoadNrmMtxImm(model_->nrmMtx, setting->posNrmMtxID);
    GXSetCurrentMtx(setting->posNrmMtxID);
    GXSetTexCoordGen(setting->txcID, GX_TG_MTX2x4, GX_TG_POS, 60);
    GXSetVtxDesc(GX_VA_TEX0, GX_NONE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL,
                  GX_COLOR_NULL);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO,
                    GX_CC_KONST);

    if (res->beardDlSize) {
        SET_PALETTE_COLOR(beard, PALETTE(0x80), res->beardColor);
        GXSetArray(GX_VA_POS, res->beardVtxPos, VTX_POS_SIZE);
        GXSetArray(GX_VA_NRM, res->beardVtxNrm, VTX_NRM_SIZE);
        GXCallDisplayList(res->beardDl, res->beardDlSize);
    }

    SET_PALETTE_COLOR(faceline, PALETTE(0x48), res->facelineColor);
    if (res->noseDlSize) {
        GXSetArray(GX_VA_POS, res->noseVtxPos, VTX_POS_SIZE);
        GXSetArray(GX_VA_NRM, res->noseVtxNrm, VTX_NRM_SIZE);
        GXCallDisplayList(res->noseDl, res->noseDlSize);
    }

    if (res->flipHair) {
        GXCullMode mode = GX_CULL_FRONT;
        if (setting->reverseCulling)
            mode = GX_CULL_BACK;
        GXSetCullMode(mode);
    }

    if (res->foreheadDlSize) {
        GXSetArray(GX_VA_POS, res->foreheadVtxPos, VTX_POS_SIZE);
        GXSetArray(GX_VA_NRM, res->foreheadVtxNrm, VTX_NRM_SIZE);
        GXCallDisplayList(res->foreheadDl, res->foreheadDlSize);
    }

    if (res->hairDlSize) {
        SET_PALETTE_COLOR(hair, PALETTE(0x60), res->hairColor);
        GXSetArray(GX_VA_POS, res->hairVtxPos, VTX_POS_SIZE);
        GXSetArray(GX_VA_NRM, res->hairVtxNrm, VTX_NRM_SIZE);
        GXCallDisplayList(res->hairDl, res->hairDlSize);
    }

    GXSetTevOrder(GX_TEVSTAGE0, setting->txcID, setting->texMapID, GX_COLOR_NULL);
    GXSetTexCoordGen(setting->txcID, GX_TG_MTX2x4, GX_TG_TEX0, 60);
    GXSetVtxDesc(GX_VA_TEX0, GX_INDEX8);

    if (res->capDlSize) {
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_KONST, GX_CC_TEXC,
                        GX_CC_KONST);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, (GXTevScale)3,
                        1, setting->tevOutRegID);
        SET_PALETTE_COLOR(cap, PALETTE(0xb8), res->favoriteColor);
        GXLoadTexObj(&res->capTexObj, setting->texMapID);
        GXSetArray(GX_VA_POS, res->capVtxPos, VTX_POS_SIZE);
        GXSetArray(GX_VA_NRM, res->capVtxNrm, VTX_NRM_SIZE);
        GXSetArray(GX_VA_TEX0, res->capVtxTxc, VTX_TXC_SIZE);
        GXCallDisplayList(res->capDl, res->capDlSize);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, (GXTevScale)0,
                        1, setting->tevOutRegID);
    }

    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_KONST, GX_CC_TEXC, GX_CC_TEXA,
                    GX_CC_ZERO);
    SET_PALETTE_COLOR(face, PALETTE(0x48), res->facelineColor);
    GXSetTevSwapMode(GX_TEVSTAGE0, setting->tevSwapTable,
                     (GXTevSwapSel)(setting->tevSwapTable + 1));

    if (res->flipHair) {
        GXCullMode mode = GX_CULL_BACK;
        if (setting->reverseCulling)
            mode = GX_CULL_FRONT;
        GXSetCullMode(mode);
    }

    GXLoadTexObj(&res->faceTexObj, setting->texMapID);
    GXSetArray(GX_VA_POS, res->faceVtxPos, VTX_POS_SIZE);
    GXSetArray(GX_VA_NRM, res->faceVtxNrm, VTX_NRM_SIZE);
    GXSetArray(GX_VA_TEX0, res->faceVtxTxc, VTX_TXC_SIZE);
    GXCallDisplayList(res->faceDl, res->faceDlSize);
}
