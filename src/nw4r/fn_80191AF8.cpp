#pragma force_active on
#include <types.h>
extern "C" void fn_80191AF8(u32** obj, u32 channel, u8 enable, int ambient, int material, int lights, int diffuse, int attenuation) {
    u32 value;
    u32 base;
    u32 nontwo;
    u32 nonzero;
    u32 high;
    u32* self;
    u32* dst;
    self = *obj + (channel & 1) * 5;
    if ((channel & 2) == 0) dst = self + 3;
    else dst = self + 4;
    base = (u32)enable << 1;
    high = (lights << 7) & 0x7800;
    nonzero = (attenuation != 0) << 10;
    nontwo = (attenuation != 2) << 9;
    base = (ambient << 6) | (((lights & 15) << 2) | (material | base));
    if (attenuation == 0) diffuse = 0;
    value = (base | (diffuse << 7));
    value = (s32)((nontwo | value));
    value = (high | (s32)(nonzero | value));
    *dst = value;
    if (channel - 4 <= 1U) self[4] = value;
}
