#include <types.h>
#include <nw4r/snd/snd_Types.h>

#pragma force_active on

using nw4r::snd::detail::AdpcmParam;

extern "C" s16 fn_801D4FDC(AdpcmParam* p, u8 input) {
    unsigned short pred = p->pred_scale;
    unsigned short old = p->yn1;
    const s16* c = reinterpret_cast<const s16*>(p->coef) + ((pred >> 4) * 2);
    int sample = (short)((unsigned char)input << 12) >> 1;
    short scale = (short)(1 << (pred & 15));
    int coef = (s16)p->coef[(pred >> 4) * 2];
    int hist = (s16)p->yn1;
    int result = coef * hist;
    result += (s16)*(reinterpret_cast<const u16*>(c) + 1) * (s16)p->yn2;
    result += (int)scale * (int)sample;
    result >>= 10;
    result += 1;
    result >>= 1;
    if (result > 32767)
        result = 32767;
    else if (result < -32768)
        result = -32768;
    p->yn2 = old;
    p->yn1 = (unsigned short)result;
    return (short)result;
}
