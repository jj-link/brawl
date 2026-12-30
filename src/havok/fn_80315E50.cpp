#pragma force_active on
#pragma fp_contract on

#include <types.h>

extern const f32 lbl_805A4690;
extern const f32 lbl_805A4694;

struct Vector4 {
    f32 x, y, z, w;

    Vector4() {}
    Vector4(const Vector4& v) { *this = v; }

    Vector4& operator=(const Vector4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }

    void set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }

    void setSub(const Vector4& a, const Vector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }

    void setCross(const Vector4& a, const Vector4& b, f32 zero) {
        const f32 crossX = a.y * b.z - a.z * b.y;
        const f32 crossY = a.z * b.x - a.x * b.z;
        const f32 crossZ = a.x * b.y - a.y * b.x;
        set(crossX, crossY, crossZ, zero);
    }

    f32 dot(const Vector4& a) const {
        return z * a.z + (x * a.x + y * a.y);
    }

    f32 lengthSquared() const {
        return z * z + (x * x + y * y);
    }

    int negativeMask(f32 zero) const {
        return ((x < zero) << 3) | ((y < zero) << 2) |
               ((z < zero) << 1) | (w < zero);
    }

    void setInterpolate(const Vector4& a, const Vector4& b, f32 t) {
        f32 s = lbl_805A4694 - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
} __attribute__((aligned(16)));

extern "C" s32 fn_80315E50(const u8* base, const u8* indices, Vector4* out) {
    const Vector4& a = *reinterpret_cast<const Vector4*>(base + indices[4]);
    const Vector4& b = *reinterpret_cast<const Vector4*>(base + indices[5]);
    const Vector4& c = *reinterpret_cast<const Vector4*>(base + indices[6]);

    const Vector4& input = *reinterpret_cast<const Vector4*>(base + 0x100);
    out[0] = a;
    out[2].x = input.x;
    out[2].y = input.y;
    out[2].z = input.z;
    out[2].w = input.w;

    Vector4 cb;
    Vector4 ca;
    Vector4 ab;
    cb.setSub(c, b);
    ca.setSub(c, a);
    ab.setSub(a, b);

    Vector4 cross;
    cross.setCross(cb, ca, lbl_805A4690);
    f32 zero = lbl_805A4690;

    Vector4 projections;
    const f32 projectionX = ca.dot(cb);
    const f32 projectionY = ab.dot(cb);
    const f32 projectionZ = cross.lengthSquared();
    projections.set(projectionX, projectionY, projectionZ, zero);
    const f32 y = cb.y;
    f32 length = cb.z * cb.z + (cb.x * cb.x + y * y);
    int mask = projections.negativeMask(zero);

    if (zero > *reinterpret_cast<const f32*>(base + 0x11C) * length || (mask & 12))
        return 1;

    f32 t = projections.x / (projections.x + projections.y);
    Vector4 closest;
    closest.setInterpolate(b, c, t);
    out[1].setSub(a, closest);
    return 0;
}