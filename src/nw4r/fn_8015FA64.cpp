#include <types.h>
#define private public
#include <nw4r/ut/ut_CharWriter.h>
#undef private
#include <nw4r/ut/ut_Font.h>

#pragma force_active on
#pragma fp_contract off

typedef nw4r::ut::CharWriter Writer;
typedef nw4r::ut::Glyph Glyph;

extern "C" {
extern Writer::LoadingTexture lbl_8049EDA0;
extern const f32 lbl_805A2BB8;
void fn_801F28F0(GXTexObj*, void*, u16, u16, GXTexFmt, GXTexWrapMode, GXTexWrapMode, GXBool);
void fn_801F2B44(GXTexObj*, GXTexFilter, GXTexFilter, GXBool, GXBool, GXAnisotropy, f32, f32, f32);
void fn_801F2FB0(GXTexObj*, GXTexMapID);
}

static inline void LoadGlyphTexture(Writer* writer, const Glyph& glyph, GXTexMapID slot)
{
    Writer::LoadingTexture key;
    key.slot = slot;
    key.texture = glyph.pTexture;
    key.filter = writer->mFilter;
    const bool reload = key != lbl_8049EDA0;
    if (reload) {
        GXTexObj texture;
        fn_801F28F0(&texture, glyph.pTexture, glyph.texWidth, glyph.texHeight, glyph.texFormat,
                    GX_CLAMP, GX_CLAMP, 0);
        fn_801F2B44(&texture, writer->mFilter.atSmall, writer->mFilter.atLarge, 0,
                    0, GX_ANISO_1, lbl_805A2BB8, lbl_805A2BB8, lbl_805A2BB8);
        fn_801F2FB0(&texture, slot);
        lbl_8049EDA0 = key;
    }
}

extern "C" void fn_8015FA64(Writer* writer, const Glyph& glyph, f32 x, f32 y, f32 z)
{
    const f32 right = x + (f32)glyph.widths.glyphWidth * writer->mScale.x;
    const f32 bottom = y + (f32)glyph.height * writer->mScale.y;
    const u16 s0 = (u16)(((u32)glyph.cellX << 15) / glyph.texWidth);
    const u16 t0 = (u16)(((u32)glyph.cellY << 15) / glyph.texHeight);
    const u16 s1 = (u16)(((u32)(glyph.cellX + glyph.widths.glyphWidth) << 15) / glyph.texWidth);
    const u16 t1 = (u16)(((u32)(glyph.cellY + glyph.height) << 15) / glyph.texHeight);

    LoadGlyphTexture(writer, glyph, GX_TEXMAP0);
    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
    GXPosition3f32(x, y, z);
    GXColor1u32((u32)writer->mVertexColor.lu);
    GXTexCoord2u16(s0, t0);
    GXPosition3f32(right, y, z);
    GXColor1u32((u32)writer->mVertexColor.ru);
    GXTexCoord2u16(s1, t0);
    GXPosition3f32(right, bottom, z);
    GXColor1u32((u32)writer->mVertexColor.rd);
    GXTexCoord2u16(s1, t1);
    GXPosition3f32(x, bottom, z);
    GXColor1u32((u32)writer->mVertexColor.ld);
    GXTexCoord2u16(s0, t1);
}
