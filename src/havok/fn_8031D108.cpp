#pragma force_active on
#pragma fp_contract on

struct Vec4 { float x, y, z, w; };
struct Matrix { Vec4 row[4]; };
struct Obj {
    char pad0[0x30];
    Vec4 v;
    char pad40[0x10];
    float epsilon;
    char pad54[0x14];
    Vec4* c;
};
struct Output { Vec4 a, b; float length, scale; };

extern float lbl_804864F0[];
extern const float lbl_805A46F8;
extern const float lbl_805A46FC;
extern const float lbl_805A4700;
extern const float lbl_805A4704;
extern "C" double __frsqrte(double);
extern "C" void fn_8031D730(Obj*, const Vec4*, Matrix*);
extern "C" void fn_8031D8FC(Obj*, const Matrix*);

static inline float invSqrt(float x) {
    if (x <= lbl_805A46F8) {
        union { unsigned int i; float f; } u;
        u.i = 0x7F800000;
        return u.f;
    }
    double estimate = __frsqrte(x);
    float r = (float)estimate;
    return (lbl_805A46FC * r) * (lbl_805A4700 - r * (x * r));
}

extern "C" int fn_8031D108(Obj* self, Output* out) {
            float r;
    Vec4 v __attribute__((aligned(16)));
    Matrix m __attribute__((aligned(16)));
    float s;
    float dot = self->v.z * self->v.z + (self->v.x * self->v.x + self->v.y * self->v.y);
    v.x = -self->v.x;
    v.y = -self->v.y;
    v.z = -self->v.z;
    v.w = -self->v.w;
    if (dot <= self->epsilon) {
        v.x = lbl_804864F0[4];
        v.y = lbl_804864F0[5];
        v.z = lbl_804864F0[6];
        v.w = lbl_804864F0[7];
    }
    fn_8031D730(self, &v, &m);
    fn_8031D8FC(self, &m);
    Vec4* p = self->c;
    s = p->z * p->z + (p->x * p->x + p->y * p->y);
    float inv;
    if (s <= self->epsilon) {
        out->length = lbl_805A4704 / invSqrt(s);
        out->a.x = v.x;
        out->a.y = v.y;
        out->a.z = v.z;
        out->a.w = v.w;
        out->b.x = m.row[1].x;
        out->b.y = m.row[1].y;
        out->b.z = m.row[1].z;
        out->b.w = m.row[1].w;
        out->scale = lbl_805A46FC;
        return 0x01000000;
    }
    return 0;
}
