#include <types.h>
#pragma force_active on

extern "C" double fn_80400B44(double, double);
extern "C" double fn_80400D94(double);
extern const float lbl_805A1BB8;
extern const double lbl_805A1C28;
extern const double lbl_805A1C38;
extern const double lbl_805A1C48;
extern const double lbl_805A1C50;
extern const float lbl_805A1C58;

struct Out {
    u8 a;
    float b;
    float c;
    u8 d;
    float e;
    float f;
    u8 g;
};

static inline float squareToFloat(float x) {
    return (float)fn_80400B44(x, lbl_805A1C28);
}

extern "C" void fn_800876BC(Out* o, int unused, float* __restrict p, float* __restrict q) {
    float d1 = q[1] - q[3];
    const float zero = lbl_805A1BB8;
    o->a = 0;
    o->b = zero;
    o->c = zero;
    o->d = 0;
    o->e = zero;
    o->f = zero;
    o->g = 0;
    double k = squareToFloat(d1);
    float xSquare = squareToFloat(q[0] - q[2]);
    float d3 = p[0] - q[2];
    float sum = xSquare + (float)k;
    float pSquare = squareToFloat(d3);
    k = lbl_805A1C38;
    double acc = (double)pSquare - (double)sum;
    float radius = lbl_805A1C58 * q[3];
    acc = acc + (double)(float)fn_80400B44(q[3], lbl_805A1C28);
    double bSquared = fn_80400B44(radius, lbl_805A1C28);
    double scale = lbl_805A1C48 * k;
    acc = bSquared - scale * acc;
    if (acc >= lbl_805A1C50) {
        o->b = p[0];
        double s = fn_80400D94(acc);
        o->c = (float)((-radius + s) / (lbl_805A1C28 * k));
        o->e = p[0];
        s = fn_80400D94(acc);
        o->a = 0;
        o->f = (float)((-radius - s) / (lbl_805A1C28 * k));
    } else {
        o->a = 1;
    }
}
