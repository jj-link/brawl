#pragma force_active on
#pragma fp_contract on

#include <math.h>

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Obj {
    char pad0[0x50];
    float tolerance;
    char pad1[0x0c];
    Vec4* points;
    char pad2[4];
    Vec4* simplex;
    int* count;
};

struct Result {
    Vec4 normal;
    Vec4 point;
    float distance;
    float fraction;
};

extern const float lbl_805A46F8;
extern const float lbl_805A46FC;
extern const float lbl_805A4700;
extern const float lbl_805A4704;
extern const float lbl_805A4708;
extern float lbl_80532550[4];

extern "C" unsigned int fn_8031D108(Obj*, Result*);
extern "C" void fn_8031D2B0(Obj*);
extern "C" void fn_8031D41C(Obj*);
extern "C" int fn_8031D6C0(Obj*, Vec4*);
extern "C" void fn_803249DC(void*, Vec4*, Vec4*, Vec4*, Vec4*);
extern "C" double __frsqrte(double);

union FloatBits {
    unsigned int bits;
    float value;
};

static inline float absoluteComponent(const float& value) {
    return (float)::fabs((double)value);
}

static inline void addScaledVector(Vec4& out, float scale, const Vec4& in) {
    out.x += scale * in.x;
    out.y += scale * in.y;
    out.z += scale * in.z;
    out.w += scale * in.w;
}

static inline float inverseLength(float x) {
    float inverse = lbl_805A46F8;
    if (x != lbl_805A46F8) {
        if (x <= lbl_805A46F8) {
            FloatBits infinity;
            infinity.bits = 0x7F800000;
            inverse = infinity.value;
        } else {
            double estimate = __frsqrte(x);
            float r = (float)estimate;
            inverse = lbl_805A46FC * r * (lbl_805A4700 - r * (x * r));
        }
    }
    return inverse;
}

extern "C" int fn_8031DEE0(Obj* self, Result* out, int* status, int previous) {
    Vec4 normal __attribute__((aligned(16)));
    Vec4 diff;
    previous = -1;

    switch (*self->count) {
    case 0:
    point:
        {
            signed char value = (signed char)(fn_8031D108(self, out) >> 24);
            if ((unsigned int)(-value | value) >> 31) {
                *status = 0;
                return 1;
            }
            previous = 0;
        }

    case 1:
    line:
        {
            Vec4* p = self->simplex;
            float length = p[0].x * p[0].x + p[0].y * p[0].y + p[0].z * p[0].z;
            if (length <= self->tolerance) {
                if (previous < 0) {
                    --*self->count;
                    goto point;
                }
                *status = 3;
                return 1;
            }
            previous = 1;
            fn_8031D2B0(self);
        }

    case 2:
    triangle:
        {
            Vec4* p = self->simplex;
            diff.x = p[0].x - p[1].x;
            diff.y = p[0].y - p[1].y;
            diff.z = p[0].z - p[1].z;
            diff.w = p[0].w - p[1].w;
            float length = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
            if (length <= self->tolerance) {
                if (previous < 1) {
                    --*self->count;
                    goto line;
                }
                *status = 3;
                return 1;
            }
            previous = 2;
            fn_8031D41C(self);
        }

    case 3:
    plane:
        {
            Vec4 a, b;
            Vec4* p = self->simplex;
            a.x = p[0].x - p[1].x;
            a.y = p[0].y - p[1].y;
            a.z = p[0].z - p[1].z;
            a.w = p[0].w - p[1].w;
            b.x = p[1].x - p[2].x;
            b.y = p[1].y - p[2].y;
            b.z = p[1].z - p[2].z;
            b.w = p[1].w - p[2].w;

            float length, ny, nz, nx;
            nx = a.y * b.z - a.z * b.y;
            ny = a.z * b.x - a.x * b.z;
            nz = a.x * b.y - a.y * b.x;
            length = nx * nx + ny * ny + nz * nz;
            normal.x = nx;
            normal.y = ny;
            normal.z = nz;
            normal.w = lbl_805A46F8;

            if (lbl_805A46F8 == length) {
                if (previous < 2) {
                    --*self->count;
                    goto triangle;
                }

                out->distance = lbl_805A46F8;
                Vec4 diff;
                Vec4* linePoints = self->simplex;
                diff.x = linePoints[0].x - linePoints[1].x;
                diff.y = linePoints[0].y - linePoints[1].y;
                diff.z = linePoints[0].z - linePoints[1].z;
                diff.w = linePoints[0].w - linePoints[1].w;

                int second, first, smallest;
                smallest = 0;
                first = 1;
                second = 2;
                float minValue = (float)::fabs((double)diff.x);
                float y = (float)::fabs((double)diff.y);
                float z = (float)::fabs((double)diff.z);
                if (y < minValue) {
                    minValue = y;
                    first = 0;
                    smallest = 1;
                }
                if (z < minValue) {
                    second = smallest;
                    smallest = 2;
                }

                float* n = &out->normal.x;
                float* d = &diff.x;
                n[smallest] = lbl_805A46F8;
                out->normal.w = lbl_805A46F8;
                n[first] = d[second];
                n[second] = -d[first];

                float inv = inverseLength(n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
                out->normal.x *= inv;
                out->normal.y *= inv;
                out->normal.z *= inv;
                out->normal.w *= inv;

                Vec4* q = self->points;
                Vec4* simplex = self->simplex;
                Vec4 abs0, abs1;
                abs0.x = absoluteComponent(simplex[0].x);
                abs0.y = absoluteComponent(simplex[0].y);
                abs0.z = absoluteComponent(simplex[0].z);
                abs0.w = absoluteComponent(simplex[0].w);
                abs1.x = absoluteComponent(simplex[1].x);
                abs1.y = absoluteComponent(simplex[1].y);
                abs1.z = absoluteComponent(simplex[1].z);
                abs1.w = absoluteComponent(simplex[1].w);

                float sum = abs0.x + abs0.y + abs0.z;
                float t = lbl_805A4708 + (sum + sum);
                t = sum / t;
                float s = lbl_805A4704 - t;
                out->point.x = s * q[0].x + t * q[1].x;
                out->point.y = s * q[0].y + t * q[1].y;
                out->point.z = s * q[0].z + t * q[1].z;
                out->point.w = s * q[0].w + t * q[1].w;
                out->fraction = lbl_805A46FC;
                *status = 0;
                return 1;
            }

            previous = 3;
            float inv = inverseLength(length);
            normal.x *= inv;
            normal.y *= inv;
            normal.z *= inv;
            normal.w *= inv;
            if (fn_8031D6C0(self, &normal) == 1) {
                out->distance = lbl_805A46F8;
                out->normal = normal;
                Vec4 weights[1];
                Vec4* trianglePoints = self->simplex;
                fn_803249DC(lbl_80532550, trianglePoints, trianglePoints + 1,
                            trianglePoints + 2, &weights[0]);

                Vec4* q = self->points;
                Vec4 result;
                result.x = weights[0].x * q[0].x;
                result.y = weights[0].x * q[0].y;
                result.z = weights[0].x * q[0].z;
                result.w = weights[0].x * q[0].w;
                addScaledVector(result, weights[0].y, q[1]);
                addScaledVector(result, weights[0].z, q[2]);
                out->point = result;
                out->fraction = lbl_805A46FC;
                *status = 0;
                return 1;
            }
        }

    case 4:
        {
            Vec4 a, b, diff;
            Vec4* p = self->simplex;
            a.x = p[0].x - p[1].x;
            a.y = p[0].y - p[1].y;
            a.z = p[0].z - p[1].z;
            a.w = p[0].w - p[1].w;
            b.x = p[1].x - p[2].x;
            b.y = p[1].y - p[2].y;
            b.z = p[1].z - p[2].z;
            b.w = p[1].w - p[2].w;

            float ny, nx, nz;
            nz = a.x * b.y - a.y * b.x;
            nx = a.y * b.z - a.z * b.y;
            ny = a.z * b.x - a.x * b.z;
            normal.w = lbl_805A46F8;
            normal.z = nz;
            normal.x = nx;
            normal.y = ny;

            float length = normal.x * normal.x + normal.y * normal.y + normal.z * normal.z;
            p = self->simplex;
            diff.x = p[3].x - p[0].x;
            diff.y = p[3].y - p[0].y;
            diff.z = p[3].z - p[0].z;
            diff.w = p[3].w - p[0].w;
            float dot = diff.x * normal.x + diff.y * normal.y + diff.z * normal.z;
            if (dot * dot <= self->tolerance * length) {
                if (previous < 3) {
                    --*self->count;
                    goto plane;
                }
                *status = 3;
                return 1;
            }
            previous = 4;
        }
        break;

    default:
        *status = 3;
        return 1;
    }

    *status = 0;
    return 0;
}
