#include <types.h>
#pragma force_active on
#pragma fp_contract on

extern "C" int __cntlzw(unsigned int);
extern "C" double __frsqrte(double);

extern const float lbl_805A4178;
extern const float lbl_805A417C;
extern const float lbl_805A4180;
extern const float lbl_805A4184;
extern const float lbl_805A4188;

struct Vec4 {
    float x, y, z, w;
    inline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    inline void setSub4(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    inline void setCross(const Vec4& a, const Vec4& b) {
        const float nx = a.y * b.z - a.z * b.y;
        const float ny = a.z * b.x - a.x * b.z;
        const float nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, lbl_805A4178);
    }
    inline float dot3(const Vec4& b) const { return x * b.x + y * b.y + z * b.z; }
    inline float lengthSquared3() const { return x * x + y * y + z * z; }
    inline void setInterpolate4(const Vec4& a, const Vec4& b, float t) {
        const float s = lbl_805A4180 - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    inline void setNeg4(const Vec4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    inline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    inline void normalize3() {
        float len = lengthSquared3();
        float scale = lbl_805A4178;
        if (len != lbl_805A4178) {
            if (len <= lbl_805A4178) {
                union { u32 bits; float value; } inf;
                inf.bits = 0x7f800000;
                scale = inf.value;
            } else {
                float e = (float)__frsqrte(len);
                scale = (lbl_805A4184 * e) * (lbl_805A4188 - e * (len * e));
            }
        }
        mul4(scale);
    }
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));

struct Triangle {
    char pad[16];
    Vec4 vertex[3];
};

struct Ray {
    Vec4 from;
    Vec4 to;
};

struct Result {
    Vec4 normal;
    float fraction;
    char pad[4];
    int keys[8];
    unsigned int keyIndex;
};

struct TimerEntry {
    char* name;
    u32 time;
    u32 unused;
};

struct Timer {
    u32 unused0;
    TimerEntry* current;
    u32 unused8;
    TimerEntry* end;
    u32 unused10[2];
};

extern Timer lbl_80532448;
extern char lbl_80410FB0[];

inline void record(int offset) {
    Timer* timer = &lbl_80532448;
    signed char c = (signed char)(((u32)timer->end << __cntlzw((u32)timer->end ^ (u32)timer->current)) >> 31);
    if (((u32)(-c | c) >> 31) != 0) {
        TimerEntry* entry = timer->current;
        entry->name = lbl_80410FB0 + offset;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
}

extern "C" int fn_802D6B5C(const Triangle* triangle, const Ray* ray, Result* result) {
    record(0);

    Vec4 e1; e1.setSub4(triangle->vertex[1], triangle->vertex[0]);
    Vec4 e2; e2.setSub4(triangle->vertex[2], triangle->vertex[0]);
    Vec4 n; n.setCross(e1, e2);

    const float dist = triangle->vertex[0].dot3(n);
    const float d1 = n.dot3(ray->from) - dist;
    const float d2 = n.dot3(ray->to) - dist;

    if (d1 * d2 >= lbl_805A4178 && (lbl_805A4178 != d1 || lbl_805A4178 == d2)) {
        record(13);
        return 0;
    }

    const float t = d1 / (d1 - d2);
    if (t < result->fraction) {
        float eps = n.lengthSquared3();
        eps *= lbl_805A417C;
        Vec4 p; p.setInterpolate4(ray->from, ray->to, t);

        Vec4 pa; pa.setSub4(triangle->vertex[0], p);
        Vec4 pb; pb.setSub4(triangle->vertex[1], p);
        Vec4 c0; c0.setCross(pa, pb);
        if (c0.dot3(n) >= eps) {
            Vec4 pc; pc.setSub4(triangle->vertex[2], p);
            Vec4 c1; c1.setCross(pb, pc);
            if (c1.dot3(n) >= eps) {
                Vec4 c2; c2.setCross(pc, pa);
                if (c2.dot3(n) >= eps) {
                    result->fraction = t;
                    if (d1 > lbl_805A4178) {
                        result->normal = n;
                    } else {
                        result->normal.setNeg4(n);
                    }
                    result->normal.normalize3();
                    result->keys[result->keyIndex] = -1;
                    record(13);
                    return 0x01000000;
                }
            }
        }
    }

    record(13);
    return 0;
}
