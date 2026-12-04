#pragma force_active on
extern "C" {
double fn_80400B44(double, double);
double fn_80400D94(double);
extern const float lbl_805A1BB8;
extern const double lbl_805A1C28;
extern const double lbl_805A1C38;
extern const double lbl_805A1C48;
extern const double lbl_805A1C50;
extern const float lbl_805A1C58;
}
struct Out {
    unsigned char u0;
    float f4;
    float f8;
    unsigned char uC;
    float f10;
    float f14;
    unsigned char u18;
};
struct Vec4 {
    float f0;
    float f4;
    float f8;
    float fC;
};
static inline float squareToFloat(float x) {
    return (float)fn_80400B44(x, lbl_805A1C28);
}

static inline float addSquares(float x, float y) {
    float ySquared = squareToFloat(y);
    float xSquared = squareToFloat(x);
    return xSquared + ySquared;
}

static inline float addSquare(float x, float ySquared) {
    return squareToFloat(x) + ySquared;
}

static inline double subtractSquares(float y, float sum) {
    return (double)squareToFloat(y) - sum;
}

static inline double getQuadraticConstant(float d1, const Vec4* p1, const Vec4* p2) {
    float v31 = squareToFloat(d1);
    float v4 = squareToFloat(p2->f0 - p2->f8);
    float d3 = p1->f4 - p2->fC;
    float sum = v4 + v31;
    return (double)squareToFloat(d3) - sum;
}

static inline double getQuadraticConstant(float d1, const Vec4* p1, const Vec4* p2, double& coefficient) {
    coefficient = squareToFloat(d1);
    float v4 = squareToFloat(p2->f0 - p2->f8);
    float d3 = p1->f4 - p2->fC;
    float sum = v4 + (float)coefficient;
    float v2 = squareToFloat(d3);
    coefficient = lbl_805A1C38;
    return (double)v2 - sum;
}

extern "C" void fn_8008785C(Out* out, int unused, const Vec4* p1, const Vec4* p2) {
    float d1 = p2->f4 - p2->fC;
    const float zero = lbl_805A1BB8;
    out->u0 = 0;
    out->f4 = zero;
    out->f8 = zero;
    out->uC = 0;
    out->f10 = zero;
    out->f14 = zero;
    out->u18 = 0;
    double one = squareToFloat(d1);
    float v4 = squareToFloat(p2->f0 - p2->f8);
    float d3 = p1->f4 - p2->fC;
    float sum = v4 + (float)one;
    float v2 = squareToFloat(d3);
    one = lbl_805A1C38;
    double t30 = (double)v2 - (double)sum;
    float v29 = lbl_805A1C58 * p2->f8;
    t30 = t30 + (double)(float)fn_80400B44(p2->f8, lbl_805A1C28);
    double bSquared = fn_80400B44(v29, lbl_805A1C28);
    double scale = lbl_805A1C48 * one;
    t30 = bSquared - scale * t30;
    if (t30 >= lbl_805A1C50) {
        double sq = fn_80400D94(t30);
        double divisor = lbl_805A1C28 * one;
        double negB = -(double)v29;
        out->f8 = p1->f4;
        double numerator = negB + sq;
        out->f4 = (float)(numerator / divisor);
        double sq2 = fn_80400D94(t30);
        double divisor2 = lbl_805A1C28 * one;
        double negB2 = -(double)v29;
        out->u0 = 0;
        out->f14 = p1->f4;
        double numerator2 = negB2 - sq2;
        out->f10 = (float)(numerator2 / divisor2);
    } else {
        out->u0 = 1;
    }
}