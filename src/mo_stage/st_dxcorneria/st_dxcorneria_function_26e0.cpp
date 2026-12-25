#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_3d_generator.h>
#include <ec/ec_mgr.h>
#include <gf/gf_model.h>
#include <gr/gr_madein.h>
#include <st/st_utility.h>

#pragma fp_contract off

namespace {
inline void LocalScale(register const Vec* in, register Vec* out, register f32 scale) {
    register f32 xy, z, scaledXY, scaledZ;

    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 scaledXY, xy, scale }
    asm { ps_muls0 scaledZ, z, scale }
    asm { psq_st scaledXY, 0(out), 0, 0 }
    asm { psq_st scaledZ, 8(out), 1, 0 }
}
}

#pragma force_active on

extern "C" const char lbl_82_rodata_0[];
extern "C" Vec3f lbl_82_bss_18;
extern "C" snd3DGenerator lbl_82_bss_48;

extern "C" void fn_82_42B0(void*);
extern "C" void fn_8003E5B4(float (*)[4]);
extern "C" void fn_8003F074(float*, f32, f32, f32);
extern "C" void fn_8003EBF4(float*, f32);
extern "C" void fn_8003DE70(Vec3f*);
extern "C" void fn_8003E3BC(
    const nw4r::math::MTX34*,
    const nw4r::math::VEC3*,
    nw4r::math::VEC3*);
extern "C" void setFrame__16gfModelAnimationFd(gfModelAnimation*, f32);
extern "C" void setLoop__16gfModelAnimationFd(gfModelAnimation*, bool);

typedef nw4r::math::MTX34 Mtx44x;

extern "C" void fn_27_279FC8(void*, Mtx44x*, int);

struct Mdl {
    char pad[0x50];
    Mtx44x mtx;
};

struct EntBase {
    char pad[0x3c];
};

class Ent : public EntBase {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27(unsigned);
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50(float (*)[4], unsigned, unsigned);
};

class grMadeinEnt : public Ent {
public:
    char pad40[8];
    gfModelAnimation** anims;
    char pad4c[0x88];
    Mdl* mdl;
    char padd8[0xcc];
    f32 f1a4;
    f32 f1a8;
    u8 b1ac;
    u8 b1ad;
};

struct Ctx {
    grMadeinEnt* e0;
    grMadeinEnt* e1;
    s32 ovr;
    s32 arg;
    s32 state;
    f32 timer;
    u8 f18;
    u8 pad19;
    u8 f1a;
    u8 f1b;
    nw4r::math::VEC3 p1c;
    nw4r::math::VEC3 vel;
};

extern "C" void fn_82_26E0(Ctx* self, Ent* arg1, f32 dt) {
    Mdl* md;
    const f32* c = (const f32*)lbl_82_rodata_0;
    Mtx44x m168;
    Mtx44x m138;
    Mtx44x m108;
    Mtx44x mD8;
    Vec3f vC8;
    Vec3f vBC;
    Vec3f vB0;
    Vec3f vA4;
    Vec3f v98;
    Vec3f v8C;
    nw4r::math::VEC3 v80;
    nw4r::math::VEC3 v74;
    nw4r::math::VEC3 v68;
    Vec3f v5C;
    Vec3f v50;
    Vec3f v44;
    Vec3f v38;
    Vec3f v2C;
    nw4r::math::VEC3 v20;
    Vec3f v14;
    Vec3f v8;

    switch (self->state) {
    case 0:
        break;

    case 1:
        reinterpret_cast<grMadein*>(self->e0)->startEntity();
        self->e0->slot27(1);
        fn_82_42B0(self->e1);
        reinterpret_cast<grMadein*>(self->e0)->setMotion(0);
        {
            gfModelAnimation* anim = self->e0->anims[0];
            if (anim != 0) {
                setFrame__16gfModelAnimationFd(anim, c[4]);
                setLoop__16gfModelAnimationFd(anim, false);
            }
        }
        self->state = 2;

    case 2:
        if (!reinterpret_cast<grMadein*>(self->e0)->isEndEntity()) {
            if (arg1 == 0)
                return;

            arg1->slot50(m168.m, 0, self->arg);
            fn_27_279FC8(self->e0, &m168, 0);

            if (self->f18 != 0)
                m168.m[2][3] = c[4];

            if (reinterpret_cast<grMadein*>(self->e1)->isEndEntity()) {
                *reinterpret_cast<s32*>(reinterpret_cast<grMadein*>(self->e1)->getOverwriteAttackData()) = self->ovr;
                reinterpret_cast<grMadein*>(self->e1)->startEntity();
            }

            fn_27_279FC8(self->e1, &m168, 0);
            return;
        }

        self->state = 3;
        self->timer = c[4];

    case 4:
        self->timer = self->timer + dt;

        if (self->f1a != 0) {
            Mdl* md = self->e0->mdl;
            f32 z = md->mtx.m[2][3];
            f32 y = md->mtx.m[1][3];
            f32 x = md->mtx.m[0][3];
            vC8.m_x = x;
            vC8.m_y = y;
            vC8.m_z = z;

            if (c[31] <= vC8.m_z && vC8.m_z <= c[32]) {
                m138 = self->e0->mdl->mtx;
                fn_8003E5B4(m138.m);
                fn_8003E3BC(
                    (const nw4r::math::MTX34*)&m138,
                    (const nw4r::math::VEC3*)&lbl_82_bss_18,
                    (nw4r::math::VEC3*)&vBC);

                if (stRayCheck(
                        &vC8, &vBC, &vB0, &vA4, false, 0, false, 1)) {
                    g_ecMgr->setPos(g_ecMgr->setEffect((EfID)0x18), &vB0);
                    self->timer = c[29];
                    lbl_82_bss_48.setPos(&vB0);
                    lbl_82_bss_48.playSE((SndID)0x50, -1, 0, -1);
                }
            }
        }

        if (self->timer <= c[33]) {
            grMadeinEnt* e1 = self->e1;
            if (e1->b1ad != 0) {
                v5C.m_x = e1->f1a8;
                v5C.m_y = c[4];
                v5C.m_z = c[4];
                fn_8003F074(
                    self->e0->mdl->mtx.m[0],
                    v5C.m_x, v5C.m_y, v5C.m_z);

                Mdl* md = self->e0->mdl;
                f32 y = md->mtx.m[1][3];
                f32 x = md->mtx.m[0][3];
                v98.m_x = x;
                v98.m_y = y;
                v98.m_z = c[4];

                g_ecMgr->setPos(g_ecMgr->setEffect((EfID)0x18), &v98);
                self->timer = c[29];
                lbl_82_bss_48.setPos(&v98);
                lbl_82_bss_48.playSE((SndID)0x50, -1, 0, -1);
            }
        }

        if (c[33] < self->timer) {
            reinterpret_cast<grMadein*>(self->e0)->endEntity();
            self->e0->slot27(0);
            self->state = 0;

            {
                Mdl* md = self->e0->mdl;
                v50.m_x = c[7];
                v50.m_y = c[4];
                v50.m_z = c[4];
                md->mtx.m[0][3] = v50.m_x;
                md->mtx.m[1][3] = v50.m_y;
                md->mtx.m[2][3] = v50.m_z;
            }

            reinterpret_cast<grMadein*>(self->e1)->endEntity();

            {
                Mdl* m1 = self->e1->mdl;
                v44.m_x = c[7];
                v44.m_y = c[4];
                v44.m_z = c[4];
                m1->mtx.m[0][3] = v44.m_x;
                m1->mtx.m[1][3] = v44.m_y;
                m1->mtx.m[2][3] = v44.m_z;
            }
            return;
        }

        if (self->f18 != 0) {
            if (self->e1->b1ac != 0) {
                self->e1->b1ac = 0;
                v38.m_x = self->e1->f1a8;
                v38.m_y = c[4];
                v38.m_z = c[4];
                fn_8003F074(
                    self->e0->mdl->mtx.m[0],
                    v38.m_x, v38.m_y, v38.m_z);
                fn_8003EBF4(self->e0->mdl->mtx.m[0], c[34]);
                self->timer = c[4];
            } else {
                v2C.m_x = c[35];
                v2C.m_y = c[4];
                v2C.m_z = c[4];
                fn_8003F074(
                    self->e0->mdl->mtx.m[0],
                    v2C.m_x, v2C.m_y, v2C.m_z);
            }

            {
                Mdl* md = self->e0->mdl;
                Mdl* m1 = self->e1->mdl;
                f32 y = md->mtx.m[1][3];
                f32 x = md->mtx.m[0][3];
                v8C.m_x = x;
                v8C.m_y = y;
                v8C.m_z = c[4];
                m1->mtx.m[0][3] = v8C.m_x;
                m1->mtx.m[1][3] = v8C.m_y;
                m1->mtx.m[2][3] = v8C.m_z;
            }
            goto L_state4;
        }

        if (self->state == 3) {
            if (self->f1b != 0) {
                grMadeinEnt* e0 = self->e0;
                md = e0->mdl;
                f32 y = md->mtx.m[1][3];
                f32 z = md->mtx.m[2][3];
                f32 x = md->mtx.m[0][3];
                v80.x = x;
                v80.y = y;
                v80.z = z;

                {
                    register const nw4r::math::VEC3* a = &self->p1c;
                    register const nw4r::math::VEC3* b = &v80;
                    register nw4r::math::VEC3* out = &v20;
                    register f32 axy; register f32 az; register f32 bxy; register f32 bz; register f32 subxy, subz;
                    asm { psq_l axy, 0(a), 0, 0 }
                    asm { psq_l bxy, 0(b), 0, 0 }
                    asm { psq_l az, 8(a), 1, 0 }
                    asm { psq_l bz, 8(b), 1, 0 }
                    asm { ps_sub subxy, axy, bxy }
                    asm { ps_sub subz, az, bz }
                    asm { psq_st subxy, 0(out), 0, 0 }
                    asm { psq_st subz, 8(out), 1, 0 }
                }
                self->vel.x = v20.x;
                self->vel.y = v20.y;
                self->vel.z = v20.z;

                f32 lengthSq = self->vel.LenSq();
                if (c[8] < lengthSq) {
                    fn_8003DE70((Vec3f*)&self->vel);
                    LocalScale(reinterpret_cast<const Vec*>(&self->vel), reinterpret_cast<Vec*>(&self->vel), c[3]);
                } else {
                    m108 = e0->mdl->mtx;
                    fn_8003E5B4(m108.m);
                    v14.m_x = c[35];
                    v14.m_y = c[4];
                    v14.m_z = c[4];
                    fn_8003E3BC(
                        (const nw4r::math::MTX34*)&m108,
                        (const nw4r::math::VEC3*)&v14,
                        (nw4r::math::VEC3*)&self->vel);
                }
            } else {
                Mdl* md = self->e0->mdl;
                mD8 = md->mtx;
                fn_8003E5B4(mD8.m);
                v8.m_x = c[35];
                v8.m_y = c[4];
                v8.m_z = c[4];
                fn_8003E3BC(
                    (const nw4r::math::MTX34*)&mD8,
                    (const nw4r::math::VEC3*)&v8,
                    (nw4r::math::VEC3*)&self->vel);
            }
        }

        {
            v68.x = self->vel.x;
            v68.y = self->vel.y;
            v68.z = self->vel.z;
            Mdl* md = self->e0->mdl;
            grMadeinEnt* e1 = self->e1;
            f32 y = md->mtx.m[1][3];
            f32 x = md->mtx.m[0][3];
            register nw4r::math::VEC3* velocity = &v68;
            register f32 timeScale = dt;
            register f32 xy, zPair, scaledXY, scaledZ;
            asm { psq_l xy, 0(velocity), 0, 0 }
            asm { psq_l zPair, 8(velocity), 1, 0 }
            asm { ps_muls0 xy, xy, timeScale }
            asm { ps_muls0 scaledZ, zPair, timeScale }
            asm { psq_st xy, 0(velocity), 0, 0 }
            asm { psq_st scaledZ, 8(velocity), 1, 0 }
            f32 gain = e1->f1a4;
            v74.x = x;
            v74.y = y;
            v74.z = md->mtx.m[2][3];
            v68.x *= gain;
            {
                register nw4r::math::VEC3* lhs = &v74;
                register const nw4r::math::VEC3* rhs = &v68;
                register f32 lhsXY, rhsXY, lhsZ, rhsZ, sumXY, sumZ;
                asm { psq_l lhsXY, 0(lhs), 0, 0 }
                asm { psq_l rhsXY, 0(rhs), 0, 0 }
                asm { ps_add sumXY, lhsXY, rhsXY }
                asm { psq_st sumXY, 0(lhs), 0, 0 }
                asm { psq_l lhsZ, 8(lhs), 1, 0 }
                asm { psq_l rhsZ, 8(rhs), 1, 0 }
                asm { ps_add sumZ, lhsZ, rhsZ }
                asm { psq_st sumZ, 8(lhs), 1, 0 }
            }
            md->mtx.m[0][3] = v74.x;
            md->mtx.m[1][3] = v74.y;
            md->mtx.m[2][3] = v74.z;

            Mdl* m1 = self->e1->mdl;
            m1->mtx.m[0][3] = v74.x;
            m1->mtx.m[1][3] = v74.y;
            m1->mtx.m[2][3] = v74.z;
        }

    L_state4:
        self->state = 4;
        break;
    }
}
