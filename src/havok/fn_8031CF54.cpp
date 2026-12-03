#pragma force_active on
#pragma fp_contract on
struct Vec4 { float x, y, z, w; } __attribute__((aligned(16)));
struct Result { float x, y, z, w; float a, b, c, d, e, f, g, h; int i; };
inline float dot(float ax, float ay, float az, float bx, float by, float bz) {
    return (ax * bx + ay * by) + az * bz;
}
extern "C" void fn_8031D730(void*, const Vec4*, Result*);
extern "C" void fn_8031CF54(void* obj, const Vec4* dir, const Vec4* origin, Result* out, float* distance) {
    float a, b;
    Vec4 neg;
    Result tmp;
    Vec4 d1, d2;
    neg.x = -dir->x;
    neg.y = -dir->y;
    neg.z = -dir->z;
    neg.w = -dir->w;
    fn_8031D730(obj, dir, &tmp);
    fn_8031D730(obj, &neg, out);
    d1.x = tmp.x - origin->x;
    d1.y = tmp.y - origin->y;
    d1.z = tmp.z - origin->z;
    d1.w = tmp.w - origin->w;
    a = d1.x * dir->x + d1.y * dir->y + d1.z * dir->z;
    d2.x = out->x - origin->x;
    d2.y = out->y - origin->y;
    d2.z = out->z - origin->z;
    d2.w = out->w - origin->w;
    b = d2.x * neg.x + d2.y * neg.y + d2.z * neg.z;
    if (a >= b) {
        out->x = tmp.x;
        out->y = tmp.y;
        out->z = tmp.z;
        out->w = tmp.w;
        out->a = tmp.a;
        out->b = tmp.b;
        out->c = tmp.c;
        out->d = tmp.d;
        out->e = tmp.e;
        out->f = tmp.f;
        out->g = tmp.g;
        out->h = tmp.h;
        out->i = tmp.i;
        *distance = a;
    } else {
        *distance = b;
    }
}
