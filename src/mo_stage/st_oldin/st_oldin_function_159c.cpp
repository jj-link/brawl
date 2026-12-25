#pragma force_active on

#include <types.h>
#include <math.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <snd/snd_3d_generator.h>
#include <ai/ai_mgr.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#include <cm/cm_quake.h>
#include <gf/gf_model.h>
#include <mt/mt_matrix.h>

struct MatrixPosition : Vec3f {
    MatrixPosition(float y, float x, float z) : Vec3f(x, y, z) {}
};
inline void setMatrixPosition(Matrix& matrix, const Vec3f& pos) {
    matrix.m[0][3] = pos.m_x;
    matrix.m[1][3] = pos.m_y;
    matrix.m[2][3] = pos.m_z;
}

typedef Vec2f V2;
inline void subtract(V2& a, const V2& b) { a.m_x -= b.m_x; a.m_y -= b.m_y; }
inline void add(V2& a, const V2& b) { a.m_x += b.m_x; a.m_y += b.m_y; }
inline float thresholdAt(const float* values, u32 index) { return values[index]; }

typedef Vec3f V3;

struct Pose {
    char p0[0x5C];
    float f5c;
    char p1[0x0C];
    float f6c;
    char p2[0x0C];
    float f7c;
    void setPosition(const Vec3f& p) { f5c = p.m_x; f6c = p.m_y; f7c = p.m_z; }
};

namespace oldin {

struct Ground_base {
    char pad[0x3C];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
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
    virtual void fn_53_4258();
    virtual void update();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping(unsigned long);
    virtual void setVisibilityAttachedEffect(unsigned long);
    virtual void receiveCollMsg(s32, void*, void*);
    virtual void receiveCollMsg_Landing(void*, void*, bool);
    virtual void receiveCollMsg_Heading(void*, void*, bool);
    virtual void receiveCollMsg_Wall(void*, void*, bool);
    virtual void receiveCollMsg_Attack(void*, void*);
    virtual void unloadData();
    virtual void fn_53_4308();
    virtual void startup();
    virtual void setNode();
    virtual void fn_53_1214();
    virtual void fn_53_4300();
    virtual void fn_53_42FC();
    virtual void fn_53_4250();
    virtual void fn_53_42F4();
    virtual void fn_53_42E8();
    virtual void fn_53_42D8();
    virtual void fn_53_42C8();
    virtual void getNodeIndex(unsigned long, const char*);
    virtual void getNodePosition(V3*, unsigned long, unsigned long);
    virtual void getNodePosition_2(V3*, unsigned long, const char*);
    virtual void getNodeMatrix(Matrix*, unsigned long, unsigned long);

    char pad40[8];
    gfModelAnimation** anims;
    char pad4C[0x88];
    Pose* pose;
    char padD8[0x94];
    u8 unused16c : 3;
    u8 flags16c : 1;
    u8 remaining16c : 4;
};

} // namespace oldin

struct FlagBits { u32 top : 3; u32 rest : 29; };

struct OldinStage {
    char pad0[0x1F8];
    oldin::Ground* e1f8;
    oldin::Ground* e1fc;
    oldin::Ground* e200;
    oldin::Ground* e204;
    oldin::Ground* e208;
    char pad20c[0x1D];
    u8 flag229;
    char pad22a[2];
    u32 value22c;
    s32 value230;
    char pad234[0x60];
    Matrix matrix294;
    u32 value2c4;
    char pad2c8[8];
    float x2d0;
    float y2d4;
    float z2d8;
    float value2dc;
    char pos2e0[8];
    u32 value2e8;
    char pad2ec[0x84];
    u8 flag370;
    char pad371[2];
    u8 flag373;
    char pad374[4];
    float x378;
    float y37c;
    float z380;
    u32 value384;
    char pad388[0x8C];
    u8 flag414;
    char pad415[3];
    u32 value418;
    u32 value41c;
    char pad420[0x1A8];
    snd3DGenerator snd5c8;
    u32 value5d0;
    s32 value5d4;
    float value5d8;
    s32 value5dc;
    s32 value5e0;
};

struct OldinData {
    u32 openingState;
    char pad004[0x204];
    u32 waitingState;
    u32 activeState;
    float soundFrames[5];
    u32 movingState;
    u32 closingState;
    char startSound[];
};

extern "C" {
extern OldinData lbl_53_data_0;

void setFrame__16gfModelAnimationFd(gfModelAnimation*, float);
float getFrame__16gfModelAnimationFd(gfModelAnimation*);
u32 getFrameCount__16gfModelAnimationFd(gfModelAnimation*);
void cmReqQuake__FiP5Vec3f(int, Vec3f*);

void fn_8009EF8C(void*, const void*);
void fn_8003F074(Matrix*, float, float, float);
void fn_27_279FC8(void*, const void*, s32);
void fn_53_129C(void*, const void*, s32);

}

extern "C" void fn_53_159C(OldinStage* self, float dt) {
    const char* const origin = lbl_53_data_0.startSound;
    const OldinData* data = reinterpret_cast<const OldinData*>(origin - 0x22C);
    float pool = 0.0f;
    pool = -100.0f;
    pool = -22.0f;
    pool = 4.0f;
    pool = 8.0f;
    pool = 5.0f;
    pool = 0.8f;
    pool = -2.0f;
    pool = 14.0f;
    pool = 2.5f;
    pool = 11.0f;
    pool = 6.5f;
    pool = 6.0f;
    pool = 1.0f;
    pool = -14.0f;
    pool = 10.0f;
    pool = -1000.0f;
    double bias = 4503599627370496.0;
    pool = 40.0f;
    pool = 20.0f;
    pool = 180.0f;

    if (self->flag229 != 0) {
        self->value5d8 = self->value5d8 - dt;
        if (self->value5d8 <= 0.0f) {
            float r = randf();
            self->value5d4 = 0;
            self->value5d8 = 180.0f + (20.0f - 40.0f * r);
            u32 idx = randi(3);
            if (idx >= 2U) {
                idx = 2U;
            }
            self->value5d4 = self->snd5c8.playSE((SndID)(idx + 0x1BB6), -1, 0, -1);
            OSReport(data->startSound);
        }

        switch (self->value230) {
        case 0:
            self->value22c = data->waitingState;
            self->value230 = 0x2E0;
            /* fall through */
        case 0x2E0:
            self->value22c = data->activeState;
            self->value230 = 0x2E1;
            goto done;
        case 0x2E1:
        case 0x38D:
            goto body;
        default:
            goto done;
        }

    body:
        {
            self->e1fc->getNodeMatrix(&self->matrix294, 0, self->value2c4);

            float pz = self->matrix294.m[2][3];
            float py = self->matrix294.m[1][3];
            float px = self->matrix294.m[0][3];
            V3 pos;
            pos.m_x = px;
            pos.m_y = py;
            pos.m_z = pz;
            self->snd5c8.setPos(&pos);
            fn_8009EF8C(self->pos2e0, &pos);

            if (-320.0f <= pos.m_x && pos.m_x <= 320.0f) {
                self->value2e8 &= 0x03FFFFFFU;
            } else {
                ((FlagBits*)&self->value2e8)->top = 1;
            }

            V2 a(pos.m_x, pos.m_y);
            V2 b(pos.m_x, pos.m_y);
            float v4 = (self->flag370 != 0) ? 150.0f : 10.0f;
            subtract(a, V2(v4, 20.0f));
            float w4 = (self->flag370 != 0) ? 10.0f : 150.0f;
            add(b, V2(w4, 100.0f));
            g_aiMgr->setDangerZone(&a, &b, -1, 0, 0);

            Matrix m = self->matrix294;
            fn_8003F074(&m, self->x2d0, self->y2d4, self->z2d8);
            fn_27_279FC8(self->e208, &m, 0);

            Matrix mc8(true);
            V3 p;
            V3 p70;
            Vec3f posepos;
            if (self->flag373 == 1 && self->flag414 == 0) {
                float pz = self->matrix294.m[2][3];
                float py = self->matrix294.m[1][3];
                float px = self->matrix294.m[0][3];
                p.m_y = py;
                p.m_x = px;
                p.m_z = pz;
                if ((self->flag370 == 1 && -140.0f <= p.m_x && p.m_x <= -40.0f) ||
                    (self->flag370 == 0 && 40.0f <= p.m_x && p.m_x <= 140.0f)) {
                    self->flag414 = 1;
                    self->value418 = data->openingState;
                    self->value41c = 0;
                    Matrix m98 = self->matrix294;
                    MatrixPosition m98Position(0.0f, m98.m[0][3], m98.m[2][3]);
                    setMatrixPosition(m98, m98Position);
                    fn_27_279FC8(self->e200, &m98, 0);
                    gfModelAnimation* anim = self->e200->anims[0];
                    if (anim != 0) {
                        setFrame__16gfModelAnimationFd(anim, 0.0f);
                    }
                    self->flag373 = 0;
                }
            }

            Vec3f awaye204;
            Vec3f awaye1f8;
            Vec3f awaye208;
            Vec3f awaye1fc;
            fn_27_279FC8(self->e1f8, &self->matrix294, 0);
            mc8 = self->matrix294;
            fn_8003F074(&mc8, self->x378, self->y37c, self->z380);
            fn_27_279FC8(self->e204, &mc8, 0);

            if (self->e204->flags16c != 0 || self->e208->flags16c != 0) {
                self->e204->flags16c = 0;
                self->e208->flags16c = 0;
                self->value384 = 1;
                reinterpret_cast<grMadein*>(self->e1f8)->setMotion(1);
                gfModelAnimation* a1 = self->e1f8->anims[0];
                if (a1 != 0) {
                    setFrame__16gfModelAnimationFd(a1, 0.0f);
                }
                Pose* p204 = self->e204->pose;
                posepos.m_x = 0.0f;
                posepos.m_y = -1000.0f;
                posepos.m_z = 0.0f;
                p204->setPosition(posepos);
                reinterpret_cast<grMadein*>(self->e204)->endEntity();
                reinterpret_cast<grMadein*>(self->e208)->endEntity();
                self->value2dc = 120.0f;
                u32 rr = randi(2);
                if (rr >= 1U) {
                    rr = 1U;
                }
                self->value5e0 = self->snd5c8.playSE((SndID)(0x1BB9 + rr), -1, 0, -1);
            } else {
                gfModelAnimation* anim = self->e1f8->anims[0];
                if (anim != 0) {
                    float cnt = (float)getFrameCount__16gfModelAnimationFd(anim);
                    float frame = getFrame__16gfModelAnimationFd(anim);
                    if (frame >= cnt) {
                        u32 t = self->value384 + 1;
                        self->value384 = t;
                        if (t <= 1U) {
                            setFrame__16gfModelAnimationFd(anim, 0.0f);
                        } else {
                            self->value384 = 0;
                            reinterpret_cast<grMadein*>(self->e1f8)->setMotion(0);
                            reinterpret_cast<grMadein*>(self->e1f8)->startEntityAutoLoop();
                            gfModelAnimation* a2 = self->e1f8->anims[0];
                            if (a2 != 0) {
                                setFrame__16gfModelAnimationFd(a2, 0.0f);
                            }
                        }
                    }
                }
                if (0.0f < self->value2dc) {
                    float v = self->value2dc - dt;
                    self->value2dc = v;
                    if (v <= 0.0f) {
                        self->value2dc = 0.0f;
                        reinterpret_cast<grMadein*>(self->e204)->startEntity();
                        reinterpret_cast<grMadein*>(self->e208)->startEntity();
                    }
                }
            }

            float z70 = self->matrix294.m[2][3];
            float y70 = self->matrix294.m[1][3];
            float x70 = self->matrix294.m[0][3];
            const float& limit = 455.0f;
            float absoluteX = (float)fabs(x70);
            p70.m_x = x70;
            p70.m_y = y70;
            p70.m_z = z70;
            if (absoluteX < limit) {
                gfModelAnimation* anim = self->e1fc->anims[0];
                if (anim != 0) {
                    float frame = getFrame__16gfModelAnimationFd(anim);
                    float lim = (float)getFrameCount__16gfModelAnimationFd(anim) - 1.0f;
                    if (frame >= lim) {
                        fn_53_129C(self, &self->matrix294, 0);
                    } else {
                        u32 idx = self->value5d0;
                        const OldinData& block = *data;
                        const float* frames = block.soundFrames;
                        frames += idx;
                        if (*frames <= frame) {
                            self->snd5c8.playSE((SndID)(0x1BB2 + idx), -1, 0, -1);
                            self->value5d0 = self->value5d0 + 1;
                            cmReqQuake__FiP5Vec3f(cmQuake::Amplitude_Small, &p70);
                        }
                    }
                }
                self->value22c = data->movingState;
                self->value230 = 0x38D;
                goto done;
            }
        shutdown:
            {
                self->flag229 = 0;
                self->e1fc->setVisibility(0);
                reinterpret_cast<Ground*>(self->e1fc)->setEnableCollisionStatus(false);
                awaye1fc.m_x = 0.0f;
                awaye1fc.m_y = -1000.0f;
                awaye1fc.m_z = 0.0f;
                self->e1fc->pose->setPosition(awaye1fc);
                awaye208.m_x = 0.0f;
                awaye208.m_y = -1000.0f;
                awaye208.m_z = 0.0f;
                self->e208->pose->setPosition(awaye208);
                reinterpret_cast<grMadein*>(self->e208)->endEntity();
                self->e1f8->setVisibility(0);
                reinterpret_cast<Ground*>(self->e1f8)->setEnableCollisionStatus(false);
                awaye1f8.m_x = 0.0f;
                awaye1f8.m_y = -1000.0f;
                awaye1f8.m_z = 0.0f;
                self->e1f8->pose->setPosition(awaye1f8);
                awaye204.m_x = 0.0f;
                awaye204.m_y = -1000.0f;
                awaye204.m_z = 0.0f;
                self->e204->pose->setPosition(awaye204);
                reinterpret_cast<grMadein*>(self->e204)->endEntity();
                ((FlagBits*)&self->value2e8)->top = 1;
                reinterpret_cast<stMelee*>(self)->stopSeBasic(self->value5dc, 0.5f);
                self->value22c = data->closingState;
                self->value230 = 0x398;
            }
        }
    done:
        ;
    }
}
