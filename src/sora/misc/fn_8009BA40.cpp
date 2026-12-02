#pragma force_active on
extern float lbl_805A1D78;
extern float lbl_805A1D7C;
extern float lbl_805A1D80;
extern float lbl_805A1D84;

extern "C" double __frsqrte(double);

struct V4 {
    float x, y, z, w;

    V4() {}

    V4(const V4& a, const V4& b)
        : x(a.x - b.x), y(a.y - b.y), z(a.z - b.z), w(a.w - b.w) {}

    V4(float a, float b, float c, float d)
        : x(a), y(b), z(c), w(d) {}

    void operator-=(const V4& b) {
        x -= b.x;
        y -= b.y;
        z -= b.z;
        w -= b.w;
    }

    V4 operator-(const V4& b) const {
        return V4(x - b.x, y - b.y, z - b.z, w - b.w);
    }

    float dot(const V4& b) const {
        return z * b.z + (x * b.x + y * b.y);
    }
} __attribute__((aligned(16)));

static inline float squareRoot(float sq) {
    float denom;

    if (sq <= lbl_805A1D7C) {
        union {
            unsigned int i;
            float f;
        } u;
        u.i = 0x7F800000;
        denom = u.f;
    } else {
        double estimate = __frsqrte(sq);
        float s = (float)estimate;
        denom = lbl_805A1D80 * s * (lbl_805A1D84 - s * (sq * s));
    }

    return lbl_805A1D78 / denom;
}

extern "C" float fn_8009BA40(const V4* a, const V4* b) {
    V4 d = *a;
    d -= *b;
    return squareRoot(d.dot(d));
}
