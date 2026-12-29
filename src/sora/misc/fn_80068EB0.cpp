#include <ec/ec_trace.h>
#include <math.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <revolution/MTX/vec.h>
#include <types.h>
#pragma force_active on

#pragma fp_contract off

extern "C" {
extern const f32 lbl_805A1990;
extern const f32 lbl_805A19A8;
extern const f32 lbl_805A19AC;
extern const f32 lbl_805A19B0;
extern const f32 lbl_805A19B4;
extern const f32 lbl_805A19D0;
extern const f32 lbl_805A19E0;
extern const f32 lbl_805A19E4;
}

using nw4r::math::VEC3;

struct TraceSegment {
    Vec3f a, b;
};

struct TraceRing {
    TraceSegment* segments;
    u8 pad04[4];
    u16 segmentCount;
};

inline void ScalePaired(register const Vec* in, register Vec* out, register f32 scale) {
    register f32 xy, z;
    register f32 sxy, sz;
    asm { psq_l xy, Vec.x(in), 0, 0 }
    asm { psq_l z, Vec.z(in), 1, 0 }
    asm { ps_muls0 sxy, xy, scale }
    asm { ps_muls0 sz, z, scale }
    asm { psq_st sxy, Vec.x(out), 0, 0 }
    asm { psq_st sz, Vec.z(out), 1, 0 }
}

inline void ScaleTo(VEC3& out, const VEC3& v, f32 s) {
    ScalePaired(v, out, s);
}

struct TraceSides {
    VEC3 a, b;
};

extern "C" void fn_80067E4C(ecTrace*, VEC3*, TraceSides*, int, TraceSegment*,
                             VEC3*, f32, f32, f32, f32);

extern "C" void fn_80068EB0(ecTrace* obj, f32* angles, VEC3* endOut,
                             int slice, VEC3* out, int start, int count,
                             f32 base, f32 param) {
    TraceSides sides;
    VEC3 v0, v1;
    VEC3 raw0, raw1;
    VEC3 tmp0, tmp1, tmp2, tmp3, tmp4, tmp5;
    Vec3f delta0, delta1, delta2;
    int mask;
    int wrapMask;
    TraceSegment* seg;
    int i = 0;

    f32 upper;
    f32 step = obj->unk74 / (f32)obj->unk70[0];
    upper = (f32)(slice + 1) * step;
    step *= (f32)slice;
    f32 a = lbl_805A19D0 * (f32)slice * (lbl_805A19E4 / (f32)obj->unk70[0]);
    f32 s0 = (f32)sin(a);
    f32 c0 = (f32)cos(lbl_805A19D0 * (f32)slice *
                      (lbl_805A19E4 / (f32)obj->unk70[0]));
    raw0.x = s0;
    raw0.y = lbl_805A1990;
    raw0.z = c0;
    v0 = raw0;
    f32 s1 = (f32)sin(lbl_805A19D0 * (f32)(slice + 1) *
                      (lbl_805A19E4 / (f32)obj->unk70[0]));
    f32 c1 = (f32)cos(lbl_805A19D0 * (f32)(slice + 1) *
                      (lbl_805A19E4 / (f32)obj->unk70[0]));
    raw1.x = s1;
    raw1.y = lbl_805A1990;
    raw1.z = c1;
    v1 = raw1;

    TraceRing* ring = reinterpret_cast<TraceRing*>(obj->unk0);
    seg = ring->segments + start;
    while (start >= 0 && i < count) {
        Vec3fSub_v0420ad(&delta0, &seg->b, &seg->a);
        f32 sq = delta0.m_x * delta0.m_x + delta0.m_y * delta0.m_y +
                 delta0.m_z * delta0.m_z;
        f32 len = (f32)(double)nw4r::math::FAbs(sq) <= lbl_805A19E0
                      ? lbl_805A1990
                      : sq * rsqrtf(sq);
        ScaleTo(tmp0, v0, len);
        ScaleTo(tmp1, v1, len);
        sides.a = tmp0;
        sides.b = tmp1;

        if (*angles < lbl_805A19A8)
            mask = 0;
        else if (*angles < lbl_805A19AC)
            mask = 1;
        else if (*angles < lbl_805A19B0)
            mask = 3;
        else if (*angles < lbl_805A19B4)
            mask = 7;
        else
            mask = 15;

        fn_80067E4C(obj, out, &sides, mask, seg, endOut, (f32)i + base, upper,
                    step, param);
        ++endOut;
        --seg;
        out += mask;
        --start;
        ++i;
        ++angles;
    }

    if (start >= 0) goto finish;
    TraceSegment* ptr = ring->segments;
    int last = 0;
    last += ring->segmentCount;
    --last;
    seg = &ptr[last];
    while (i < count) {
        Vec3fSub_v0420ad(&delta1, &seg->b, &seg->a);
        f32 sq = delta1.m_x * delta1.m_x + delta1.m_y * delta1.m_y +
                 delta1.m_z * delta1.m_z;
        f32 len = (f32)(double)nw4r::math::FAbs(sq) <= lbl_805A19E0
                      ? lbl_805A1990
                      : sq * rsqrtf(sq);
        ScaleTo(tmp2, v0, len);
        ScaleTo(tmp3, v1, len);
        sides.a = tmp2;
        sides.b = tmp3;

        if (*angles < lbl_805A19A8)
            wrapMask = 0;
        else if (*angles < lbl_805A19AC)
            wrapMask = 1;
        else if (*angles < lbl_805A19B0)
            wrapMask = 3;
        else if (*angles < lbl_805A19B4)
            wrapMask = 7;
        else
            wrapMask = 15;

        fn_80067E4C(obj, out, &sides, wrapMask, seg, endOut, (f32)i + base,
                    upper, step, param);
        --seg;
        out += wrapMask;
        ++i;
        ++angles;
        ++endOut;
    }
finish:

    {
        register const TraceSegment* p = seg;
        register Vec3f* dst = &delta2;
        register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
        asm { psq_l lhsXY, 0xc(p), 0, 0 }
        asm { psq_l rhsXY, 0(p), 0, 0 }
        asm { psq_l lhsZ, 0x14(p), 1, 0 }
        asm { psq_l rhsZ, 8(p), 1, 0 }
        asm { ps_sub xy, lhsXY, rhsXY }
        asm { ps_sub z, lhsZ, rhsZ }
        asm { psq_st xy, 0(dst), 0, 0 }
        asm { psq_st z, 8(dst), 1, 0 }
    }
    f32 sq = delta2.m_x * delta2.m_x + delta2.m_y * delta2.m_y +
             delta2.m_z * delta2.m_z;
    f32 len = (f32)(double)nw4r::math::FAbs(sq) <= lbl_805A19E0
                  ? lbl_805A1990
                  : sq * rsqrtf(sq);
    ScaleTo(tmp4, v0, len);
    ScaleTo(tmp5, v1, len);
    sides.a = tmp4;
    sides.b = tmp5;

    fn_80067E4C(obj, out, &sides, 0, seg, endOut, (f32)i + base, upper,
                step, param);
}
