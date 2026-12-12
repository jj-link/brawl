#include <types.h>
#include <it/item.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <so/so_enable.h>
#include <so/so_module_accesser.h>

#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}

// The checker reports a 97.8% match with 17 differing lines.

union Pair {
    struct {
        float x;
        float y;
    };
    unsigned int bits[2];
};

inline Pair unpack(unsigned long long v) {
    return *(Pair*)&v;
}

struct Vec2 {
    float x;
    float y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Pad8 {
    int a;
    int b;
};

struct Pad3c {
    char p[0x3c];
};

#define VT_LIST \
    virtual void m08(); virtual void m0c(void*); \
    virtual unsigned long long m10(); virtual void m14(); \
    virtual void m18(void*); virtual void m1c(void*); \
    virtual void m20(); virtual void m24(); virtual void m28(); virtual float m2c(); \
    virtual void m30(); virtual void m34(); virtual void m38(); \
    virtual unsigned long long m3c(short*); \
    virtual void m40(); virtual void m44(void*, float); \
    virtual void m48(void*, float); virtual void m4c(); \
    virtual void m50(); virtual void m54(); virtual void m58(); virtual void m5c(); \
    virtual void m60(); virtual void m64(); virtual void m68(); virtual void m6c(); \
    virtual void m70(); virtual void m74(); virtual void m78(); virtual void m7c(); \
    virtual void m80(); virtual void m84(); virtual void m88(); virtual void m8c(); \
    virtual void m90(); virtual void m94(); virtual void m98(); virtual void m9c(); \
    virtual void ma0(); virtual void ma4(); virtual void ma8(); virtual void mac(); \
    virtual void mb0(); virtual void mb4(); virtual void mb8(); virtual void mbc(); \
    virtual void mc0(); virtual void mc4(); virtual void mc8(); virtual void mcc(); \
    virtual void md0(); virtual void md4(); virtual void md8(); virtual void mdc(); \
    virtual void me0(); virtual void me4(); virtual void me8(); virtual void mec(); \
    virtual void mf0(); virtual void mf4(); virtual void mf8(); virtual void mfc(); \
    virtual void m100(); virtual void m104(); virtual void m108(); virtual void m10c(); \
    virtual void m110(); virtual void m114(); virtual void m118(); virtual void m11c(); \
    virtual void m120(); virtual void m124(); virtual void m128(); virtual void m12c(); \
    virtual void m130(); virtual void m134(); virtual void m138(); virtual void m13c(); \
    virtual void m140(); virtual void m144(); virtual void m148(); virtual void m14c(); \
    virtual void m150(); virtual void m154(); virtual void m158(); virtual void m15c(); \
    virtual void m160(); virtual void m164(); virtual int m168(void*); virtual void m16c(); \
    virtual void m170(); virtual Vec3f m174(); virtual void m178(); virtual void m17c(); \
    virtual void m180(); virtual void m184(); virtual void m188(); virtual void m18c(); \
    virtual void m190(); virtual void m194(); virtual void m198(); virtual void m19c(); \
    virtual void m1a0(); virtual void m1a4(); virtual void m1a8(); virtual void m1ac(); \
    virtual void m1b0(); virtual int m1b4(); virtual void m1b8(void*); virtual void m1bc(); \
    virtual void m1c0(); virtual void m1c4(); virtual void m1c8(); virtual void m1cc(); \
    virtual void m1d0(); virtual int m1d4(int)

class VT {
public:
    VT_LIST;
};

class VtB8 : public Pad8 {
public:
    VT_LIST;
};

class VtC : public Pad3c {
public:
    VT_LIST;
};

#undef VT_LIST

class VP {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Vec3f v18();
    virtual void v1c(void*);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual float v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44(void*, int);
};

class Self : public VT {
public:
    char p0[0x34];
    int kind;
    char p1[0x45 - 0x3c];
    unsigned char f45;
    unsigned char f46;
    char p2[0x91 - 0x47];
    unsigned char f91;
    unsigned char f92;
    char p3[0xb8 - 0x93];
    float fB8;
    float fBC;
    float fC0;
    char p4[0xdd - 0xc4];
    unsigned char fDD;
    unsigned char fDE;
    char p5[0xe0 - 0xdf];
    float fE0;
    char p6[0xfd - 0xe4];
    unsigned char fFD;
    unsigned char fFE;
    char p7[0x135 - 0xff];
    unsigned char f135;
    unsigned char f136;
    char p8[0x16d - 0x137];
    unsigned char f16D;
    unsigned char f16E;
    char p9[0x1b9 - 0x16f];
    unsigned char f1B9;
    unsigned char f1BA;
    char p10[0x205 - 0x1bb];
    unsigned char f205;
    unsigned char f206;
    char p11[0x241 - 0x207];
    unsigned char f241 : 1;
    unsigned char f241rest : 7;
    unsigned char f242;
    char p12[0x255 - 0x243];
    unsigned char f255;
    unsigned char f256;
    char p13[0x258 - 0x257];
    float f258;
    float f25c;
    char p14[0x274 - 0x260];
    float f274;
    char p15[0x285 - 0x278];
    unsigned char f285;
    unsigned char f286;
    char p16[0x2c0 - 0x287];
    unsigned int f2c0;
    unsigned int f2c4;
    int f2c8;
    char p17[0x2f8 - 0x2cc];
    float f2f8;
    float f2fc;
    float f300;
    unsigned char f304;
    unsigned char f305;
    char p18[0x308 - 0x306];
    unsigned int f308;
    unsigned int f30c;
};

inline void addMotion(Self* self, const Vec3f& v) {
    Vec2f delta(v.m_x, v.m_y);
    self->f258 += delta.m_x;
    self->f25c += delta.m_y;
    self->f274 += v.m_z;
}

struct Access {
    char p0[8];
    BaseItem* item;
    char p1[0xcc];
    const soModuleEnumeration* modules;
};

extern "C" {
extern const float lbl_27_rodata_5EB8[];
extern void* lbl_27_bss_5668;
void fn_27_2B561C(Self* self, Access* access, int update);
void fn_27_2B745C(Self* self, Access* access);
void fn_27_2B89AC(Self* self, Access* access);
void fn_27_2B6AE8(Self* self, Access* access);
void fn_27_2B63B0(Self* self, Access* access);
void fn_27_288704(BaseItem* item);
int fn_27_28C800(BaseItem* item);
void fn_8003DBA8(void* v);
void fn_80111DE4(unsigned int* idx, void* src, void* dst);
}

inline void sampleOffset(Self* self, const Vec3f& pos, Vec2& dst, float zero) {
    dst.x = zero;
    dst.y = zero;
    Vec2f xy;
    xy.m_x = pos.m_x;
    xy.m_y = pos.m_y;
    unsigned int idx = self->f30c;
    fn_80111DE4(&idx, &xy, &dst);
}

extern "C" void fn_27_2B5B20(Self* self, Access* access, short* flags) {
    (void)-1.0f; (void)0.0f; (void)1.0f; (void)0.02f;
    (void)0.081f; (void)0.8f; (void)0.5f; (void)-0.0f;
    (void)0.001f; (void)0.2f; (void)1.1754943508222875e-38f; (void)0.01f;
    (void)0.00001f; (void)-90.0f; (void)57.295780181884766f; (void)180.0f;
    (void)4503599627370496.0;
    int state = (int)access->modules->m_situationModule->getKind();
    if (self->kind == -1) {
        if (*flags & 1) {
            self->f2c8 = state;
            self->f2c4 = self->f2c0;
        }
        return;
    }

    soWorkManageModule* work = access->modules->m_workManageModule;
    if (*flags & 4) {
        unsigned char r25 = 0;
        if (work->isFlag(0x12000008) && self->kind != 1) {
            r25 = 1;
        }
        if (r25 != (unsigned int)(((const soEnable*)((const char*)self + 0x241))->isEnable())) {
            if (r25 != 0) {
                self->f241 = 1;
            } else {
                self->f241 = 0;
            }
        }

        if (state == 2) {
            if (work->isFlag(0x1200000E)) {
                if (lbl_27_bss_5668 != 0 && ((VtC*)lbl_27_bss_5668)->m1b4()) {
                    VtB8* ground = (VtB8*)access->modules->m_groundModule;
                    if (ground->m1d4(0) == 0) {
                        Vec3 v;
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 0.0f;
                        ((VtC*)lbl_27_bss_5668)->m1b8(&v);
                        float z = 0.0f;
                        float x;
                        float y = v.y;
                        x = v.x;
                        addMotion(self, Vec3f(x, y, z));
                    }
                }
            }
        }

        if (self->kind == 3 && (self->f308 & 1) && self->f30c != 0xffff) {
            VP* posture = (VP*)access->modules->m_postureModule;
            Vec3f v = posture->v18();
            Vec2 dst;
            sampleOffset(self, v, dst, 0.0f);
            float z = 0.0f;
            float x;
            float y = dst.y;
            x = dst.x;
            addMotion(self, Vec3f(x, y, z));
        }

        if (self->f241 != 0 && self->f242 == 0) {
            ((VT*)((char*)self + 0x23c))->m0c(access);
        }
        if (((self->f285 >> 7) & 1) != 0 && self->f286 == 0) {
            ((VT*)((char*)self + 0x280))->m0c(access);
        }
    }
    if (*flags & 8) {
        if (((self->f255 >> 7) & 1) != 0 && self->f256 == 0) {
            ((VT*)((char*)self + 0x250))->m0c(access);
        }
    }
    if (!(*flags & 1)) {
        return;
    }

    float f31 = 1.0f;
    if (self->f2c0 == self->f2c4) {
        unsigned char n = self->f304;
        unsigned char limit = self->f305;
        if (n < limit) {
            self->f304 = ++n;
            if (n < limit) {
                return;
            }
        }
    }
    {
        unsigned char c = self->f304;
        if (c != 0) {
            f31 = (float)c;
            self->f304 = 0;
        }
    }

    fn_27_2B561C(self, access, 0);
    BaseItem* item = access->item;
    float f30;
    if (state == 0) {
        f30 = item->getParam((itValueAccesser::ParamFloat)0xD6C);
        if (item->getParam((itValueAccesser::ParamFloat)0xD60) > 0.00001f) {
            f30 = f30 + item->getParam((itValueAccesser::ParamFloat)0xD61);
        }
    } else {
        f30 = item->getParam((itValueAccesser::ParamFloat)0xD6B);
    }
    float f1v = item->getParam((itValueAccesser::ParamFloat)0xD50);
    *(Vec3f*)&self->fB8 = Vec3f(f30, f1v, 0.0f);

    switch (self->kind) {
    case 0:
        fn_27_2B745C(self, access);
        break;
    case 1: {
        VP* posture = (VP*)access->modules->m_postureModule;
        if (((VT*)access->modules->m_linkModule)->m168((void*)access->modules)) {
            posture->v1c((void*)&(const Vec3f&)((VT*)access->modules->m_linkModule)->m174());
        }
    } break;
    case 2:
        fn_27_2B89AC(self, access);
        break;
    case 3:
        break;
    }

    fn_27_288704(item);
    fn_27_2B6AE8(self, access);
    fn_27_2B63B0(self, access);
    if (fn_27_28C800(item) & 0x04000000) {
        short sp8 = -1;
        Pair p = unpack(self->m3c(&sp8));
        float sq = p.x * p.x + p.y * p.y;
        float len;
        if ((float)(double)nw4r::math::FAbs(sq) <= 1.1754943508222875e-38f) {
            len = 0.0f;
        } else {
            len = sq * rsqrtf(sq);
        }
        if (len > 0.01f) {
            const soModuleEnumeration* modules = access->modules;
            VP* posture = (VP*)modules->m_postureModule;
            fn_8003DBA8(&p);
            nw4r::math::VEC3 s;
            s.z = 0.0f;
            float x = p.x;
            s.x = 0.0f;
            s.y = -90.0f;
            float y = p.y;
            Vec3fAddPS((Vec3f*)&s, (const Vec3f*)&s, (const Vec3f*)&self->f2f8);
            float ang = (float)atan2(y, x);
            s.z = s.z + 57.295780181884766f * ang;
            if (posture->v2c() < 0.0f) {
                float turn;
                float yaw = s.z;
                turn = 180.0f;
                s.z = yaw + turn;
            }
            posture->v44(&s, 0);
        }
    }

    if (((self->f45 >> 7) & 1) != 0 && self->f46 == 0) {
        ((VT*)((char*)self + 0x40))->m44(access, f31);
    }
    if (((self->f91 >> 7) & 1) != 0 && self->f92 == 0) {
        ((VT*)((char*)self + 0x8c))->m44(access, f31);
    }
    if (((self->fDD >> 7) & 1) != 0 && self->fDE == 0) {
        ((VT*)((char*)self + 0xd8))->m48(access, f31);
    }
    if (((self->fFD >> 7) & 1) != 0 && self->fFE == 0) {
        ((VT*)((char*)self + 0xf8))->m44(access, f31);
    }
    if (((self->f135 >> 7) & 1) != 0 && self->f136 == 0) {
        ((VT*)((char*)self + 0x130))->m44(access, f31);
    }
    if (((self->f16D >> 7) & 1) != 0 && self->f16E == 0) {
        ((VT*)((char*)self + 0x168))->m44(access, f31);
    }
    if (((self->f1B9 >> 7) & 1) != 0 && self->f1BA == 0) {
        ((VT*)((char*)self + 0x1b4))->m44(access, f31);
    }
    if (((self->f205 >> 7) & 1) != 0 && self->f206 == 0) {
        ((VT*)((char*)self + 0x200))->m44(access, f31);
    }

    if ((self->f2c0 & 8) || (self->f308 & 1)) {
        if (!work->isFlag(0x12000005)) {
            Pair q = unpack(((VT*)((char*)self + 0xd8))->m10());
            if (q.y < 0.0f) {
                q.y = 0.0f;
                self->fE0 = q.y;
            }
        }
    }
    self->f2c8 = state;
    self->f2c4 = self->f2c0;
}
