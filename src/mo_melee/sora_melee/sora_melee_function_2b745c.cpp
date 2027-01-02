#include <types.h>
#include <it/item.h>
#include <mt/mt_common.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_trig.h>
#include <mt/mt_vector.h>
#pragma force_active on
#pragma fp_contract off

inline void assignScaled(nw4r::math::VEC3& target, const nw4r::math::VEC3& result,
                         const nw4r::math::VEC3& value, register f32 scale) {
    register const nw4r::math::VEC3* src = &value;
    register nw4r::math::VEC3* dst = const_cast<nw4r::math::VEC3*>(&result);
    register f32 z, xy;
    asm { psq_l xy, 0(src), 0, 0 }
    asm { psq_l z, 8(src), 1, 0 }
    asm { ps_muls0 xy, xy, scale }
    asm { ps_muls0 z, z, scale }
    asm { psq_st xy, 0(dst), 0, 0 }
    asm { psq_st z, 8(dst), 1, 0 }
    target = result;
}

class Class_1E0A8 {
public:
    virtual void fn_27_E6C88();
    virtual void fn_27_E640C();
    virtual Vec2f fn_27_E641C();
    virtual void fn_27_CCA6C();
    virtual void fn_27_CCA8C();
    virtual void fn_27_CC984();
    virtual void fn_27_E65A8();

    bool isActive() const { return active; }

    u8 m4;
    u8 active : 1;
};

union Pair {
    struct { float x, y; };
    unsigned int bits[2];
};

struct V2 : public Vec2f {
    V2(const float& x, const float& y) { m_x = x; m_y = y; }
};

class Comp40 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual nw4r::math::VEC3 s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    u32 m4;
};

class ListIface {
public:
    virtual void s0();
    virtual void s1();
    virtual Class_1E0A8** s2(int);
    virtual void s3();
    virtual int s4();
};

struct Self {
    char p0[0x14];
    ListIface* list14;
    char p0b[0x3c - 0x18];
    unsigned int flags3c;
    Comp40 c40;
    nw4r::math::VEC3 v48;
    char p2[0x6c - 0x54];
    nw4r::math::VEC3 v6c;
    char p3[0x8c - 0x78];
    Class_1E0A8 a;
    Vec2f f94;
    char p6[0xd8 - 0x9c];
    Class_1E0A8 b;
    float fe0;
    char p8[0xf8 - 0xe4];
    Class_1E0A8 c;
    Vec2f f100;
    Vec2f f108;
    char p9b[0x118 - 0x110];
    Vec2f f118;
    char p9[0x130 - 0x120];
    Class_1E0A8 d130;
    float f138, f13c, f140, f144;
    char pD[0x200 - 0x148];
    Class_1E0A8 d;
    Vec2f f208;
    char pF[0x2c0 - 0x210];
    unsigned int current;
    unsigned int previous;
    int situation;
    int state;
    char pG[0x2f8 - 0x2d0];
    Vec3f rot;
};

struct Access {
    char p0[8];
    BaseItem* item;
    char p1[0xcc];
    const soModuleEnumeration* modules;
};

class SitIface {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

class WorkIface {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(unsigned long, unsigned long);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int s17(unsigned long);
};

class Object_vptr_0 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual Vec3f s14(bool);
    virtual void s15(const void*, bool);
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34();
};

struct Pad8 { char pad[8]; };

#define V(n) virtual void slot##n();
class GroundX : public Pad8 {
public:
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56)
    virtual Vec2f slot57(unsigned int, int);
    V(58) V(59)
    virtual Vec2f slot60(int);
    V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
    V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
    V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109)
    V(110) V(111) V(112) V(113) V(114)
    virtual int slot115(int);
};
#undef V

extern "C" {
extern const float lbl_27_rodata_5EB8[];
int fn_27_2B823C(Self*, Access*, Vec2f*, int, bool);
float fn_8003DDD0(const Vec2f*, const Vec2f*);
void fn_27_288720(BaseItem*, Vec2f*, unsigned int);
void fn_27_28880C(BaseItem*, int);
void fn_27_2B71EC(Vec3f*, const Vec3f*, const Vec3f*, float);
}

inline Vec2f scaleAcceleration(const Vec2f& v, const float& scale) {
    Vec2f result;
    result.m_x = v.m_x * scale;
    result.m_y = v.m_y * scale;
    return result;
}

inline float angleOf(const Vec2f& a, const Vec2f& b) {
    return fn_8003DDD0(&a, &b);
}

inline void subVec(nw4r::math::VEC3* out, const Vec3f& a, const Vec3f& b,
                   Vec2f& sc, const float* k) {
    register nw4r::math::VEC3* dst = out;
    register const Vec3f* lhs = &a;
    register const Vec3f* rhs = &b;
    register f32 z, diffZ, rotXY, rotZ;
    asm { psq_l z, 8(lhs), 1, 0 }
    asm { psq_l rotZ, 8(rhs), 1, 0 }
    asm { ps_sub diffZ, z, rotZ }
    asm { psq_st diffZ, 8(dst), 1, 0 }
    asm { psq_l rotZ, 0(lhs), 0, 0 }
    asm { psq_l rotXY, 0(rhs), 0, 0 }
    asm { ps_sub rotZ, rotZ, rotXY }
    asm { psq_st rotZ, 0(dst), 0, 0 }
    rotXY = out->z;
    float radians = k[34] * rotXY;
    sc.m_x = k[1];
    sc.m_y = k[1];
    mtSinCosf(radians, &sc.m_y, &sc.m_x);
}

inline void setRot(Object_vptr_0* posture, const nw4r::math::VEC3& v) {
    posture->s15(&v, false);
}

inline void setAdjustedRot(Object_vptr_0* posture, const nw4r::math::VEC3& result,
                           const nw4r::math::VEC3& delta, const Self* self) {
    register nw4r::math::VEC3* dst = const_cast<nw4r::math::VEC3*>(&result);
    register const nw4r::math::VEC3* lhs = &delta;
    register const Self* rhs = self;
    register f32 rotZ, xy, sumZ, rotXY, angle;
    asm { psq_l xy, 0(lhs), 0, 0 }
    asm { psq_l angle, 8(lhs), 1, 0 }
    asm { psq_l rotXY, 0x2f8(rhs), 0, 0 }
    asm { ps_add xy, xy, rotXY }
    asm { psq_l rotZ, 0x300(rhs), 1, 0 }
    asm { psq_st xy, 0(dst), 0, 0 }
    asm { ps_add sumZ, angle, rotZ }
    asm { psq_st sumZ, 8(dst), 1, 0 }
    setRot(posture, result);
}

extern "C" void fn_27_2B745C(Self* self, Access* access) {
    const float* k = lbl_27_rodata_5EB8;
    const soModuleEnumeration* modules = access->modules;
    BaseItem* item = access->item;
    GroundX* ground = (GroundX*)modules->m_groundModule;
    Object_vptr_0* posture = (Object_vptr_0*)modules->m_postureModule;
    WorkIface* work = (WorkIface*)modules->m_workManageModule;
    int kind = ((SitIface*)modules->m_situationModule)->s3();

    if (self->current != self->previous) {
        if (self->current != 0) {
            bool r25 = false;
            int param = item->getParam((itValueAccesser::ParamInt)0x5b6c);
            if (self->state != 3 && (param & 0xd)) {
                Vec2f v(k[1], k[1]);
                if (self->flags3c & 1) {
                    v = self->d130.fn_27_E641C();
                } else {
                    v = self->a.fn_27_E641C() + self->b.fn_27_E641C();
                    if (self->d.active) {
                        (nw4r::math::VEC2&)v += (const nw4r::math::VEC2&)self->d.fn_27_E641C();
                    }
                    if (self->c.active) {
                        (nw4r::math::VEC2&)v += (const nw4r::math::VEC2&)self->c.fn_27_E641C();
                    }
                }
                int ret = fn_27_2B823C(self, access, &v, param, false);
                if (ret != 0) {
                    r25 = false;
                    float sq = v.m_x * v.m_x + v.m_y * v.m_y;
                    float len;
                    if ((float)(double)nw4r::math::FAbs(sq) <= k[10]) len = k[1];
                    else len = sq * rsqrtf(sq);
                    if (len > k[11]) {
                        int flag = 0;
                        if (!(ret & 1) || v.m_y > k[1]) flag = 1;
                        if (flag) r25 = true;
                    }
                    fn_27_288720(item, &v, ret);
                    if (self->flags3c & 1) {
                        Pair q;
                        q = (const Pair&)self->d130.fn_27_E641C();
                        Pair p170 = *(Pair*)&self->f140;
                        fn_27_2B823C(self, access, (Vec2f*)&q, param, false);
                        fn_27_2B823C(self, access, (Vec2f*)&p170, param, false);
                        self->f138 = q.x;
                        self->f13c = q.y;
                        self->f140 = p170.x;
                        self->f144 = p170.y;
                    } else {
                        if (self->c.active) self->c.fn_27_E65A8();
                        if (self->d.active) {
                            self->f208 = V2(v.m_x, k[1]);
                            if (self->flags3c & 2) {
                                self->f208 = Vec2f(v.m_x, v.m_y);
                                v.m_y = k[1];
                            } else {
                                self->f208 = Vec2f(v.m_x, k[1]);
                            }
                            self->f94 = V2(k[1], k[1]);
                        } else {
                            self->f94 = V2(v.m_x, k[1]);
                        }
                        self->fe0 = Vec2f(k[1], v.m_y).m_y;
                    }
                    if (!(ret & 0xc)) {
                        float absX = (float)(double)nw4r::math::FAbs(v.m_x);
                        if (v.m_y > k[9] * absX) {
                            assignScaled(self->v48, nw4r::math::VEC3(), self->c40.s4(), k[0]);
                        }
                    }
                    if (r25) {
                        work->s5(ret, 0x10000004);
                        fn_27_28880C(item, 3);
                    }
                }
            }
        } else {
            if (self->c.isActive()) {
                self->c.active = 0;
                if (self->a.active) {
                    self->f94 = self->a.fn_27_E641C() + V2(self->c.fn_27_E641C().m_x, k[1]);
                    self->c.fn_27_E65A8();
                }
            }
        }
    }

    if (self->situation != kind && kind == 0) {
        bool doCall = true;
        if (self->flags3c & 4) {
            doCall = false;
            self->v6c = nw4r::math::VEC3(k[1], k[1], k[1]);
        }
        if (doCall) self->c40.s7();
    }

    if (self->state == 3) {
        if (self->current != 0) {
            Vec2f gp;
            if (ground->slot115(0)) gp = ground->slot60(0);
            else gp = ground->slot57(self->current, 0);
            float ang = k[13] + k[14] * angleOf(gp, V2(k[2], k[1]));
            if (gp.m_y < k[1]) ang = k[15] - ang;
            nw4r::math::VEC3 p;
            p.x = k[1];
            p.z = ang;
            register nw4r::math::VEC3* dst = &p;
            register Self* src = self;
            register f32 xy, z, rotXY, rotZ;
            asm { psq_l z, 8(dst), 1, 0 }
            p.y = k[1];
            asm { psq_l rotZ, 0x300(src), 1, 0 }
            asm { psq_l xy, 0(dst), 0, 0 }
            asm { psq_l rotXY, 0x2f8(src), 0, 0 }
            asm { ps_add z, z, rotZ }
            asm { ps_add xy, xy, rotXY }
            asm { psq_st z, 8(dst), 1, 0 }
            asm { psq_st xy, 0(dst), 0, 0 }
            posture->s15(&p, false);
            for (int i = 0; i < self->list14->s4(); i++) {
                if (i != 9) {
                    Class_1E0A8* child = *self->list14->s2(i);
                    if (child != 0) {
                        child->active = 0;
                        child->fn_27_E65A8();
                    }
                }
            }
        } else {
            self->b.active = 1;
        }
    } else if (self->current & 8) {
        Vec2f dir;
        dir = ground->slot57(8, 0);
        if (dir.m_x * dir.m_x + dir.m_y * dir.m_y < k[12]) {
            dir.m_x = k[1];
            dir.m_y = k[2];
        }
        float ang = k[13] + k[14] * angleOf(dir, V2(k[2], k[1]));
        if (item->getParam((itValueAccesser::ParamFloat)0xd60) > k[12]) {
            if (kind == 0) {
                if (!self->c.isActive()) self->c.active = 1;
                if (self->d.active) {
                    self->f100 = self->c.fn_27_E641C() + V2(self->d.fn_27_E641C().m_x, k[1]);
                    self->d.fn_27_E65A8();
                    self->d.active = 0;
                }
                if (self->a.active) {
                    self->f100 = self->c.fn_27_E641C() + V2(self->a.fn_27_E641C().m_x, k[1]);
                    self->f94 = V2(k[1], k[1]);
                }
            }
            if (kind == 0 && (float)(double)nw4r::math::FAbs(ang) > k[30] && self->state != 3) {
                Vec2f movement(dir.m_x, -dir.m_y);
                float scale = k[31] * item->getParam((itValueAccesser::ParamFloat)0xd60);
                movement.m_x = movement.m_x * scale;
                movement.m_y = movement.m_y * scale;
                float limit = item->getParam((itValueAccesser::ParamFloat)0xd61);
                if (!self->c.isActive()) self->c.active = 1;
                self->f108 = V2(movement.m_x, k[1]);
                self->f118 = V2(limit, limit);
            } else {
                float limit = item->getParam((itValueAccesser::ParamFloat)0xd6c);
                self->f108 = scaleAcceleration(self->f108, k[32]);
                self->f118 = V2(limit, limit);
            }
        }
        if (!work->s17(0x12000005)) {
            switch (self->state) {
            case 1:
            case 5: {
                Vec3f current;
                current = posture->s14(false);
                Vec3f target;
                target = self->rot;
                if ((float)(double)nw4r::math::FAbs(self->rot.m_y) < k[11])
                    target.m_y = current.m_y;
                target.m_z = target.m_z + ang;
                if (self->state == 5) {
                    Vec3f result;
                    fn_27_2B71EC(&result, &current, &target, k[33]);
                    posture->s15(&result, false);
                } else {
                    posture->s15(&target, false);
                    posture->s34();
                }
                break;
            }
            case 4:
                posture->s15(&self->rot, false);
                posture->s34();
                break;
            case 2: {
                nw4r::math::VEC3 delta;
                Vec2f sc;
                subVec(&delta, posture->s14(false), self->rot, sc, k);
                float a = k[14] * angleOf(sc, V2(k[2], k[1])) - k[11];
                bool change = false;
                float z = k[1];
                if (a > k[24] && a < k[15]) {
                    change = true;
                    z = a - k[9] * a - k[19];
                    if (z < k[1]) z = k[1];
                } else if (a < k[13] && a > k[29]) {
                    change = true;
                    z = k[19] + (a - k[9] * a);
                    if (z > k[1]) z = k[1];
                }
                if (change) {
                    z += k[11];
                    delta.z = z;
                    setAdjustedRot(posture, nw4r::math::VEC3(), delta, self);
                    posture->s34();
                }
                break;
            }
            }
        }
    }
}
