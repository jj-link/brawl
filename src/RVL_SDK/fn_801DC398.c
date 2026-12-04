#include <types.h>
#include <revolution/OS/OSFont.h>
#pragma force_active on

/* The instructions match, but four constant-data relocations differ. */
extern BOOL fn_801DFE70(void* dst, s32 size, s32 offset);
extern u32 fn_801DBFEC(u16 encode, u16 code);
extern void fn_801DC120(void* dst, OSFontHeader* font);
extern u16 lbl_805A3738;
extern u16 lbl_805A373A;
extern u16 lbl_805A373C;
extern u16 lbl_805A373E;

static void ReadROM(void* dst, s32 size, s32 src) {
    s32 blockSize;

    while (size > 0) {
        blockSize = (size <= 256) ? size : 256;
        size -= blockSize;

        while (!fn_801DFE70(dst, blockSize, src)) {
            ;
        }

        src += blockSize;
        dst = (u8*)dst + blockSize;
    }
}

static u32 GetFontSize(const u8* dst) {
    if (dst[0] == 'Y' && dst[1] == 'a' && dst[2] == 'y') {
        return *(const u32*)(dst + 4);
    }
    return 0;
}

u32 fn_801DC398(void* dst, u16 encode, OSFontHeader* font) {
    u8* tex;
    int i;
    u32 code;
    u32 size;
    s32 sheet;
    s32 numRestTex;
    s32 row;
    s32 col;
    u8* tmp;

    if (encode == OS_FONT_ENCODE_SJIS) {
        ReadROM(dst, 0x4D000, 0x1AFF00);
    } else {
        ReadROM(dst, 0x3000, 0x1FCF00);
    }

    size = GetFontSize(dst);
    if (size == 0) {
        return 0;
    }

    fn_801DC120(dst, font);

    if (encode == OS_FONT_ENCODE_SJIS) {
        const u16 pixel0 = lbl_805A3738;
        const u16 pixel1 = lbl_805A373A;
        const u16 pixel2 = lbl_805A373C;
        const u16 pixel3 = lbl_805A373E;

        code = fn_801DBFEC(encode, 'T');
        sheet = (s32)code / (font->sheetNumCol * font->sheetNumRow);
        numRestTex = code - (sheet * (font->sheetNumCol * font->sheetNumRow));
        row = numRestTex / font->sheetNumCol;
        col = numRestTex - row * font->sheetNumCol;
        row *= font->cellHeight;
        col *= font->cellWidth;
        tex = (u8*)font + font->sheetImageOfs;
        tex += sheet * font->sheetSize / 2;

        i = 4;
        tmp = tex + (((font->sheetWidth / 8) * 32) / 2) * ((row + i) / 8);
        tmp += (col / 8) * 16;
        tmp += ((row + i) % 8) * 2;
        tmp += (col % 8) / 4;
        *(u16*)tmp = pixel0;

        i = 5;
        tmp = tex + (((font->sheetWidth / 8) * 32) / 2) * ((row + i) / 8);
        tmp += (col / 8) * 16;
        tmp += ((row + i) % 8) * 2;
        tmp += (col % 8) / 4;
        *(u16*)tmp = pixel1;

        i = 6;
        tmp = tex + (((font->sheetWidth / 8) * 32) / 2) * ((row + i) / 8);
        tmp += (col / 8) * 16;
        tmp += ((row + i) % 8) * 2;
        tmp += (col % 8) / 4;
        *(u16*)tmp = pixel2;

        i = 7;
        tmp = tex + (((font->sheetWidth / 8) * 32) / 2) * ((row + i) / 8);
        tmp += (col / 8) * 16;
        tmp += ((row + i) % 8) * 2;
        tmp += (col % 8) / 4;
        *(u16*)tmp = pixel3;
    }

    return size;
}
