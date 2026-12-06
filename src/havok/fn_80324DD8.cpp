#pragma force_active on
#pragma fp_contract on
#include <types.h>
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>

struct hkVector4 {
    f32 x, y, z, w;
    f32 dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    f32 lengthSquared3() const { return x * x + y * y + z * z; }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void setAddMul4(const hkVector4& a, const hkVector4& b, f32 r) {
        x = a.x + r * b.x;
        y = a.y + r * b.y;
        z = a.z + r * b.z;
        w = a.w + r * b.w;
    }
} __attribute__((aligned(16)));

struct Result {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    f32 m_distanceSquared;
};

extern const f32 lbl_805A47C8;
extern const f32 lbl_805A47CC;
extern const f32 lbl_805A47D0;

extern "C" int fn_80324DD8(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, Result& result) {
    hkVector4 d12;
    d12.setSub4(B, A);
    f32 R = dA.dot3(dB);
    f32 S1 = dA.dot3(d12);
    f32 S2 = dB.dot3(d12);
    f32 D1 = dA.lengthSquared3();
    f32 D2 = dB.lengthSquared3();

    f32 t;
    f32 u;
    int r;

    f32 absDenom = (f32)fabs(D1 * D2 - R * R);
    t = S1 * D2 - S2 * R;

    if (t * absDenom >= absDenom * absDenom) {
        t = lbl_805A47CC;
        r = 1;
    } else if (t <= lbl_805A47C8) {
        t = lbl_805A47C8;
        r = 2;
    } else if (absDenom > lbl_805A47D0 * (D1 * D2 + R * R)) {
        t /= absDenom;
        r = 0;
    } else {
        t = lbl_805A47CC;
        r = 1;
    }

    u = t * R - S2;
    if (u >= D2) {
        u = lbl_805A47CC;
        r = 4;
    } else if (u <= lbl_805A47C8) {
        u = lbl_805A47C8;
        r = 8;
    } else {
        u /= D2;
        goto final_;
    }

    t = u * R + S1;
    if (t <= lbl_805A47C8) {
        t = lbl_805A47C8;
        r |= 2;
    } else if (t >= D1) {
        t = lbl_805A47CC;
        r |= 1;
    } else {
        t /= D1;
    }

final_:
    result.m_closestPointA.setAddMul4(A, dA, t);
    hkVector4 closestPointB;
    closestPointB.setAddMul4(B, dB, u);
    result.m_closestAminusClosestB.setSub4(result.m_closestPointA, closestPointB);
    result.m_distanceSquared = result.m_closestAminusClosestB.lengthSquared3();
    return r;
}
