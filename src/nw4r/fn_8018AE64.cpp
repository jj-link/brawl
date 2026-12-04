#include <types.h>
#include <revolution/TPL/TPL.h>

#pragma force_active on

struct Dest {
    void* image;
    void* palette;
    u16 width, height;
    f32 minLod, maxLod;
    s16 lodBias;
    u16 paletteEntries;
    unsigned int format : 4;
    unsigned int mipmap : 1;
    unsigned int wrapS : 2;
    unsigned int wrapT : 2;
    unsigned int minFilter : 3;
    unsigned int magFilter : 3;
    unsigned int pad2 : 1;
    unsigned int edgeLod : 1;
    unsigned int pad3 : 2;
    unsigned int paletteFormat : 2;
    unsigned int pad4 : 11;
};

extern "C" void fn_8025BF24(TPLPalette*);
extern "C" TPLDescriptor* fn_8025C038(TPLPalette*, u32);
extern "C" void fn_8018AF4C(Dest*, const TPLDescriptor*);

extern "C" void fn_8018AE64(Dest* dest, TPLPalette* palette, u32 id) {
    if ((u32)palette->descriptors < 0x80000000UL) {
        fn_8025BF24(palette);
    }
    const TPLDescriptor* descriptor = fn_8025C038(palette, id);
    fn_8018AF4C(dest, descriptor);
    const TPLHeader* texture = descriptor->texHeader;
    GXTexWrapMode wrapS = texture->wrapS;
    GXTexWrapMode wrapT = texture->wrapT;
    dest->wrapS = wrapS;
    dest->wrapT = wrapT;
}