#include <revolution/TPL/TPL.h>
#pragma force_active on
#pragma opt_common_subs off

struct Dest {
    void* image;
    void* palette;
    u16 width, height;
    f32 minLod, maxLod;
    s16 lodBias;
    u16 paletteEntries;
    unsigned int format : 4;
    unsigned int mipmap : 1;
    unsigned int pad : 4;
    unsigned int minFilter : 3;
    unsigned int magFilter : 3;
    unsigned int pad2 : 1;
    unsigned int edgeLod : 1;
    unsigned int pad3 : 2;
    unsigned int paletteFormat : 2;
    unsigned int pad4 : 11;
};

inline void setFilters(Dest* dest, u32 min, u32 mag) {
    dest->minFilter = min;
    dest->magFilter = mag;
}

inline void setLodRange(Dest* dest, f32 min, f32 max) {
    dest->maxLod = max;
    dest->minLod = min;
}

inline void setSize(Dest* dest, u32 height, u32 width) {
    dest->width = width;
    dest->height = height;
}

extern "C" const f32 lbl_805A3140;

inline void setLodBias(Dest* dest, f32 bias) {
    dest->lodBias = (s16)(lbl_805A3140 * bias);
}

extern "C" void fn_8018AF4C(Dest* dest, const TPLDescriptor* descriptor) {
    const TPLHeader* texture = descriptor->texHeader;
    const TPLClutHeader* palette = descriptor->clutHeader;

    dest->image = texture->data;
    setSize(dest, texture->height, texture->width);
    dest->format = texture->format;
    dest->mipmap = texture->minLod != texture->maxLod;
    setFilters(dest, texture->minFilt, texture->magFilt);
    setLodRange(dest, texture->minLod, texture->maxLod);
    setLodBias(dest, texture->lodBias);
    dest->edgeLod = texture->edgeLodEnable != 0;
    if (palette) {
        dest->palette = palette->data;
        dest->paletteFormat = palette->format;
        dest->paletteEntries = palette->numEntries;
    } else {
        dest->palette = 0;
        dest->paletteFormat = 0;
        dest->paletteEntries = 0;
    }
}