// Checker result: 97.3% match, with 68 differing lines down from 72.

#include <types.h>
#include <it/item.h>
#include <so/so_module_accesser.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/sound/so_sound_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

#pragma force_active on

static inline void scaleDisplacement(register Vec3f* vector, register f32 scale) {
    register f32 xy, z, sxy, sz;

    asm { psq_l xy, Vec3f.m_x(vector), 0, 0 }
    asm { psq_l z, Vec3f.m_z(vector), 1, 0 }
    asm { ps_muls0 sxy, xy, scale }
    asm { ps_muls0 sz, z, scale }
    asm { psq_st sxy, Vec3f.m_x(vector), 0, 0 }
    asm { psq_st sz, Vec3f.m_z(vector), 1, 0 }
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Vec2f get();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
};

class ObjV {
public:
    virtual void slot0();
    virtual void slot1();
    virtual nw4r::math::VEC2 get();
};

struct Class_1E0A8_base {
    char pad[0xf8];
};

class Class_1E0A8 : public Class_1E0A8_base {
public:
    virtual void fn_27_E6C88();
    virtual void fn_27_E640C();
    virtual nw4r::math::VEC2 fn_27_E641C();
};

struct Fn2B_Bits {
    unsigned char on : 1;
    unsigned char rest : 7;
};

struct Fn2B_Self {
    char pad0[0x38];
    int state;
    char pad1[0x8c - 0x3c];
    Object_vptr_0 g8c;
    char pad2[0x94 - 0x90];
    Vec2f f94;
    char pad3[0xd8 - 0x9c];
    Object_vptr_0 gd8;
    char pad4[0xe0 - 0xdc];
    float fe0;
    char pad5[0xf8 - 0xe4];
    ObjV gf8;
    char pad6[0xfd - 0xfc];
    Fn2B_Bits fd;
    char pad7[0x200 - 0xfe];
    ObjV g200;
    char pad8[0x205 - 0x204];
    Fn2B_Bits f205;
    char pad9[0x208 - 0x206];
    Vec2f f208;
    char pad10[0x308 - 0x210];
    int flags308;
    int f30c;
};

extern "C" {
extern const float lbl_27_rodata_5EB8[];
void fn_8003DE70(Vec3f* v);
}

template <typename T>
static inline void reflectOut(T* out, const T& v, const T& n, const float& s) {
    Vec2f difference;
    Vec2f projection;
    Vec2f scaled;
    Vec2f scaleCopy;
    Vec2f projectionCopy;
    Vec2f differenceCopy;
    const float d = n.m_x * v.m_x + n.m_y * v.m_y;
    scaled.m_x = n.m_x * s;
    scaled.m_y = n.m_y * s;
    Vec2f::copy(scaleCopy, scaled);
    projection.m_x = scaleCopy.m_x * d;
    projection.m_y = scaleCopy.m_y * d;
    Vec2f::copy(projectionCopy, projection);
    difference.m_x = v.m_x - projectionCopy.m_x;
    difference.m_y = v.m_y - projectionCopy.m_y;
    Vec2f::copy(differenceCopy, difference);
    out->m_x = differenceCopy.m_x;
    out->m_y = differenceCopy.m_y;
}

extern "C" void fn_27_2B92BC(Fn2B_Self* self, soModuleAccesser* acc) {
    const float* k = lbl_27_rodata_5EB8;
    if (self->state == 3) {
        const soModuleEnumeration* data = acc->m_enumerationStart;
        BaseItem* item = static_cast<BaseItem*>(acc->m_stageObject);
        soGroundModule* pb = data->m_groundModule;
        soPostureModule* pa = data->m_postureModule;
        soWorkManageModule* pd = data->m_workManageModule;

        Vec3f va = pa->getPrevPos();
        Vec3f vb = pa->getPos();
        Vec3f dv;
        {
            register const Vec3f* lhs = &vb;
            register const Vec3f* rhs = &va;
            register Vec3f* out = &dv;
            register f32 bx, ax, bz, az, dx, dz;
            asm { psq_l bx, Vec3f.m_x(lhs), 0, 0 }
            asm { psq_l ax, Vec3f.m_x(rhs), 0, 0 }
            asm { psq_l bz, Vec3f.m_z(lhs), 1, 0 }
            asm { ps_sub dx, bx, ax }
            asm { psq_l az, Vec3f.m_z(rhs), 1, 0 }
            asm { ps_sub dz, bz, az }
            asm { psq_st dx, Vec3f.m_x(out), 0, 0 }
            asm { psq_st dz, Vec3f.m_z(out), 1, 0 }
        }
        float v = dv.m_z * dv.m_z + (dv.m_x * dv.m_x + dv.m_y * dv.m_y);
        float n;
        if ((float)(double)nw4r::math::FAbs(v) <= k[10]) {
            n = k[1];
        } else {
            n = v * rsqrtf(v);
        }
        if (n < k[39]) {
            if (dv.m_y < k[11] && n < k[40]) {
                dv.m_y = k[41];
            }
            fn_8003DE70(&dv);
            scaleDisplacement(&dv, k[39]);
        }
        if ((self->flags308 & 1) && dv.m_y < k[11] && dv.m_y > k[41]) {
            dv.m_y = k[41];
        }

        nw4r::math::VEC3 c4;
        nw4r::math::VEC3 b8;
        if (pb->rayCheck(&va, &dv, &self->f30c, (Vec3f*)&c4, (Vec3f*)&b8, true)) {
            nw4r::math::VEC3 ac;
            nw4r::math::VEC3 a0;
            {
                register const nw4r::math::VEC3* normal = &b8;
                register const nw4r::math::VEC3* point = &c4;
                register nw4r::math::VEC3* scaled = &a0;
                register nw4r::math::VEC3* result = &ac;
                register f32 scale = k[42];
                register f32 nxy, nz, sxy, sz, pxy, pz, oz;
                asm { psq_l nxy, 0(normal), 0, 0 }
                asm { psq_l nz, 8(normal), 1, 0 }
                asm { ps_muls0 sxy, nxy, scale }
                asm { psq_l pxy, 0(point), 0, 0 }
                asm { ps_muls0 sz, nz, scale }
                asm { psq_l pz, 8(point), 1, 0 }
                asm { ps_add pxy, pxy, sxy }
                asm { ps_add oz, pz, sz }
                vb.m_z = k[1];
                asm { psq_st pxy, 0(result), 0, 0 }
                vb.m_x = ac.x;
                vb.m_y = ac.y;
                asm { psq_st sxy, 0(scaled), 0, 0 }
                asm { psq_st sz, 8(scaled), 1, 0 }
                asm { psq_st oz, 8(result), 1, 0 }
            }
            pa->setPos(&vb);

            if (!(self->flags308 & 1)) {
                int id = pd->getInt(0x10000018);
                if (id != 0) {
                    acc->m_enumerationStart->m_soundModule->playSE((SndID)id, false, 0, 0);
                }

                Vec2f pos;
                Vec2f v90;
                Vec2f::copy(pos, self->g8c.get() + self->gd8.get());
                if (self->f205.on) {
                    *(nw4r::math::VEC2*)&pos += self->g200.get();
                }
                if (self->fd.on) {
                    *(nw4r::math::VEC2*)&pos += self->gf8.get();
                }

                reflectOut(&v90, pos, Vec2f(*reinterpret_cast<const Vec2f*>(&b8)), k[18]);
                v90.m_x *= item->getParam((itValueAccesser::ParamFloat)0xd62);
                v90.m_y *= item->getParam((itValueAccesser::ParamFloat)0xd63);

                float s2;
                if (v90.m_y > k[1]) {
                    s2 = v90.m_x * v90.m_x + v90.m_y * v90.m_y;
                    float len;
                    if ((float)(double)nw4r::math::FAbs(s2) <= k[10]) {
                        len = k[1];
                    } else {
                        len = s2 * rsqrtf(s2);
                    }
                    if (len < item->getParam((itValueAccesser::ParamFloat)0xd64)) {
                        v90.m_y = k[1];
                    }
                }
                if (self->f205.on) {
                    float x = v90.m_x;
                    self->f208 = Vec2f(x, k[1]);
                    self->f94 = Vec2f(k[1], k[1]);
                } else {
                    float x = v90.m_x;
                    self->f94 = Vec2f(x, k[1]);
                }

                float s3 = v90.m_x * v90.m_x + v90.m_y * v90.m_y;
                self->fe0 = Vec2f(k[1], reinterpret_cast<const nw4r::math::_VEC2*>(&v90)->y).m_y;
                float len2 = k[1];
                if ((float)(double)nw4r::math::FAbs(s3) <= k[10]) {
                    len2 = len2;
                } else {
                    len2 = s3 * rsqrtf(s3);
                }
                if (len2 > k[11]) {
                    pd->onFlag(0x12000005);
                }
            }
            self->flags308 = self->flags308 | 1;
        } else {
            self->f30c = 0xffff;
            self->flags308 = self->flags308 & ~1;
        }
    }
}
