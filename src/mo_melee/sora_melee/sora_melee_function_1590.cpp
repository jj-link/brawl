#pragma force_active on

#include <types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>

extern const f32 lbl_27_rodata_8[];

static inline void subtractPoints0(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 side, rhsXY, lhsZ, xy, z;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints1(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 z, xy, lhsZ, rhsXY, side;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints2(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 z, xy, side, rhsXY, lhsZ;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints3(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 xy, z, lhsZ, rhsXY, side;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints4(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 lhsZ, rhsXY, side, z, xy;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints5(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 xy, rhsXY, lhsZ, side, z;
    asm { psq_l side, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, side, rhsXY }
    asm { psq_l side, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, side }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints6(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub xy, lhsXY, rhsXY }
    asm { ps_sub z, lhsZ, rhsZ }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints7(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, lhsXY, rhsXY }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub z, lhsZ, rhsZ }
    asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st z, Vec3f.m_z(difference), 1, 0 }
}

static inline void subtractPoints8(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 side, rhsXY, lhsZ, xy, z;
    asm {
        psq_l side, Vec3f.m_x(lhs), 0, 0
        psq_l rhsXY, Vec3f.m_x(rhs), 0, 0
        psq_l lhsZ, Vec3f.m_z(lhs), 1, 0
        ps_sub xy, side, rhsXY
        psq_l side, Vec3f.m_z(rhs), 1, 0
        ps_sub z, lhsZ, side
        psq_st xy, Vec3f.m_x(difference), 0, 0
        psq_st z, Vec3f.m_z(difference), 1, 0
    }
}

static inline void subtractPoints9(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 z, xy, lhsZ, rhsXY, side;
    asm {
        psq_l side, Vec3f.m_x(lhs), 0, 0
        psq_l rhsXY, Vec3f.m_x(rhs), 0, 0
        psq_l lhsZ, Vec3f.m_z(lhs), 1, 0
        ps_sub xy, side, rhsXY
        psq_l side, Vec3f.m_z(rhs), 1, 0
        ps_sub z, lhsZ, side
        psq_st xy, Vec3f.m_x(difference), 0, 0
        psq_st z, Vec3f.m_z(difference), 1, 0
    }
}

static inline void subtractPoints10(register Vec3f* difference, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
    asm {
        psq_l lhsXY, Vec3f.m_x(lhs), 0, 0
        psq_l rhsXY, Vec3f.m_x(rhs), 0, 0
        psq_l lhsZ, Vec3f.m_z(lhs), 1, 0
        psq_l rhsZ, Vec3f.m_z(rhs), 1, 0
        ps_sub xy, lhsXY, rhsXY
        ps_sub z, lhsZ, rhsZ
        psq_st xy, Vec3f.m_x(difference), 0, 0
        psq_st z, Vec3f.m_z(difference), 1, 0
    }
}

static inline void pointDifference(register Vec3f* point, register Vec3f* scaled,
                                   register Vec3f* difference, register const Vec3f* start,
                                   register const Vec3f* direction, register const Vec3f* end,
                                   register f32 parameter) {
    register f32 directionXY, directionZ;
    register f32 scaledXY, scaledZ;
    register f32 startXY, startZ;
    register f32 pointXY, pointZ;
    register f32 endXY, endZ;
    register f32 differenceXY, differenceZ;

    asm { psq_l directionXY, Vec3f.m_x(direction), 0, 0 }
    asm { psq_l directionZ, Vec3f.m_z(direction), 1, 0 }
    asm { ps_muls0 scaledXY, directionXY, parameter }
    asm { psq_l startXY, Vec3f.m_x(start), 0, 0 }
    asm { ps_muls0 scaledZ, directionZ, parameter }
    asm { psq_l startZ, Vec3f.m_z(start), 1, 0 }
    asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
    asm { ps_add pointXY, startXY, scaledXY }
    asm { ps_add pointZ, startZ, scaledZ }
    asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
    asm { psq_st scaledXY, Vec3f.m_x(scaled), 0, 0 }
    asm { ps_sub differenceXY, pointXY, endXY }
    asm { ps_sub differenceZ, pointZ, endZ }
    asm { psq_st scaledZ, Vec3f.m_z(scaled), 1, 0 }
    asm { psq_st differenceXY, Vec3f.m_x(difference), 0, 0 }
    asm { psq_st differenceZ, Vec3f.m_z(difference), 1, 0 }
    asm { psq_st pointXY, Vec3f.m_x(point), 0, 0 }
    asm { psq_st pointZ, Vec3f.m_z(point), 1, 0 }
}

extern "C" void fn_27_1590(const Vec3f* p0, const Vec3f* p1, const Vec3f* u,
                            const Vec3f* p2, const Vec3f* p3, const Vec3f* v,
                            f32* outS, f32* outT) {
    const f32* k = lbl_27_rodata_8;
    Vec3f w;
    Vec3f w2copy, w3copy;
    Vec3f w2, w3;
    Vec3fSub_v464519(&w, p0, p2);

    f32 a, e, q, p, b, s, t;
    a = u->m_z * u->m_z + (u->m_x * u->m_x + u->m_y * u->m_y);
    e = v->m_z * v->m_z + (v->m_x * v->m_x + v->m_y * v->m_y);
    q = v->m_z * w.m_z + (v->m_x * w.m_x + v->m_y * w.m_y);
    b = u->m_z * v->m_z + (u->m_x * v->m_x + u->m_y * v->m_y);
    p = u->m_z * w.m_z + (u->m_x * w.m_x + u->m_y * w.m_y);
    const f32 bSquared = b * b;
    f32 det = a * e - bSquared;

    u32 nearZero;

    if (e < k[1] && e > k[7]) nearZero = 1; else nearZero = 0;
    if (nearZero == 1) {
        if (a < k[1] && a > k[7]) nearZero = 1; else nearZero = 0;
        if (nearZero == 1) {
            t = s = k[3];
        } else {
            f32 x = -p / a;
            t = k[3];
            if (x > k[4]) {
                s = k[4];
            } else if (x < t) {
                s = t;
            } else {
                s = x;
            }
        }
    } else {
        if (a < k[1] && a > k[7]) nearZero = 1; else nearZero = 0;
        if (nearZero == 1) {
            f32 y = q / e;
            s = k[3];
            if (y > k[4]) {
                t = k[4];
            } else if (y < s) {
                t = s;
            } else {
                t = y;
            }
        } else {
            if (det < k[1] && det > k[7]) nearZero = 1; else nearZero = 0;
            if (nearZero == 1) {
                s = -p / a;
                t = k[3];
                if (t <= s && s <= k[4]) {
                    t = k[3];
                } else {
                    t = q / e;
                    if (k[3] <= t && t <= k[4]) {
                        s = k[3];
                    } else {
                        t = k[3];
                        if (s < t) {
                            s = t;
                            t = k[4];
                        } else {
                            s = k[4];
                        }
                    }
                }
            } else {
                s = (b * q - e * p) / det;
                t = (a * q - b * p) / det;

                f32 s1, s2, t1, t2;
                f32 d2, d1;

                if (s < k[3]) {
                    Vec3f difference, scaled, point;
                    f32 y = q / e;
                    s1 = k[3];
                    if (y > k[4]) {
                        t1 = k[4];
                    } else if (y < k[3]) {
                        t1 = k[3];
                    } else {
                        t1 = y;
                    }
                    pointDifference(&point, &scaled, &difference, p2, v, p0, t1);
                    d1 = difference.m_z * difference.m_z +
                         (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                } else if (s > k[4]) {
                    Vec3f difference, scaled, point;
                    subtractPoints1(&w2, p2, p1);
                    w2copy = w2;
                    f32 y = -(v->m_z * w2copy.m_z +
                              (v->m_x * w2copy.m_x + v->m_y * w2copy.m_y)) / e;
                    f32 upper = k[4];
                    s1 = upper;
                    if (y > upper) {
                        upper = upper;
                    } else if (y < k[3]) {
                        upper = k[3];
                    } else {
                        upper = y;
                    }
                    t1 = upper;
                    pointDifference(&point, &scaled, &difference, p2, v, p1, upper);
                    d1 = difference.m_z * difference.m_z +
                         (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                } else {
                    d1 = k[8];
                }

                if (t < k[3]) {
                    Vec3f difference, scaled, point;
                    f32 x = -p / a;
                    t2 = k[3];
                    if (x > k[4]) {
                        s2 = k[4];
                    } else if (x < k[3]) {
                        s2 = k[3];
                    } else {
                        s2 = x;
                    }
                    pointDifference(&point, &scaled, &difference, p0, u, p2, s2);
                    d2 = difference.m_z * difference.m_z +
                         (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                } else if (t > k[4]) {
                    Vec3f difference, scaled, point;
                    subtractPoints1(&w3, p0, p3);
                    w3copy = w3;
                    f32 x = -(u->m_z * w3copy.m_z +
                              (u->m_x * w3copy.m_x + u->m_y * w3copy.m_y)) / a;
                    f32 upper = k[4];
                    t2 = upper;
                    if (x > upper) {
                        upper = upper;
                    } else if (x < k[3]) {
                        upper = k[3];
                    } else {
                        upper = x;
                    }
                    s2 = upper;
                    pointDifference(&point, &scaled, &difference, p0, u, p3, upper);
                    d2 = difference.m_z * difference.m_z +
                         (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                } else {
                    d2 = k[8];
                }

                if (k[8] != d1 || k[8] != d2) {
                    if (d1 < d2) {
                        s = s1;
                        t = t1;
                    } else {
                        s = s2;
                        t = t2;
                    }
                }
            }
        }
    }
output:
    *outS = s;
    *outT = t;
}
