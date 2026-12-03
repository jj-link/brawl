#include <types.h>
#pragma force_active on
#pragma fp_contract on
struct V4 {
    f32 x, y, z, w;
    void setSub(const V4& a, const V4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void set(const V4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
    f32 len3() const { return z*z + (x*x + y*y); }
    f32 len4() const { return w*w + (z*z + (x*x + y*y)); }
};
inline void vsub(V4& r, const V4& a, const V4& b) {
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
}
inline f32 vlen3(const V4& v) { return v.z*v.z + (v.x*v.x + v.y*v.y); }
inline f32 vlen4(const V4& v) { return v.w*v.w + (v.z*v.z + (v.x*v.x + v.y*v.y)); }
struct A {
    u8 pad0[0x30];
    V4 pos;
    V4 rot;
    u8 pad50[0xc];
    f32 posTol;
    f32 rotTol;
};
struct B {
    u8 pad0[0x100];
    V4 pos;
    u8 pad110[0x10];
    V4 rot;
    u8 pad130[0x20];
    f32 scale;
    const V4& getPos() const { return pos; }
    const V4& getRot() const { return rot; }
};
extern "C" s32 fn_802E3A90(A* a, B* b) {
    const u8* m = (const u8*)b + 0x80;
    const V4* P = (const V4*)(m + 0x80);
    const V4* Q = (const V4*)(m + 0xa0);
    V4 d __attribute__((aligned(16)));
    V4 e __attribute__((aligned(16)));
    d.setSub(a->pos, *P);
    f32 x = d.len3();
    e.setSub(a->rot, *Q);
    f32 y = e.len4();
    f32 s = b->scale;
    f32 z = s * (s * y);
    if (x < a->posTol * a->posTol && z < a->rotTol * a->rotTol)
        return 0x01000000;
    a->pos.set(*P);
    a->rot.set(*Q);
    return 0;
}
