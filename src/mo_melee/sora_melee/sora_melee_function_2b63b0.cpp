#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <mt/mt_trig.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}

extern "C" {
extern const float lbl_27_rodata_5EB8[];
void fn_8003DBA8(void*);
void fn_27_288694(int, float*, float*, float*, float*);
void fn_27_2886D0(int, float*, float*, float*);
}

struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Vec2 {
    float x, y;
};

static inline Vec2 vmul(const float* v, float s)
{
    Vec2 r;
    r.x = v[0] * s;
    r.y = v[1] * s;
    return r;
}

struct VObj {
    virtual void s0();
    virtual void s1();
    virtual long long s2();
    virtual void s3();
    virtual V3 s4();
    virtual void s5(V3*);
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual float s12(int);
    virtual void s13();
    virtual void s14();
    virtual void s15(V3*, int);
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int, int);
};

struct Flg {
    unsigned char b : 1;
    unsigned char r : 7;
};

union LL {
    long long ll;
    float f[2];
};

static inline float vlen(float x, float y, const float* k)
{
    float s = x * x + y * y;
    if ((float)(double)nw4r::math::FAbs(s) <= k[10]) {
        return k[1];
    }
    return s * rsqrtf(s);
}

static inline float vlenR(const Vec2& v, const float* k)
{
    float s = v.x * v.x + v.y * v.y;
    if ((float)(double)nw4r::math::FAbs(s) <= k[10]) {
        return k[1];
    }
    return s * rsqrtf(s);
}

extern "C" void fn_27_2B63B0(char* self, char* arg)
{
    const float* k = lbl_27_rodata_5EB8;
    if (*(int*)(self + 0x2d0) != 0) {
        if (*(int*)(self + 0x38) != 1) {
            int r27 = *(int*)(arg + 8);
            if (*(int*)(self + 0x2d0) != 0) {
                char* r4 = *(char**)(arg + 0xd8);
                VObj* o30 = *(VObj**)(r4 + 0xc);
                VObj* o26 = *(VObj**)(r4 + 0x64);
                float v58[2], v50[2], v48[2], v40[2];
                v58[0] = o30->s4().x;
                v58[1] = o30->s4().y;
                v50[0] = o26->s12(0x11000007);
                v50[1] = o26->s12(0x11000008);
                Vec2f::copy(*(Vec2f*)v48, *(Vec2f*)(self + 0x2ec));
                float l29 = vlenR(*(Vec2*)v48, k);
                if (l29 > k[1]) {
                    fn_8003DBA8(v48);
                }
                LL u;
                u.ll = ((VObj*)(self + 0x130))->s2();
                float f28 = vlen(u.f[0], u.f[1], k);
                float vx = *(float*)(self + 0x140);
                float vy = *(float*)(self + 0x144);
                float f30 = vlen(vx, vy, k);
                Vec2f::copy(*(Vec2f*)v40, *(Vec2f*)v50 - *(Vec2f*)v58);
                float f31 = vlenR(*(Vec2*)v40, k);
                if (f31 > k[1]) {
                    fn_8003DBA8(v40);
                }
                int flag = f31 < k[18] * (f28 + f30);
                if (*(float*)(self + 0x2e8) > k[1]) {
                    float lx = *(float*)(self + 0x158);
                    float ly = *(float*)(self + 0x15c);
                    float l = vlen(lx, ly, k);
                    f28 = f31 * *(float*)(self + 0x2e8);
                    if (f28 > l) {
                        f28 = l;
                    }
                }
                fn_27_288694(r27, v40, v48, v58, v50);
                f31 = vlenR(*(Vec2*)v40, k);
                float f27 = *(float*)(self + 0x2e4);
                if (f27 < k[2] && f31 > k[1] && l29 > k[1]) {
                    if (*(float*)(self + 0x2e8) > k[1] && f31 < k[19] * f28) {
                        f27 = k[2];
                    }
                    float ax = v48[0];
                    float a = atan2f(v48[1], ax);
                    float d = atan2f(v40[1], v40[0]) - a;
                    if (d > k[20]) {
                        d += k[21];
                    } else if (d < k[22]) {
                        d += k[23];
                    }
                    mtSinCosf(a + d * f27, &v40[1], &v40[0]);
                }
                *(float*)(self + 0x2ec) = v40[0];
                *(float*)(self + 0x2f0) = v40[1];
                o26->s20(flag, 0x22000004);
                fn_27_2886D0(r27, v40, v58, v50);
                int st = *(int*)(self + 0x2d0);
                if (st == 6) {
                } else if (st == 4) {
                    float f3 = *(float*)(self + 0x2dc);
                    float f4 = *(float*)(self + 0x2e0);
                    if (v58[0] - v50[0] < k[1]) {
                        *(float*)(self + 0x2d4) = *(float*)(self + 0x2d4) + f3;
                    }
                    if (v58[0] - v50[0] > k[1]) {
                        *(float*)(self + 0x2d4) = *(float*)(self + 0x2d4) - f3;
                    }
                    if (v58[1] - v50[1] < k[1]) {
                        *(float*)(self + 0x2d8) = *(float*)(self + 0x2d8) + f3;
                    }
                    if (v58[1] - v50[1] > k[1]) {
                        *(float*)(self + 0x2d8) = *(float*)(self + 0x2d8) - f3;
                    }
                    if (*(float*)(self + 0x2d4) < -f4) {
                        *(float*)(self + 0x2d4) = -f4;
                    }
                    if (*(float*)(self + 0x2d4) > f4) {
                        *(float*)(self + 0x2d4) = f4;
                    }
                    if (*(float*)(self + 0x2d8) < -f4) {
                        *(float*)(self + 0x2d8) = -f4;
                    }
                    if (*(float*)(self + 0x2d8) > f4) {
                        *(float*)(self + 0x2d8) = f4;
                    }
                    *(unsigned char*)(self + 0x135) |= 0x80;
                    *(float*)(self + 0x138) = *(float*)(self + 0x2d4);
                    *(float*)(self + 0x13c) = *(float*)(self + 0x2d8);
                } else if (st == 3 && flag) {
                    o30->s5(&V3(v50[0], v50[1], o30->s4().z));
                    ((Flg*)(self + 0x135))->b = 0;
                } else if (st == 2 && flag) {
                    *(int*)(self + 0x2d0) = 0;
                } else if (f31 > k[1]) {
                    *(unsigned char*)(self + 0x135) |= 0x80;
                    *(Vec2*)(self + 0x140) = vmul(v40, f30);
                    if (!(*(unsigned*)(self + 0x3c) & 0x80)) {
                        *(Vec2*)(self + 0x138) = vmul(v40, f28);
                    }
                }
                if (*(unsigned char*)(self + 0x2f4) != 0 && f31 > k[1]) {
                    float p[3];
                    p[2] = k[1];
                    p[0] = k[1];
                    p[1] = k[13];
                    Vec3fAddPS((Vec3f*)p, (Vec3f*)p, (Vec3f*)(self + 0x2f8));
                    float a = atan2f(v40[1], v40[0]);
                    p[2] += k[14] * a - k[24];
                    o30->s15((V3*)p, 0);
                }
            }
        }
    }
}
