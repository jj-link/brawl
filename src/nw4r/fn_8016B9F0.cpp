#include <types.h>
#include <revolution/GX/GXTypes.h>

#define PSMTXInverse fn_801EC41C
#define PSMTXMultVec fn_801ECD70
#include <nw4r/math/math_types.h>
#undef PSMTXMultVec
#undef PSMTXInverse

#pragma force_active on

using nw4r::math::VEC3;
using nw4r::math::MTX34;

extern "C" {
extern const float lbl_805A2CE4;
extern const float lbl_805A2CF0;
extern const float lbl_805A2CF4;
extern const float lbl_805A2CF8;
extern const float lbl_805A2D08;
extern const float lbl_805A2D0C;
extern const float lbl_805A2D10;

unsigned char* fn_8016E4E8();
void fn_8016B6E0(unsigned char*, unsigned char*, unsigned char*);
void fn_80166B8C(void*, MTX34*);
MTX34* fn_8016DE48(void*, MTX34*);
double fn_8040036C(double);
}

struct Res {
    int pad0;
    int off;
    char pad8[0x94];
    unsigned short flags;
};

struct Sub {
    char pad0[0x84];
    VEC3 v;
};

struct Model {
    char pad0[0xBC];
    Sub* sub;
    char padC0[0x2C];
    unsigned int seed;
};

struct Owner {
    char pad0[0x10];
    int counter;
    char pad14[0xC];
    Model* model;
    Res* res;
    char pad28[0x30];
    float f58;
    float f5C;
};

struct Self {
    char pad0[0xC];
    int unkC;
    int unk10;
    char pad14[0xC];
    GXColor col[4];
    float f30, f34, f38, f3C, f40, f44, f48;
    char pad4C[0x99 - 0x4C];
    signed char s99;
    unsigned char u9A, u9B, u9C;
    VEC3 vA0;
    VEC3 vAC;
    VEC3 vB8;
    float fC4;
    Owner* owner;
    VEC3 vCC;
    int unkD8;
    short sDC, sDE, sE0, sE2;
};

struct Arg6 {
    short v0;
    unsigned char b2, b3, b4, pad5, pad6, b7;
};

extern "C" int fn_8016B9F0(Self* self, short arg1, const VEC3* arg2, const VEC3* arg3, Owner* owner,
                           MTX34* arg5, Arg6* arg6, Self* arg7, float farg0) {
    int cnt;
    unsigned int seed2;
    int q;
    VEC3 out;
    VEC3 v14;
    MTX34 m;
    MTX34 c;
    MTX34 m30;
    int i;
    GXColor* s;
    GXColor* d;
    int r;
    float zero;
    float one;
    float bz;
    float by;
    float bx;
    float az;
    float ay;
    float ax;

    self->unk10 = 0;
    self->unkC = 1;
    if (arg1 == 0) {
        arg1 = 1;
    }
    self->owner = owner;
    cnt = owner->counter;
    owner->counter = cnt + 1;
    self->unkD8 = 0;
    self->sE2 = 0;
    fn_8016E4E8();
    fn_8016B6E0((unsigned char*)self->col, (unsigned char*)owner->res + (owner->res->off + 0xC),
                (unsigned char*)owner);
    self->fC4 = farg0;
    ax = arg2->x;
    self->sDC = 0;
    ay = arg2->y;
    Model* model1 = owner->model;
    az = arg2->z;
    unsigned int seed1 = model1->seed;
    bx = arg3->x;
    seed1 = seed1 * 0x343FD;
    by = arg3->y;
    bz = arg3->z;
    zero = lbl_805A2D08;
    seed1 += 0x269EC3;
    model1->seed = seed1;
    self->sDE = (short)(seed1 >> 16);
    self->sE0 = arg1;
    seed2 = owner->model->seed * 0x343FD + 0x269EC3;
    owner->model->seed = seed2;
    q = (int)(seed2 >> 16);
    self->vAC.x = ax;
    self->vAC.y = ay;
    self->vAC.z = az;
    self->vB8.x = ax;
    self->vB8.y = ay;
    self->vB8.z = az;
    self->s99 = (signed char)((q % 254) - 0x7F);
    self->vA0.x = bx;
    self->vA0.y = by;
    self->vA0.z = bz;

    {
        VEC3* v84 = &owner->model->sub->v;
        if (zero != v84->x || zero != v84->y || zero != v84->z) {
            fn_80166B8C(owner->model, &m);
            fn_801EC41C(m, m);
            m.m[2][3] = lbl_805A2D08;
            m.m[1][3] = lbl_805A2D08;
            m.m[0][3] = lbl_805A2D08;
            fn_801ECD70(m, *v84, out);
            self->vA0 += out;
        }
    }

    if (arg5 != NULL) {
        fn_801ECD70(*arg5, self->vAC, self->vAC);
        c = *arg5;
        c.m[2][3] = lbl_805A2D08;
        c.m[1][3] = lbl_805A2D08;
        c.m[0][3] = lbl_805A2D08;
        fn_801ECD70(c, self->vA0, self->vA0);
    }

    one = lbl_805A2CE4;
    zero = lbl_805A2D08;
    VEC3 initial(one, zero, zero);
    self->vCC = initial;

    if (arg7 != NULL && arg6 != NULL) {
        if (arg6->v0 != 0) {
            fn_8016DE48(arg7->owner, &m30);
            m30.m[2][3] = lbl_805A2D08;
            m30.m[1][3] = lbl_805A2D08;
            m30.m[0][3] = lbl_805A2D08;
            fn_801ECD70(m30, arg7->vA0, v14);
            fn_8016DE48(self->owner, &m30);
            m30.m[2][3] = lbl_805A2D08;
            m30.m[1][3] = lbl_805A2D08;
            m30.m[0][3] = lbl_805A2D08;
            fn_801EC41C(m30, m30);
            fn_801ECD70(m30, v14, v14);
            self->vA0.x = self->vA0.x + lbl_805A2D0C * (v14.x * (float)arg6->v0);
            self->vA0.y = self->vA0.y + lbl_805A2D0C * (v14.y * (float)arg6->v0);
            self->vA0.z = self->vA0.z + lbl_805A2D0C * (v14.z * (float)arg6->v0);
        }
        if (arg6->b2 != 0) {
            float var, scale;
            scale = arg7->f30 * arg7->f38;
            scale *= arg7->owner->f58;
            self->f30 = lbl_805A2D0C * ((float)arg6->b2 * scale);
            switch (arg7->owner->res->flags & 0x6000) {
            case 0x4000:
                var = arg7->f34 * arg7->f38;
                break;
            case 0x2000:
                var = arg7->f30 * arg7->f3C;
                break;
            case 0x6000:
                var = arg7->f30 * arg7->f38;
                break;
            default:
                var = arg7->f34 * arg7->f3C;
                break;
            }
            scale = var * arg7->owner->f5C;
            self->f34 = lbl_805A2D0C * ((float)arg6->b2 * scale);
        }
        if (arg6->b3 != 0) {
            self->col[0].a = (unsigned char)((arg6->b3 * arg7->col[0].a) / 100);
            self->col[1].a = (unsigned char)((arg6->b3 * arg7->col[1].a) / 100);
            self->col[2].a = (unsigned char)((arg6->b3 * arg7->col[2].a) / 100);
            self->col[3].a = (unsigned char)((arg6->b3 * arg7->col[3].a) / 100);
        }
        if (arg6->b4 != 0) {
            s = (GXColor*)arg7;
            d = (GXColor*)self;
            for (i = 0; i < 4; ++i) {
                d[i + 8].r = (unsigned char)((arg6->b4 * s[i + 8].r) / 100);
                d[i + 8].g = (unsigned char)((arg6->b4 * s[i + 8].g) / 100);
                d[i + 8].b = (unsigned char)((arg6->b4 * s[i + 8].b) / 100);
            }
        }
        if (arg6->b7 & 2) {
            float f3 = lbl_805A2D10;
            float f4 = (float)arg7->u9A;
            float f5 = arg7->f40;
            f5 += f3 * f4;
            float f2 = f5 / lbl_805A2CF4;
            r = (int)(float)fn_8040036C(lbl_805A2CF0 * f2 - lbl_805A2CF8);
            self->u9A = r % 256;

            float g6 = arg7->f44;
            float g4 = (float)arg7->u9B;
            float g3 = lbl_805A2D10 * g4;
            g6 += g3;
            float g2 = g6 / lbl_805A2CF4;
            r = (int)(float)fn_8040036C(lbl_805A2CF0 * g2 - lbl_805A2CF8);
            self->u9B = r % 256;

            float h6 = arg7->f48;
            float h4 = (float)arg7->u9C;
            float h3 = lbl_805A2D10 * h4;
            h6 += h3;
            float h2 = h6 / lbl_805A2CF4;
            r = (int)(float)fn_8040036C(lbl_805A2CF0 * h2 - lbl_805A2CF8);
            self->u9C = r % 256;
        }
    }
    return 1;
}
