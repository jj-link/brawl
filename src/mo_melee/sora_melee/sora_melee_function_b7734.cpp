#pragma force_active on
#pragma fp_contract off
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <math.h>

struct Vec2 {
    float x;
    float y;
};

class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_B7734();
    virtual Vec2 fn_27_8A624();
    virtual void fn_27_7FCF8();

    float pad4;
    float f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
};

struct Modules {
    char pad0[0x14];
    Object_vptr_0* p14;
};

struct Accesser {
    char pad0[0xd8];
    Modules* modules;
};

extern "C" {
extern const float lbl_27_rodata_E40[];
void fn_27_8A098(soNullable* self, Accesser* accesser);
}

inline Vec2 scale(const Vec2& v, float factor) {
    Vec2 result;
    result.x = v.x * factor;
    result.y = v.y * factor;
    return result;
}

inline Vec2 fromYX(float y, float x) {
    Vec2 result;
    result.x = x;
    result.y = y;
    return result;
}

inline void setComponents(Vec2& v, float x, float y) {
    v.x = x;
    v.y = y;
}

extern "C" void fn_27_B7734(soNullable* self, Accesser* accesser) {
    const float* k = lbl_27_rodata_E40;
    Vec2 cur;
    Vec2 outC;
    Vec2 absV;
    Vec2 outA;
    Vec2 forScale;
    Vec2 returned = self->fn_27_8A624();
    __memcpy(&cur, &returned, sizeof(cur));
    float prevSq = self->f34 * self->f34 + self->f38 * self->f38;
    if (k[1] != prevSq || k[1] != cur.x * cur.x + cur.y * cur.y) {
        const double ay = fabs(self->f38);
        const double ax = fabs(self->f34);
        const float fy = (float)ay;
        outC.x = k[0];
        outC.y = k[0];
        const float fx = (float)ax;
        setComponents(absV, fx, fy);
        outA.x = k[1];
        outA.y = k[1];
        Object_vptr_0* module = accesser->modules->p14;
        if (module->slot3() != 2) {
            outC.y = k[1];
        }

        float cy;
        float cx;
        cx = cur.x;
        cy = cur.y;
        float curSq = cx * cx + cy * cy;
        float ax2 = absV.x * absV.x;
        const float abSq = ax2 + absV.y * absV.y;
        const double absCurD = nw4r::ut::Abs(curSq);
        float absCur = (float)absCurD;
        const double absABD = fabs(abSq);
        float absAB = (float)absABD;
        if (absAB > absCur) {
            const Vec2& d = fromYX(self->f38 - cur.y, self->f34 - cur.x);
            __memcpy(&forScale, &d, sizeof(forScale));
            Vec2 e = d;
            Vec2 h = scale(forScale, k[2] - self->f3C);
            outA = h;
        } else {
            float mag = (absCur <= k[3]) ? k[1] : curSq * rsqrtf(curSq);
            if (mag > k[4]) {
                float sq2 = self->f20 * self->f20 + self->f24 * self->f24;
                float absSq2 = (float)(double)nw4r::ut::Abs(sq2);
                float m2 = (absSq2 <= k[3]) ? k[1] : sq2 * rsqrtf(sq2);
                float diff = mag - m2;
                if (diff >= k[1]) {
                    float t = diff / mag - k[2];
                    Vec2 q = scale(cur, t);
                    outA = q;
                }
            }
        }

        self->f10 = outA.x;
        self->f14 = outA.y;
        self->f18 = absV.x;
        self->f1C = absV.y;
        self->f28 = outC.x;
        self->f2C = outC.y;
        fn_27_8A098(self, accesser);

        Vec2 nv = self->fn_27_8A624();
        float nsq = nv.x * nv.x + nv.y * nv.y;
        float nmag = ((float)(double)nw4r::ut::Abs(nsq) <= k[3]) ? k[1] : nsq * rsqrtf(nsq);
        if (nmag < k[4]) {
            Vec2 z;
            z.x = k[1];
            z.y = k[1];
            self->f8 = z.x;
            self->fC = z.y;
        }
        self->f34 = k[1];
        self->f38 = k[1];
    }
}
