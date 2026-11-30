// Matches ~97.1% of instructions. Not an exact match: the 2^52 conversion
// constant (lbl_805A3088) is emitted as a local constant, and the register
// allocation of the m2 block differs from the original.
#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using namespace nw4r::math;

extern "C" {
void fn_801ED0B0(const VEC3* a, const VEC3* b, VEC3* prod);
void fn_801EC1B8(const MTX34* a, const MTX34* b, MTX34* out);
void fn_80162B40(VEC3* out, const f32* m, const f32* v);
f32 fn_801622A0(f32 x);
void fn_80162384(f32* s, f32* c, f32 angle);
extern f32 lbl_804A4408[];
extern f32 lbl_804A4420[];
extern const f32 lbl_805A3070;
extern const f32 lbl_805A3074;
extern const f32 lbl_805A3078;
extern const f32 lbl_805A307C;
extern const f32 lbl_805A3080;
}

struct EffectOut {
    VEC3 pos;
    VEC3 v1;
    VEC3 v2;
    f32 value;
};

inline VEC3& divBy(VEC3& v, f32 x) {
    return v *= (lbl_805A3078 / x);
}

inline void setMatrix(MTX34& m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f,
                      f32 g, f32 h, f32 i, f32 j, f32 k, f32 l) {
    m._00 = a; m._01 = b; m._02 = c; m._03 = d;
    m._10 = e; m._11 = f; m._12 = g; m._13 = h;
    m._20 = i; m._21 = j; m._22 = k; m._23 = l;
}


static inline void setPosition0(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = a;
    p.y = b;
    p.z = c;
}

static inline void setPosition1(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = a;
    p->y = b;
    p->z = c;
}

static inline void setPosition2(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = a;
    p.y = c;
    p.z = b;
}

static inline void setPosition3(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = a;
    p->y = c;
    p->z = b;
}

static inline void setPosition4(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = b;
    p.y = a;
    p.z = c;
}

static inline void setPosition5(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = b;
    p->y = a;
    p->z = c;
}

static inline void setPosition6(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = c;
    p.y = a;
    p.z = b;
}

static inline void setPosition7(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = c;
    p->y = a;
    p->z = b;
}

static inline void setPosition8(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = b;
    p.y = c;
    p.z = a;
}

static inline void setPosition9(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = b;
    p->y = c;
    p->z = a;
}

static inline void setPosition10(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = c;
    p.y = b;
    p.z = a;
}

static inline void setPosition11(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = c;
    p->y = b;
    p->z = a;
}

static inline void setPosition12(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = a;
    p.z = c;
    p.y = b;
}

static inline void setPosition13(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = a;
    p->z = c;
    p->y = b;
}

static inline void setPosition14(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = a;
    p.z = b;
    p.y = c;
}

static inline void setPosition15(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = a;
    p->z = b;
    p->y = c;
}

static inline void setPosition16(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = b;
    p.z = c;
    p.y = a;
}

static inline void setPosition17(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = b;
    p->z = c;
    p->y = a;
}

static inline void setPosition18(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = c;
    p.z = b;
    p.y = a;
}

static inline void setPosition19(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = c;
    p->z = b;
    p->y = a;
}

static inline void setPosition20(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = b;
    p.z = a;
    p.y = c;
}

static inline void setPosition21(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = b;
    p->z = a;
    p->y = c;
}

static inline void setPosition22(VEC3& p, f32 a, f32 b, f32 c) {
    p.x = c;
    p.z = a;
    p.y = b;
}

static inline void setPosition23(VEC3* p, f32 a, f32 b, f32 c) {
    p->x = c;
    p->z = a;
    p->y = b;
}

static inline void setPosition24(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = b;
    p.x = a;
    p.z = c;
}

static inline void setPosition25(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = b;
    p->x = a;
    p->z = c;
}

static inline void setPosition26(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = c;
    p.x = a;
    p.z = b;
}

static inline void setPosition27(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = c;
    p->x = a;
    p->z = b;
}

static inline void setPosition28(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = a;
    p.x = b;
    p.z = c;
}

static inline void setPosition29(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = a;
    p->x = b;
    p->z = c;
}

static inline void setPosition30(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = a;
    p.x = c;
    p.z = b;
}

static inline void setPosition31(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = a;
    p->x = c;
    p->z = b;
}

static inline void setPosition32(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = c;
    p.x = b;
    p.z = a;
}

static inline void setPosition33(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = c;
    p->x = b;
    p->z = a;
}

static inline void setPosition34(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = b;
    p.x = c;
    p.z = a;
}

static inline void setPosition35(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = b;
    p->x = c;
    p->z = a;
}

static inline void setPosition36(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = b;
    p.z = c;
    p.x = a;
}

static inline void setPosition37(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = b;
    p->z = c;
    p->x = a;
}

static inline void setPosition38(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = c;
    p.z = b;
    p.x = a;
}

static inline void setPosition39(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = c;
    p->z = b;
    p->x = a;
}

static inline void setPosition40(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = a;
    p.z = c;
    p.x = b;
}

static inline void setPosition41(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = a;
    p->z = c;
    p->x = b;
}

static inline void setPosition42(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = a;
    p.z = b;
    p.x = c;
}

static inline void setPosition43(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = a;
    p->z = b;
    p->x = c;
}

static inline void setPosition44(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = c;
    p.z = a;
    p.x = b;
}

static inline void setPosition45(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = c;
    p->z = a;
    p->x = b;
}

static inline void setPosition46(VEC3& p, f32 a, f32 b, f32 c) {
    p.y = b;
    p.z = a;
    p.x = c;
}

static inline void setPosition47(VEC3* p, f32 a, f32 b, f32 c) {
    p->y = b;
    p->z = a;
    p->x = c;
}

static inline void setPosition48(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = c;
    p.x = a;
    p.y = b;
}

static inline void setPosition49(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = c;
    p->x = a;
    p->y = b;
}

static inline void setPosition50(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = b;
    p.x = a;
    p.y = c;
}

static inline void setPosition51(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = b;
    p->x = a;
    p->y = c;
}

static inline void setPosition52(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = c;
    p.x = b;
    p.y = a;
}

static inline void setPosition53(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = c;
    p->x = b;
    p->y = a;
}

static inline void setPosition54(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = b;
    p.x = c;
    p.y = a;
}

static inline void setPosition55(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = b;
    p->x = c;
    p->y = a;
}

static inline void setPosition56(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = a;
    p.x = b;
    p.y = c;
}

static inline void setPosition57(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = a;
    p->x = b;
    p->y = c;
}

static inline void setPosition58(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = a;
    p.x = c;
    p.y = b;
}

static inline void setPosition59(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = a;
    p->x = c;
    p->y = b;
}

static inline void setPosition60(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = c;
    p.y = b;
    p.x = a;
}

static inline void setPosition61(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = c;
    p->y = b;
    p->x = a;
}

static inline void setPosition62(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = b;
    p.y = c;
    p.x = a;
}

static inline void setPosition63(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = b;
    p->y = c;
    p->x = a;
}

static inline void setPosition64(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = c;
    p.y = a;
    p.x = b;
}

static inline void setPosition65(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = c;
    p->y = a;
    p->x = b;
}

static inline void setPosition66(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = b;
    p.y = a;
    p.x = c;
}

static inline void setPosition67(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = b;
    p->y = a;
    p->x = c;
}

static inline void setPosition68(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = a;
    p.y = c;
    p.x = b;
}

static inline void setPosition69(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = a;
    p->y = c;
    p->x = b;
}

static inline void setPosition70(VEC3& p, f32 a, f32 b, f32 c) {
    p.z = a;
    p.y = b;
    p.x = c;
}

static inline void setPosition71(VEC3* p, f32 a, f32 b, f32 c) {
    p->z = a;
    p->y = b;
    p->x = c;
}

inline void SinCos(f32 angle, f32* s, f32* c) {
    fn_80162384(s, c, lbl_805A3080 * angle);
}

extern "C" void fn_8017E678(void* unused, EffectOut* out, void* a1, u32 flags,
                            void* obj, void (*callback)(VEC3*, void*, void*),
                            f32 farg0, f32 farg1, f32 farg2) {
    f32 len;
    MTX34 m1, m2, m3;
    VEC3 dir, pos, position, side, normal;
    f32 sn, cs;

    callback(&dir, a1, obj);

    VEC3* pDir = &dir;
    if (!(flags & 2)) {
        fn_801ED0B0(pDir, (const VEC3*)((u8*)obj + 0xCC), &normal);
    } else {
        fn_801ED0B0(pDir, (const VEC3*)((u8*)a1 + 0xC8), &normal);
    }

    s32 ok;
    len = VEC3Dot(&normal, &normal);
    if (len < lbl_805A3070) {
        ok = 0;
    } else {
        f32 t;
        if (len <= lbl_805A3074) {
            t = lbl_805A3074;
        } else {
            t = len * fn_801622A0(len);
        }
        divBy(normal, t);
        ok = 1;
    }
    if (ok == 0) {
        normal = *(VEC3*)((u8*)a1 + 0xBC);
    }

    fn_801ED0B0(&normal, pDir, &side);
    len = VEC3Dot(&side, &side);
    if (!(len < lbl_805A3070)) {
        f32 t;
        if (len <= lbl_805A3074) {
            t = lbl_805A3074;
        } else {
            t = len * fn_801622A0(len);
        }
        divBy(side, t);
    }

    *(VEC3*)((u8*)obj + 0xCC) = side;

    const VEC3* vecA = (const VEC3*)((u8*)obj + 0xAC);
    f32 a23 = vecA->z, a22 = side.z, a21 = dir.z, a20 = normal.z;
    f32 a13 = vecA->y, a12 = side.y, a11 = dir.y, a10 = normal.y;
    f32 a03 = vecA->x, a02 = side.x, a01 = dir.x, a00 = normal.x;
    m1.m[0][1] = a01; m1.m[0][0] = a00; m1.m[0][2] = a02; m1.m[0][3] = a03;
    m1.m[1][0] = a10; m1.m[1][1] = a11; m1.m[1][2] = a12; m1.m[1][3] = a13;
    m1.m[2][0] = a20; m1.m[2][1] = a21; m1.m[2][2] = a22; m1.m[2][3] = a23;

    pos.x = *(f32*)((u8*)obj + 0x40);
    pos.y = *(f32*)((u8*)obj + 0x44);
    pos.z = *(f32*)((u8*)obj + 0x48);
    {
        u8 b = *(u8*)((u8*)obj + 0x9A);
        if (b != 0) {
            pos.x = pos.x + lbl_805A307C * (f32)b;
        }
        b = *(u8*)((u8*)obj + 0x9B);
        if (b != 0) {
            pos.y = pos.y + lbl_805A307C * (f32)b;
        }
        b = *(u8*)((u8*)obj + 0x9C);
        if (b != 0) {
            pos.z = pos.z + lbl_805A307C * (f32)b;
        }
    }

    {
        u8* S = *(u8**)((u8*)obj + 0xC8);
        pos.x = pos.x + *(f32*)(S + 0x60);
        pos.y = pos.y + *(f32*)(S + 0x64);
        pos.z = pos.z + *(f32*)(S + 0x68);

        f32 f7 = *(f32*)((u8*)obj + 0x30) * *(f32*)((u8*)obj + 0x38);
        f32 scaleX = f7 * *(f32*)(S + 0x58);

        switch (*(u16*)(*(u8**)(S + 0x24) + 0x9C) & 0x6000) {
        case 0x4000:
            f7 = *(f32*)((u8*)obj + 0x34) * *(f32*)((u8*)obj + 0x38);
            break;
        case 0x2000:
            f7 = *(f32*)((u8*)obj + 0x30) * *(f32*)((u8*)obj + 0x3C);
            break;
        case 0x6000:
            f7 = *(f32*)((u8*)obj + 0x30) * *(f32*)((u8*)obj + 0x38);
            break;
        default:
            f7 = *(f32*)((u8*)obj + 0x34) * *(f32*)((u8*)obj + 0x3C);
            break;
        }
        f32 scaleY = f7 * *(f32*)(S + 0x5C);

        SinCos(pos.y, &sn, &cs);

        setMatrix(m2, cs * scaleX, lbl_805A3074, -sn * scaleY,
                (farg0 - farg0 * (cs * scaleX)) + farg1 * (sn * scaleY), lbl_805A3074, lbl_805A3078, lbl_805A3074,
                lbl_805A3074, sn * scaleX, lbl_805A3074, cs * scaleY, (farg1 - farg0 * (sn * scaleX)) - farg1 * (cs * scaleY));
    }

    fn_801EC1B8(&m1, &m2, &m3);

    setPosition0(position, m3.m[0][3], m3.m[1][3], m3.m[2][3]);
    out->pos = position;
    fn_80162B40(&out->v1, m3.a, lbl_804A4408);
    fn_80162B40(&out->v2, m3.a, lbl_804A4420);
    out->value = farg2;
}
