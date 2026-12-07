#pragma force_active on
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>

extern "C" {
extern const float lbl_27_rodata_400[];
}

#define VPAD4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

struct Quad { float t, b, l, r; };
struct Sc { float x, y; };

class Posture {
public:
    VPAD4(pa)
    virtual Vec3f getPos();
    VPAD4(pb)
    virtual float getLr();
    VPAD4(pc) VPAD4(pd) VPAD4(pe)
    virtual float getScale();
};

class Link {
public:
    VPAD4(la) VPAD4(lb) VPAD4(lc) VPAD4(ld) VPAD4(le) VPAD4(lf) VPAD4(lg) VPAD4(lh)
    virtual void l32(); virtual void l33();
    virtual void xform(Quad* in, Quad* out);
    VPAD4(m0) VPAD4(m1) VPAD4(m2) VPAD4(m3) VPAD4(m4) VPAD4(m5) VPAD4(m6) VPAD4(m7)
    VPAD4(m8) VPAD4(m9) VPAD4(ma) VPAD4(mb) VPAD4(mc) VPAD4(md) VPAD4(me) VPAD4(mf)
    virtual void m64(); virtual void m65();
    virtual unsigned int test(int);
};

struct ModelBase { char pad[8]; };
class Model : public ModelBase {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void call(int, int);
};

struct Enum {
    void* p0;
    Model* model;
    void* p8;
    Posture* posture;
    char pad10[0x44];
    Link* link;
};

class soModuleAccesser {
public:
    char pad[0xd8];
    Enum* e;
};

struct ShapeParam {
    int u0;
    int a4;
    int a8;
    float c;
    float h;
    float m;
};

struct CollState {
    char pad[8];
    unsigned int hi : 24;
    unsigned int lo : 8;
};

struct Bits {
    unsigned int pad : 20;
    unsigned int a : 4;
    unsigned int b : 4;
    unsigned int f : 1;
    unsigned int rest : 3;
};

class soGroundShapeImpl {
public:
    ShapeParam* param;
    CollState* coll;
    float x8, xC, x10, x14, x18, x1C, x20, x24;
    char pad28[0xe];
    unsigned short flags;
    Bits bits;
    void updateRhombusModify(soModuleAccesser*);
};

extern "C" {
void fn_801341D8(void*, float*);
int fn_80134344(void*, int);
void fn_800434D0(float*, float, float, float, float, float, float);
void fn_801340C0(void*, float*);
void fn_27_2F06C(soGroundShapeImpl*, soModuleAccesser*, float*, float*, float*, float*);
}

static inline void doXform(soModuleAccesser* acc, float& L, float& R, float& B, float& T) {
    Quad in;
    in.t = T;
    in.b = B;
    in.l = L;
    in.r = R;
    Quad out = in;
    acc->e->link->xform(&in, &out);
    L = out.l;
    B = out.b;
    T = out.t;
    R = out.r;
}

static inline float rhombusHeight(float top, float bottom) {
    return (float)fabs(top - bottom);
}

#define RHOMBUS_HEIGHT_HELPER static inline double adjustRhombusHeight(float& sourceTop, float& low, float& left, \
                                         float minHeight, const float* constants) { \
    float clamped = (left > constants[5]) ? constants[5] : left; \
    left = clamped; \
    const float& bottom = low; \
    float gap = sourceTop - bottom; \
    gap = (float)fabs(gap); \
    float top = sourceTop; \
    double high = top; \
    if (gap < minHeight) { \
        float center = constants[4] * (top + bottom); \
        float span = constants[4] * minHeight; \
        float raised = center + span; \
        low = center - span; \
        high = raised; \
    } \
    return high; \
}
#define RHOMBUS_HEIGHT_CALL         float tf = (float)adjustRhombusHeight(T, B, L, f3, K);

RHOMBUS_HEIGHT_HELPER

#pragma opt_propagation off
void soGroundShapeImpl::updateRhombusModify(soModuleAccesser* acc) {
    const float* K = lbl_27_rodata_400;
    float T, B, R, L;
    float nt;
    ShapeParam* p = param;
    Vec3f pos = acc->e->posture->getPos();
    float lr = acc->e->posture->getLr();
    float scale = acc->e->posture->getScale();
    CollState* c = coll;
    float offY = x14;
    float offX = x10;
    Sc sc;
    sc.y = scale * offY;
    sc.x = scale * offX;
    float rect[12];
    fn_801341D8(c, rect);
    L = rect[6] - rect[4];
    R = rect[8] - rect[4];
    B = K[0];
    T = rect[3] - rect[5];
    acc->e->model->call(p->a4, p->a8);
    if (flags & 8) {
        if (acc->e->link->test(0xc) == 1) {
            doXform(acc, L, R, B, T);
        }
    } else {
        fn_27_2F06C(this, acc, &L, &B, &R, &T);
        if (acc->e->link->test(0xc) == 1) {
            doXform(acc, L, R, B, T);
        }
        float h = p->h;
        float width = p->c;
        if (!(flags & 2)) {
            h *= scale;
            width *= scale;
        }
        h = (K[1] > h) ? K[1] : h;
        float f3;
        if (K[1] > width) f3 = K[1];
        else f3 = width;
        float r = R;
        if ((float)fabs(R - L) < h) {
            r = K[4] * h;
            L = -r;
        }
        double rd = r;
        float rf = (float)rd;
        R = (rf < K[4]) ? K[4] : rf;
        RHOMBUS_HEIGHT_CALL
        float tm;
        if (tf < K[1]) tm = K[1];
        else tm = tf;
        T = tm;
        unsigned short fl = flags;
        if (fl & 0x100) {
            x24 = B;
        } else if (B < K[0]) {
            B = K[0];
        } else if (fl & 1) {
            B = K[0];
        }
        if (flags & 0x40) {
            int g = 0;
            L = K[6];
            R = K[1];
            if (fn_80134344(c, 1)) { int z = 0; g = z | 1; }
            if (fn_80134344(c, 2)) g |= 2;
            if ((unsigned char)g) {
                unsigned int a = bits.a;
                if (a) bits.a = a - 1;
                else bits.a = 2;
            }
            if (bits.a) {
                if (g & 1) L = (rect[6] - pos.m_x) - K[7];
                if (g & 2) R = K[7] + (rect[8] - pos.m_x);
            }
        } else {
            bits.a = 0;
        }
        if (flags & 0x20) {
            int g = 0;
            B = K[0];
            T = K[8];
            if (fn_80134344(c, 0)) { int z = 0; g = z | 1; }
            if (fn_80134344(c, 3)) g |= 2;
            if ((unsigned char)g) {
                unsigned int b = bits.b;
                if (b) bits.b = b - 1;
                else bits.b = 2;
            }
            if (bits.b) {
                if (g & 1) T = K[7] + (rect[3] - pos.m_y);
                if (g & 2) T = K[7] + (rect[5] - pos.m_y);
            }
        } else {
            bits.b = 0;
        }
    }
    float sum = T + B;
    double t = T;
    float bb = B;
    float delta = (float)t - bb;
    float diff = (float)fabs(delta);
    float mid = p->m + K[4] * sum;
    if (diff < K[1]) {
        nt = (float)t + K[1];
        T = nt;
        t = nt;
        mid = K[4] * (nt + bb);
    }
    if ((float)t < K[1]) T = K[1];
    if (L > K[6]) L = K[6];
    if (R < K[1]) R = K[1];
    if (T < B) T = K[1] + B;
    if (mid > T || mid < B) mid = K[4] * (T + B);
    if ((T - mid) < K[9] || (mid - B) < K[9]) mid = K[4] * (T + B);
    if (flags & 0x200) {
        if (K[6] == lr) L = K[10];
        else if (K[1] == lr) R = K[11];
    }
    if (flags & 0x400) T = K[11] + mid;
    float a8[14];
    float a70[14];
    fn_800434D0(a8, sc.y + (T + pos.m_y), sc.y + (B + pos.m_y), sc.x + (L + pos.m_x),
                sc.x + (R + pos.m_x), pos.m_x + sc.x, sc.y + (mid + pos.m_y));
    if (!bits.f) {
        float f6 = xC;
        float f5 = x8;
        bits.f = 1;
        fn_800434D0(a70, K[11] + f6, f6 - K[11], f5 - K[11], K[11] + f5, f5, f6);
        fn_801340C0(coll, a70);
        fn_801340C0(coll, a8);
    } else {
        fn_801340C0(coll, a8);
    }
    x8 = a8[0];
    xC = a8[1];
    float d1 = a8[3] - a8[5];
    float d0 = a8[8] - a8[6];
    x1C = d1;
    x18 = d0;
    if (lr > K[0]) {
        c->lo = 1;
    } else if (lr < K[0]) {
        c->lo = 0;
    } else {
        c->lo = 3;
    }
}
#pragma opt_propagation reset
