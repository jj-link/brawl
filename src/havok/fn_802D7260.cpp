#include <types.h>
#pragma force_active on
#pragma fp_contract on

extern const float lbl_805A4190;

struct Vec4 {
    float x, y, z, w;
    inline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    inline void setSub4(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    inline void setCross(const Vec4& a, const Vec4& b) {
        const float nx = a.y * b.z - a.z * b.y;
        const float ny = a.z * b.x - a.x * b.z;
        const float nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, lbl_805A4190);
    }
    inline float dot3(const Vec4& b) const { return x * b.x + y * b.y + z * b.z; }
    inline float lengthSquared3() const { return x * x + y * y + z * z; }
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));

extern "C" unsigned int fn_802D7260(const Vec4* a, const Vec4* b, const Vec4* c, float t) {
    Vec4 ab; ab.setSub4(*a, *b);
    Vec4 ac; ac.setSub4(*a, *c);
    Vec4 n1; n1.setCross(ab, ac);
    Vec4 ba; ba.setSub4(*b, *a);
    Vec4 bc; bc.setSub4(*b, *c);
    Vec4 n2; n2.setCross(ba, bc);

    if (n1.lengthSquared3() < t || n2.lengthSquared3() < t) {
        return 0x01000000;
    }

    Vec4 ab2; ab2 = ab;
    Vec4 cb; cb.setSub4(*c, *b);
    float abLen = ab2.lengthSquared3();
    float cbLen = cb.lengthSquared3();
    float d = cb.dot3(ab2);
    float product = abLen * cbLen;
    float square = d * d;
#pragma fp_contract off
    float g = product - square;
#pragma fp_contract on
    if (lbl_805A4190 == g) {
        return 0x01000000;
    }
    return 0;
}
