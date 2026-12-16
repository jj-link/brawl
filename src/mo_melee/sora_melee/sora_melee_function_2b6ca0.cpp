// Checked at 98.3%. The paired-single add and scale differ in scheduling
// and floating-point register allocation.

#include <types.h>
#include <it/item.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/MTX/vec.h>

namespace {
static void LocalScale(const Vec*, Vec*, f32);
#define PSVECScale LocalScale
#define PSVECAdd LocalAdd
#define PSVECNormalize LocalNormalize
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECNormalize
#undef PSVECAdd
#undef PSVECScale
}

#pragma force_active on

extern "C" const float lbl_27_rodata_5EB8[];

struct Holder {
    char pad[8];
    BaseItem* item;
};

struct Position {
    virtual void v0();
    virtual void v1();
    virtual unsigned long long get();
    virtual nw4r::math::VEC3 getPos();
    virtual void v4();
    virtual void init(int, Vec2f*, Vec3f*, Holder*);
};

class Class_1E0A8 {
public:
    virtual void fn_27_E6C88();
    virtual void fn_27_E640C();
    virtual unsigned long long fn_27_E641C();
    virtual Vec3f fn_27_CCA6C();
    virtual void fn_27_CCA8C();
    virtual void fn_27_CC984(int, Vec2f*, Vec3f*, Holder*);
};

union Pair {
    unsigned long long bits;
    struct {
        float x;
        float y;
    } p;
};

struct Flags {
    u8 active : 1;
    u8 other : 7;
};

struct Obj {
    char pad0[0x3c];
    unsigned int flags;
    Position a;
    char pad44;
    unsigned char flag45;
    char pad46[0x1a];
    Vec3f v60;
    Vec3f v6c;
    char pad78[0x14];
    Position b;
    char pad90;
    unsigned char flag91;
    char pad92[2];
    Vec3f v94;
    char padA0[0xc];
    Vec3f vAC;
    Vec3f vB8;
    Vec3f vC4;
    char padD0[8];
    Position c;
    char padDC;
    unsigned char flagDD;
    char padDE[6];
    float fE4;
    char padE8[8];
    float fF0;
    int fF4;
    Class_1E0A8 d;
    char padFC;
    Flags flagFD;
    char padFE[0x22];
    Vec2f v120;
    char pad128[0x91];
    unsigned char flag1B9;
    char pad1BA[2];
    Vec3f v1BC;
    char pad1C8[0x38];
    Position e;
    char pad204;
    unsigned char flag205;
    char pad206[0x4f];
    unsigned char flag255;
};

static inline void setVector(Vec2f* dst, const Vec2f& src) {
    dst->m_x = src.m_x;
    dst->m_y = src.m_y;
}

extern "C" void fn_27_2B6CA0(Obj* o, Holder* h) {
    const float* k = lbl_27_rodata_5EB8;
    BaseItem* item = h->item;

    Vec3f offset(k[1], k[1], k[1]);
    Vec3f t1(k[1], k[1], k[1]);
    Vec3f pos;
    Vec3f rate;
    nw4r::math::VEC3 dst;
    Vec3f z60;
    Pair cres;
    Pair ares;
    Vec2f zero2;
    Pair copy;

    float sq = offset.m_x * offset.m_x + offset.m_y * offset.m_y + offset.m_z * offset.m_z;
    float len;
    if ((float)(double)nw4r::math::FAbs(sq) <= k[10])
        len = k[1];
    else
        len = sq * rsqrtf(sq);

    if (len >= k[6]) {
        ares.bits = o->a.get();
        pos.m_x = ares.p.x;
        pos.m_y = ares.p.y;
        pos.m_z = k[1];
        zero2.m_x = k[1];
        zero2.m_y = k[1];
        rate.m_x = k[3];
        rate.m_y = k[3];
        rate.m_z = k[3];
        o->a.init(-1, &zero2, &pos, h);
        z60.m_x = k[1];
        z60.m_y = k[1];
        z60.m_z = k[1];
        o->v60 = z60;
        o->v6c = rate;
        o->flag45 |= 0x80;
    }

    dst.x = offset.m_x;
    dst.y = k[1];
    dst.z = k[1];
    nw4r::math::VEC3 gp = o->b.getPos();
    {
        register nw4r::math::VEC3* lhs = &dst;
        register const nw4r::math::VEC3* rhs = &gp;
        register f32 lhsXY, lhsZ, rhsXY, rhsZ;
        asm { psq_l lhsXY, 0(lhs), 0, 0 }
        asm { psq_l rhsXY, 0(rhs), 0, 0 }
        asm { psq_l lhsZ, 8(lhs), 1, 0 }
        asm { psq_l rhsZ, 8(rhs), 1, 0 }
        asm { ps_add lhsXY, lhsXY, rhsXY }
        asm { ps_add lhsZ, lhsZ, rhsZ }
        asm { psq_st lhsXY, 0(lhs), 0, 0 }
        asm { psq_st lhsZ, 8(lhs), 1, 0 }
    }
    {
        register nw4r::math::VEC3* vector = &dst;
        register f32 xy, z;
        register f32 scale = item->getParam((itValueAccesser::ParamFloat)0xD4A);
        asm { psq_l xy, 0(vector), 0, 0 }
        asm { psq_l z, 8(vector), 1, 0 }
        asm { ps_muls0 xy, xy, scale }
        asm { ps_muls0 scale, z, scale }
        asm { psq_st xy, 0(vector), 0, 0 }
        asm { psq_st scale, 8(vector), 1, 0 }
    }
    Vec3f t2(k[1], k[1], k[1]);
    o->v94 = (const Vec3f&)dst;
    Vec3f zAC(k[1], k[1], k[1]);
    o->vAC = zAC;
    float y1 = item->getParam((itValueAccesser::ParamFloat)0xD50);
    float x1 = item->getParam((itValueAccesser::ParamFloat)0xD6B);
    Vec3f b8(x1, y1, k[1]);
    o->vB8 = b8;
    float y2 = item->getParam((itValueAccesser::ParamFloat)0xD6E);
    float x2 = item->getParam((itValueAccesser::ParamFloat)0xD6D);
    Vec3f c4(x2, y2, k[0]);
    o->vC4 = c4;
    o->flag91 |= 0x80;

    copy.bits = o->c.get();
    cres = copy;
    float speedY = cres.p.y;
    cres.p.y = speedY + offset.m_y;
    Vec3f zc;
    zc.m_x = k[1];
    zc.m_y = k[1];
    zc.m_z = k[1];
    o->c.init(-1, (Vec2f*)&cres, &zc, h);

    o->fE4 = -item->getParam((itValueAccesser::ParamFloat)0xD50);
    o->fF0 = item->getParam((itValueAccesser::ParamFloat)0xD51);
    o->fF4 = 11;
    o->flagDD |= 0x80;
    Vec3f z1bc;
    Vec3f t3(k[1], k[1], k[1]);
    z1bc.m_x = k[1];
    z1bc.m_y = k[1];
    z1bc.m_z = k[1];
    o->v1BC = z1bc;
    o->flag1B9 |= 0x80;

    if (o->flags & 2) {
        Vec3f unusedE;
        Vec3f sent(k[1], k[1], k[1]);
        unusedE.m_x = sent.m_x;
        unusedE.m_y = sent.m_y;
        unusedE.m_z = sent.m_z;
        o->e.init(-1, &Vec2f(k[1], k[1]), &sent, h);
        Vec2f::copy(*unusedE.xy(), *unusedE.xy());
        o->flag205 |= 0x80;
    }

    o->d.fn_27_CC984(-1, &Vec2f(k[1], k[1]), &Vec3f(k[1], k[1], k[1]), h);

    float limitX = item->getParam((itValueAccesser::ParamFloat)0xD6D);
    setVector(&o->v120, Vec2f(limitX, k[2]));
    o->flagFD.active = 0;
    o->flag255 |= 0x80;
}
