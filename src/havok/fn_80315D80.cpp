#include <types.h>
#pragma force_active on
#pragma fp_contract on
#pragma scheduling 740
struct V { float x, y, z, w; } __attribute__((aligned(16)));
struct Parameters { float x, y, z, lengthSquared; };
struct Input { char data[0x110]; Parameters parameters; };
struct Indices { char header[4]; unsigned char i, j; };
inline void put(V* out, V& d, float w, float z, float y, float x) {
    out[1] = d;
    out[2].x = x; out[2].y = y; out[2].z = z; out[2].w = w;
}
extern "C" int fn_80315D80(const char* a, unsigned char* b, V* out) {
    V d __attribute__((aligned(16)));
    const float& lim = *(const float*)(a + 0x11c);
    unsigned int i = b[4];
    unsigned int j = b[5];
    V* p = (V*)(a + i);
    V* q = (V*)(a + j);
    float dw, pw, dz, pz, dy, py, dx, px;
    px = p->x; dx = px - q->x;
    py = p->y; dy = py - q->y;
    pz = p->z; dz = pz - q->z;
    pw = p->w; dw = pw - q->w;
    d.x = dx; d.y = dy; d.z = dz; d.w = dw;
    if (d.z * d.z + (d.x * d.x + d.y * d.y) > lim) return 1;
    put(out, d, *(float*)(a + 0x10c), *(float*)(a + 0x108), *(float*)(a + 0x104), *(float*)(a + 0x100));
    out[0].x = px; out[0].y = py; out[0].z = pz; out[0].w = pw;
    return 0;
}