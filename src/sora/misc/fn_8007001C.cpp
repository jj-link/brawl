#include <types.h>
#include <ms/ms_char_writer.h>
#include <nw4r/ut/ut_Font.h>
#include <revolution/GX.h>
#include <revolution/GX/GXHardware.h>

#pragma force_active on

// CodeWarrior checker: 99.4% match. Texture-coordinate registers,
// one FIFO store's placement, and two constant relocations still differ.

extern "C" void fn_801F28F0(void*, u32, u16, u16, u32, u32, u32, u8);
extern "C" void fn_801F2B44(void*, s32, s32, s32, s32, s32, f32, f32, f32);
extern "C" void fn_801F2FB0(void*, s32);

struct TexFilter {
    s32 min;
    s32 mag;

    bool operator!=(const TexFilter& other) const {
        return min != other.min || mag != other.mag;
    }
};

struct TexKey {
    s32 a;
    u32 tex;
    TexFilter filter;

    bool operator!=(const TexKey& other) const {
        return a != other.a || tex != other.tex || filter != other.filter;
    }
};

extern TexKey lbl_80497EC8;
extern f32 lbl_805A1A70, lbl_805A1A74, lbl_805A1A98;

#define VTX(px, py, pz, col, u, v) \
    do { \
        GXPosition3f32((px), (py), (pz)); \
        GXColor1u32((col)); \
        GXTexCoord2u16((u), (v)); \
    } while (0)

static inline void OffsetGlyphEdges(const f32& first, const f32& second,
                                    f32 offset, f32& a, f32& b)
{
    a = first + offset;
    b = second + offset;
}

static inline void DrawGlyphQuad(const f32& left, const f32& top,
                                 f32 right, const f32& bottom,
                                 f32 z, u32 color, u16 u0, u16 v0, u16 u1, u16 v1)
{
    VTX(left, top, z, color, u0, v0);
    VTX(right, top, z, color, u1, v0);
    VTX(right, bottom, z, color, u1, v1);
    VTX(left, bottom, z, color, u0, v1);
}

extern "C" void PrintGlyph__Q22ms10CharWriterFfffCPv(
    ms::CharWriter* self, f32 x, f32 y, f32 z, const nw4r::ut::Glyph* g)
{
    u16 cellX = g->cellX;
    const u16& cellY = g->cellY;
    const u8& gh = g->height;
    const u8& gw = g->widths.glyphWidth;
    u16 texW = g->texWidth;
    u16 texH = g->texHeight;
    u16 U0 = (u16)(((u32)cellX << 15) / texW);
    u16 V0 = (u16)(((u32)cellY << 15) / texH);
    u16 U1 = (u16)(((u32)(cellX + gw) << 15) / texW);
    u16 V1 = (u16)(((u32)(cellY + gh) << 15) / texH);
    f32 vx31, vx30, vy29, vy28, vz27;

    if ((u8)self->_76[0] != 0) {
        f32 s = self->m_scale;
        vx31 = x * s;
        vy29 = -y * s;
        vz27 = lbl_805A1A98;
        vy28 = s * -(y + self->m_fontScaleY * ((f32)gh * self->m_104));
        vx30 = s * (x + self->m_unknownFontWidthModifier *
                           (self->m_fontScaleX * ((f32)gw * self->m_104)));
    } else {
        vy29 = y;
        vx31 = x;
        vz27 = lbl_805A1A70;
        vy28 = y + self->m_fontScaleY * ((f32)gh * self->m_104);
        vx30 = x + self->m_unknownFontWidthModifier *
                       (self->m_fontScaleX * ((f32)gw * self->m_104));
    }

    TexKey key;
    key.a = 0;
    key.tex = (u32)g->pTexture;
    key.filter = *reinterpret_cast<const TexFilter*>(&self->m_56);
    const bool need = key != lbl_80497EC8;
    if (need) {
        GXTexObj buf;
        fn_801F28F0(&buf, (u32)g->pTexture, texW, texH, (u32)g->texFormat, 0, 0, 0);
        fn_801F2B44(&buf, self->m_56, self->m_60, 0, 0, 0,
                    lbl_805A1A70, lbl_805A1A70, lbl_805A1A70);
        fn_801F2FB0(&buf, 0);
        lbl_80497EC8 = key;
    }

    if (lbl_805A1A70 == self->m_edgeWidth || self->_84 != 0) {
        GXBegin(GX_QUADS, GX_VTXFMT0, 4);
        VTX(vx31, vy29, vz27, *(const u32*)&self->m_colorRect.m_topLeft, U0, V0);
        VTX(vx30, vy29, vz27, *(const u32*)&self->m_colorRect.m_topRight, U1, V0);
        VTX(vx30, vy28, vz27, *(const u32*)&self->m_colorRect.m_bottomRight, U1, V1);
        VTX(vx31, vy28, vz27, *(const u32*)&self->m_colorRect.m_bottomLeft, U0, V1);
        return;
    }

    GXBegin(GX_QUADS, GX_VTXFMT0, 36);
    f32 f4s = ((u8)self->_76[0] != 0) ? self->m_scale : lbl_805A1A74;
    f32 ew = self->m_edgeWidth;
    f32 zz = z + vz27;
    f32 A = f4s * (self->m_unknownFontWidthModifier *
                    (self->m_104 * (ew * self->m_fontScaleX)));
    f32 B = f4s * (self->m_unknownFontWidthModifier *
                    (self->m_104 * (ew * self->m_fontScaleY)));

    GXColor ecol;
    ecol.r = self->m_edgeColor.r;
    ecol.g = self->m_edgeColor.g;
    ecol.b = self->m_edgeColor.b;
    ecol.a = self->m_edgeColor.a;

    f32 P1x = vx31 + -A;
    f32 P1y = vy29 + -B;
    f32 P2x = vx30 + -A;
    f32 P2y = vy28 + -B;
    u32 ec = *(const u32*)&ecol;

    DrawGlyphQuad(P1x, P1y, P2x, P2y, zz, ec, U0, V0, U1, V1);
    DrawGlyphQuad(vx31, P1y, vx30, P2y, zz, ec, U0, V0, U1, V1);

    f32 Q1x, Q2x;
    OffsetGlyphEdges(vx31, vx30, A, Q1x, Q2x);
    DrawGlyphQuad(Q1x, P1y, Q2x, P2y, zz, ec, U0, V0, U1, V1);
    DrawGlyphQuad(Q1x, vy29, Q2x, vy28, zz, ec, U0, V0, U1, V1);

    f32 Q1y = vy29 + B;
    f32 Q2y = vy28 + B;
    DrawGlyphQuad(Q1x, Q1y, Q2x, Q2y, zz, ec, U0, V0, U1, V1);
    DrawGlyphQuad(vx31, Q1y, vx30, Q2y, zz, ec, U0, V0, U1, V1);
    DrawGlyphQuad(P1x, Q1y, P2x, Q2y, zz, ec, U0, V0, U1, V1);
    DrawGlyphQuad(P1x, vy29, P2x, vy28, zz, ec, U0, V0, U1, V1);

    zz += vz27;
    VTX(vx31, vy29, zz, *(const u32*)&self->m_colorRect.m_topLeft, U0, V0);
    VTX(vx30, vy29, zz, *(const u32*)&self->m_colorRect.m_topLeft, U1, V0);
    VTX(vx30, vy28, zz, *(const u32*)&self->m_colorRect.m_topLeft, U1, V1);
    VTX(vx31, vy28, zz, *(const u32*)&self->m_colorRect.m_topLeft, U0, V1);
}

#undef VTX
