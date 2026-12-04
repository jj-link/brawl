#include <types.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

extern "C" {
void fn_8003DBA8(Vec2f*);
float fn_27_192278(void*, unsigned long);
void fn_27_89D08(int, void*, int, Vec2f*, Vec3f*);
}

struct KineticPrefix {
    char pad[8];
};

class KineticView : public KineticPrefix {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual Vec2f sum(unsigned int, int);
};

struct EnumView {
    char pad[0x10];
    KineticView* kinetic;
};

struct Accesser {
    char pad[0xd8];
    EnumView* start;
};

struct Obj {
    char pad0[0x108];
    union { struct { float m108, m10C; }; Vec2f v108; };
    union { struct { float m110, m114; }; Vec2f v110; };
    char pad1[8];
    union { struct { float m120, m124; }; Vec2f v120; };
};


inline Vec2f makeVector(float x, float y) {
    Vec2f result(x, y);
    return result;
}

inline Vec2f negatedComponents(float x, float y) {
    Vec2f result(-x, -y);
    return result;
}

inline Vec2f negate(const Vec2f& v) {
    float y = v.m_y;
    float x = v.m_x;
    return Vec2f(-x, -y);
}

inline float dot2(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

inline void finish(Obj* self, const Vec2f& b, const Vec2f& c, const Vec2f& a) {
    self->m110 = b.m_x;
    self->m108 = a.m_x;
    self->m10C = a.m_y;
    self->m114 = b.m_y;
    self->m120 = c.m_x;
    self->m124 = c.m_y;
}

extern "C" void fn_27_3BC998(void*, Obj* self, const Vec2f* in, soModuleAccesser* accesser) {
    float zero = 0.0f;
    float invalid = -1.0f;
    float radians = 0.017453292f;
    double conversionBias = 4503601774854144.0;
    float x = -in->m_x;
    float y = -in->m_y;
    Vec3f rot;
    Vec2f n;
    Vec2f s;
    Vec2f r;
    Vec2f::copy(n, makeVector(x, y));
    fn_8003DBA8(&n);

    Vec2f::copy(s, accesser->getGroundModule().getTouchNormal(static_cast<grCollStatus::TouchMask>(0xff), 0));
    fn_8003DBA8(&s);

    float scale = 2.0f * dot2(s, n);
    float lenSq = dot2(*in, *in);

    Vec2f::copy(r, s * scale - n);

    float norm;
    float absLen = (float)(double)nw4r::math::FAbs(lenSq);
    if (absLen <= 1.17549435e-38f)
        norm = 0.0f;
    else
        norm = lenSq * rsqrtf(lenSq);

    r.m_x *= norm;
    r.m_y *= norm;

    float ax = (float)(double)nw4r::ut::Abs(r.m_x);
    if (ax > fn_27_192278(accesser, 0xFA9)) {
        float sign = (float)(r.m_x < 0.0f ? -1 : 1);
        float lim = fn_27_192278(accesser, 0xFA9);
        r.m_x = lim * sign;
    }

    float ay = (float)(double)nw4r::ut::Abs(r.m_y);
    if (ay > fn_27_192278(accesser, 0xFAA)) {
        float sign = (float)(r.m_y < 0.0f ? -1 : 1);
        float lim = fn_27_192278(accesser, 0xFAA);
        r.m_y = lim * sign;
    }

    r.m_y += fn_27_192278(accesser, 0xFAB);

    rot.m_x = 0.0f;
    rot.m_y = 0.0f;
    rot.m_z = 0.0f;
    fn_27_89D08(3, accesser, 6, &r, &rot);

    self->v108 = Vec2f(0.0f, 0.0f);
    self->v110 = Vec2f(-1.0f, -1.0f);
    self->v120 = Vec2f(-1.0f, -1.0f);
}
