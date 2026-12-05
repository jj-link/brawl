#include <types.h>
#include <nw4r/ut/ut_Font.h>
#include <revolution/OS.h>
#define private public
#include <nw4r/ut/ut_RomFont.h>
#undef private

#pragma force_active on

extern "C" {
extern u16 lbl_8059E868;
const char* fn_801DCD08(const char*, void**, u32*, u32*, u32*);
}

extern "C" void fn_8015DDCC(const nw4r::ut::RomFont* self, nw4r::ut::Glyph* out, u32 c, s32 unused, s32 r7) {
    u32 r5 = c;
    void* texture;
    u32 x, y, width;
    char buf[3];
    s32 r0, r0b;
    u8 lo, hi, t;
    switch ((s32)lbl_8059E868) {
    case 0:
        r7 = 0;
        if (r5 >= 0x20 && r5 <= 0xFF) r7 = 1;
        break;
    case 1:
        if (r5 > 0xFF) r0 = 0;
        else {
            r0 = 0;
            if ((r5 >= 0x20 && r5 <= 0x7E) || (r5 >= 0xA1 && r5 <= 0xDF)) r0 = 1;
        }
        r7 = 1;
        if (r0 == 0) {
            hi = (u8)(r5 >> 8);
            lo = (u8)r5;
            r0b = 0;
            if (hi >= 0x81 && hi <= 0x98 && lo >= 0x40 && lo <= 0xFC) r0b = 1;
            if (r0b == 0) r7 = 0;
        }
        break;
    }
    r5 = r7 ? r5 : self->mAlternateChar;
    t = (u8)((r5 >> 8) & 0xFF);
    if (t == 0) {
        buf[0] = (u8)r5;
        buf[1] = 0;
    } else {
        buf[0] = t;
        buf[1] = (u8)r5;
        buf[2] = 0;
    }
    fn_801DCD08(buf, &texture, &x, &y, &width);
    const OSFontHeader* header = self->mFontHeader;
    out->pTexture = texture;
    out->widths.left = 0;
    out->widths.glyphWidth = width;
    out->widths.charWidth = width;
    out->height = self->mFontHeader->cellHeight;
    out->texFormat = GX_TF_I4;
    out->texWidth = self->mFontHeader->sheetWidth;
    out->texHeight = self->mFontHeader->sheetHeight;
    out->cellX = x;
    out->cellY = y;
}
