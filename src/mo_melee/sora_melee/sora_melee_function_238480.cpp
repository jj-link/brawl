#include <types.h>
#include <revolution/GX/GXTypes.h>
#pragma force_active on

typedef GXColor Color;

extern "C" {
void* fn_801AC5F4(void*, s32);
void fn_801B601C(void*, const Color*);
void fn_801B6064(void*, f32, f32, f32);
void fn_801B60A0(void*, f32, f32, f32);
}

extern "C" const f32 lbl_27_rodata_3928;

union ColorWord {
    Color color;
    u32 word;
};

static inline void fillColor(Color& o, const f32* p) {
    u8 r = (u8)(s32)p[0];
    u8 g = (u8)(s32)p[1];
    u8 b = (u8)(s32)p[2];
    u8 a = (u8)(s32)p[3];
    o.r = r;
    o.g = g;
    o.b = b;
    o.a = a;
}

static inline void applyColor(u8* f, const f32* p, ColorWord& rawFog, ColorWord& fog) {
    fillColor(rawFog.color, p);
    fog.word = rawFog.word;
    fn_801B601C(f, &fog.color);
}

static inline void setColor(const f32* p, u8* dst, ColorWord& rawOutput, ColorWord& output) {
    fillColor(rawOutput.color, p);
    output.word = rawOutput.word;
    const Color& c = output.color;
    if (dst != NULL) {
        Color* d = (Color*)(dst + 0x14);
        d->r = c.r;
        d->g = c.g;
        d->b = c.b;
        d->a = c.a;
    }
}

extern "C" void fn_27_238480(u8* self, s32 arg1, u8* arg2) {
    if (arg2 != NULL) {
        if (arg1 == 1) {
            ColorWord rawFog;
            ColorWord rawOutput;
            ColorWord fog;
            ColorWord output;
            u32 off;
            u8* f;
            u32 i;
            u8* src = arg2;
            u32 n = *(u16*)(arg2 + 0x2878);
            u32 firstOff;
            u8* out = *(u8**)(src + 0x2880);
            u32 firstI = 0;
            firstOff = 0;

            for (; firstI < *(u32*)(self + 4); firstI++) {
                if (firstI < n) {
                    if (*(u32*)(*(u8**)(self + 0x14) + firstOff) & 1) {
                        out[0] = (u8)(s32)*(f32*)(*(u8**)(self + 0x14) + firstOff + 4);
                        out[1] = (u8)(s32)*(f32*)(*(u8**)(self + 0x14) + firstOff + 8);
                        out[2] = (u8)(s32)*(f32*)(*(u8**)(self + 0x14) + firstOff + 0xC);
                        out[3] = (u8)(s32)*(f32*)(*(u8**)(self + 0x14) + firstOff + 0x10);
                    }
                    *(u32*)(*(u8**)(self + 0x14) + firstOff) = 0;
                }
                firstOff += 0x14;
                out += 4;
            }

            f = *(u8**)(src + 0x287C);
            i = 0;
            off = 0;
            for (; i < *(u32*)(self + 8); off += 0x2C, i++) {
                if (i < n) {
                    u8* e = *(u8**)(self + 0x18) + off;
                    if (*(u32*)e & 1) {
                        applyColor(f, (f32*)(e + 4), rawFog, fog);
                    }
                    e = *(u8**)(self + 0x18) + off;
                    if (*(u32*)e & 2) {
                        fn_801B6064(f, *(f32*)(e + 0x14), *(f32*)(e + 0x18), *(f32*)(e + 0x1C));
                    }
                    e = *(u8**)(self + 0x18) + off;
                    if (*(u32*)e & 4) {
                        fn_801B60A0(f, *(f32*)(e + 0x20), *(f32*)(e + 0x24), *(f32*)(e + 0x28));
                    }
                    *(u32*)(*(u8**)(self + 0x18) + off) = 0;
                }
                f += 0x44;
            }

            off = 0;
            f32 k = lbl_27_rodata_3928;
            for (i = 0; off < *(u32*)(self + 0x10); off++) {
#define off i
                u8* r3 = (u8*)fn_801AC5F4(src, *(s32*)(*(u8**)(self + 0x20) + off + 4));
                u8* e = *(u8**)(self + 0x20) + off;
                if (*(u32*)e & 1) {
                    u32 value = *(u32*)(e + 8);
                    if (r3 != NULL) *(u32*)r3 = value;
                }
                e = *(u8**)(self + 0x20) + off;
                if (*(u32*)e & 2) {
                    if (*(f32*)(e + 0xC) >= *(f32*)(e + 0x10)) {
                        *(f32*)(e + 0xC) = *(f32*)(e + 0x10) - k;
                    }
                    e = *(u8**)(self + 0x20) + off;
                    f32 start;
                    f32 end;
                    end = *(f32*)(e + 0x10);
                    start = *(f32*)(e + 0xC);
                    if (r3 != NULL) {
                        *(f32*)(r3 + 4) = start;
                        *(f32*)(r3 + 8) = end;
                    }
                }
                e = *(u8**)(self + 0x20) + off;
                if (*(u32*)e & 4) {
                    f32 start;
                    f32 end;
                    end = *(f32*)(e + 0x18);
                    start = *(f32*)(e + 0x14);
                    if (r3 != NULL) {
                        *(f32*)(r3 + 0xC) = start;
                        *(f32*)(r3 + 0x10) = end;
                    }
                }
                e = *(u8**)(self + 0x20) + off;
                if (*(u32*)e & 8) {
                    setColor((f32*)(e + 0x1C), r3, rawOutput, output);
                }
                off += 0x2C;
            }
#ifdef off
#undef off
#endif
        }
    }
}
