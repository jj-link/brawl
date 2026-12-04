#pragma force_active on
#include <types.h>
static inline u32 RD(const u8* q) { u32 v = q[0] << 24; v |= q[1] << 16; v |= q[2] << 8; v |= q[3]; return v; }
extern const f32 lbl_805A3178;
extern const f32 lbl_805A317C;
extern const f32 lbl_805A3180;
extern const f32 lbl_805A3184;
extern const f32 lbl_805A3188;
struct Hdr { u8* data; };
extern "C" int fn_80191670(const Hdr* arg0, int mode, f32* out) {
    u8* base = arg0->data;
    u8* p;
    switch (mode) {
    case 1: p = base + 10; break;
    case 2: p = base + 32; break;
    case 3: p = base + 47; break;
    default: return 0;
    }
    if (!p[0]) return 0;
    u32 a = RD(p + 1);
    u32 b = RD(p + 6);
    u32 c = RD(p + 11);
    s8 e = (((a >> 22) & 3) | ((b >> 20) & 12) | ((c >> 18) & 48)) - 17;
    f32 s = lbl_805A3178;
    if (e > 0) {
        while (e != 0) { s *= lbl_805A317C; e--; }
    } else if (e < 0) {
        while (e != 0) { s *= lbl_805A3180; e++; }
    }
    if (out) {
        out[0] = lbl_805A3184 * (s * (f32)((s32)((a & 0x7FF) << 21) >> 21));
        out[1] = lbl_805A3184 * (s * (f32)((s32)((b & 0x7FF) << 21) >> 21));
        out[2] = lbl_805A3184 * (s * (f32)((s32)((c & 0x7FF) << 21) >> 21));
        out[3] = lbl_805A3188;
        out[4] = lbl_805A3184 * (s * (f32)((s32)(((a >> 11) & 0x7FF) << 21) >> 21));
        out[5] = lbl_805A3184 * (s * (f32)((s32)(((b >> 11) & 0x7FF) << 21) >> 21));
        out[6] = lbl_805A3184 * (s * (f32)((s32)(((c >> 11) & 0x7FF) << 21) >> 21));
        out[7] = lbl_805A3188; out[8] = lbl_805A3188; out[9] = lbl_805A3188; out[10] = lbl_805A3178; out[11] = lbl_805A3188;
    }
    return 1;
}
