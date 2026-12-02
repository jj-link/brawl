#include <ec/ec_mgr.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <so/damage/so_damage.h>
#include <so/damage/so_damage_attacker_info.h>
#include <types.h>
#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

struct Flags54 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 d : 1;
    u8 e : 4;
};

struct DispEntry {
    char pad0[0x54];
    Flags54 flags;
    char pad55[0x60 - 0x55];
};

struct HitEntry {
    Vec3f pos;
    char pad0c[0x1a - 0xc];
    u8 kind;
    u8 pad1b;
    u8 state;
    u8 count;
    char pad1e[0x28 - 0x1e];
    f32 f28;
    f32 f2c;
    f32 f30;
    f32 f34;
    s32 id;
    s32 sub;
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_48_7D10();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_48_7A88();
    virtual void fn_48_7D68();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void fn_48_9D04();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_48_203C();
    virtual void fn_48_7BE8();
    virtual void setNode();
    virtual void fn_48_7BC();
    virtual void fn_48_2034();
    virtual void fn_48_2030();
    virtual void fn_48_1F20();
    virtual void fn_48_2028();
    virtual void fn_48_201C();
    virtual void fn_48_200C();
    virtual void fn_48_1FFC();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility();
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_48_1FF8();
    virtual void fn_48_1FF4();
    virtual void fn_48_1FEC();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_48_1FE4();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_48_2068();
    virtual void fn_48_2060();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_48_2058();
    virtual void fn_48_99A8(int, soDamage*, soDamageAttackerInfo*);
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit(s32 id, s32 sub);

    char pad40[0x158 - 0x40];
    u8 variant;
    char pad159[3];
    u32 count;
    HitEntry* hits;
    DispEntry* disps;
    char pad168[0x1a0 - 0x168];
    snd3DGenerator gen;
};

extern "C" {
void fn_48_97DC(Ground*, HitEntry*);
void fn_48_98E8(Ground*, u32, int);
}

struct HitConstants {
    f32 zero;
    u32 reserved[5];
    double oneTenth;
    f32 values[16];
};
extern "C" const HitConstants lbl_48_rodata_48;

static inline void setVel(HitEntry* e, f32 y, f32 z, f32 x) {
    e->f2c = x;
    e->f30 = y;
    e->f34 = z;
}

extern "C" void fn_48_99A8(Ground* self, int index, soDamage* damage, soDamageAttackerInfo*) {
    const HitConstants& k = lbl_48_rodata_48;

    if ((u32)index >= self->count || self->hits == 0 || self->disps == 0) return;
    {
        HitEntry* e = 0;
        DispEntry* d = 0;
        u32 i;

        for (i = 0; i != self->count; i++) {
            if (index == self->hits[i].sub &&
                (s32)damage->m_collisionLog.m_damageIndex == self->hits[i].id) {
                e = &self->hits[i];
                d = &self->disps[i];
                break;
            }
        }

        f32 r;
        if (e && d) {
            switch (e->kind) {
            case 0: {
                r = e->f28 - damage->m_damageAdd;
                if (r > k.zero) {
                    e->f28 = r;
                    e->state = 2;
                    r = randf();
                    f32 base = k.values[11];
                    r = k.values[0] * r;
                    r = base + r;
                    setVel(e, k.zero, k.zero, r);
                    self->gen.playSE((SndID)0x1b75, 0, 0, -1);
                    self->disableHit(e->id, e->sub);
                    return;
                }

                e->f28 = k.zero;
                if (e->state != 6) {
                    e->state = 6;
                    e->count = 0;
                    self->disableHit(e->id, e->sub);
                    d->flags.a = 0;
                    d->flags.d = d->flags.a;
                    d->flags.b = d->flags.d;

                    if (self->variant == 0) {
                        g_ecMgr->setEffect((EfID)0x360003, &e->pos);
                    } else {
                        g_ecMgr->setEffect((EfID)0x360004, &e->pos);
                    }

                    f32 r = randf();
                    if (r < k.values[12]) {
                        self->gen.playSE((SndID)0x1b72, 0, 0, -1);
                        return;
                    }
                    if (r < k.values[13]) {
                        self->gen.playSE((SndID)0x1b73, 0, 0, -1);
                        return;
                    }
                    self->gen.playSE((SndID)0x1b74, 0, 0, -1);
                }
                break;
            }

            case 1:
            case 2:
            case 3:
                if (e->state != 1) {
                    e->state = 2;
                    r = randf();
                    f32 base = k.values[11];
                    r = k.values[0] * r;
                    r = base + r;
                    setVel(e, k.zero, k.zero, r);
                    e->state = 3;
                    self->gen.playSE((SndID)0x1b71, 0, 0, -1);
                    return;
                }

                e->state = 4;
                setVel(e, k.zero, k.zero, k.values[14]);
                self->gen.playSE((SndID)0x1b70, 0, 0, -1);
                self->disableHit(e->id, e->sub);
                if (e->count != 0) {
                    e->count--;
                }
                fn_48_97DC(self, e);
                if (e->count == 0 && e->kind == 3) {
                    fn_48_98E8(self, i, 0);
                }
                break;
            }
        }
    }
}
