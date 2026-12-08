// Verified at 99.9%. Ten differences remain in the constant-pool relocation and load offsets.
#pragma pool_data on

#include <types.h>
#include <gr/gr_yakumono.h>
#include <gm/gm_global.h>
#include <gr/gr_gimmick_motion_path.h>
#pragma force_active on

struct AttackRaw {
    f32 damage;
    Vec3f offsetPos;
    f32 size;
    s32 vector;
    s32 reactionEffect;
    s32 reactionFix;
    s32 reactionAdd;
    u32 spacer24;
    u32 attribute;
    u8 isSetOffOn;
    u8 noSetOffThru;
    u8 flags2E;
    u8 targetSituationGround;
    struct {
        u32 f30;
        u32 f34;
    } pair;
    u32 f38;
    u32 serialHitFrame;
    u32 soundLevel;
    u32 soundAttribute;
    u8 noScale;
    u8 shapeType;
    u16 spacer4A;
    u8 union4C[4];
    u32 nodeIndex;
    s32 power;
    s32 extra;
};

struct Params {
    char pad0[8];
    float rates[15];
    char pad44[0x1ec - 0x44];
    AttackRaw attack;
    char pad248[0x252 - 0x248];
    u16 delay;
};

typedef grGimmickMotionPath GimmickMotionPath;

class GimmickObj : public grYakumono {
public:
    virtual void fn_27_272940();
    virtual void fn_40_39B68();

    char pad150[0x18];
    u8 state;
    char pad169[3];
    float frame;
    char pad170[4];
    s32 period;
    char pad178[4];
    s32 duration;
    Params* params;
    GimmickMotionPath* nextPath;
};

extern "C" {
extern char lbl_40_data_12650[];

void fn_40_27D48(void*, float);
void* fn_8009D2DC();
void fn_8009D564(void*, int, const Vec3f*);
void getPos__9grGimmickFv(Vec3f*, grGimmick*);
}


static const f32 kZero[1] = {0.0f};
__declspec(force_export) static const u32 effectConstants[] = {
    0x42c80000, 0, 0, 17, 0, 0, 8920, 0, 0, 0x006b0001, 0, 0, 8921,
    0, 0, 0x006b0004, 0, 0, 8922, 0, 0, 7, 0, 0, 7, 0, 0
};
static const f32 kAttackSize[1] = {20.0f};
__declspec(force_export) static const f32 kTwo[1] = {2.0f};
static const f32 kMotionRatio[1] = {1.0f};
__declspec(force_export) static const f32 kFifty[1] = {50.0f};
__declspec(force_export) static const f32 kMinusTen[1] = {-10.0f};
__declspec(force_export) static const f32 kOneAndAHalf[1] = {1.5f};
__declspec(force_export) static const f32 kMinusOne[1] = {-1.0f};

static inline void frameSE(GimmickObj* self) {
    u32 period = self->period;
    f32 m = self->frame - (f32)(u32)(period * ((u32)self->frame / period));
    if (m < self->m_motionRatio) {
        self->startGimmickSE(0);
        self->startGimmickEffect(0);
    }

    s32 half = self->period / 2;
    if (m >= (f32)half && m < (f32)half + self->m_motionRatio) {
        self->startGimmickSE(1);
        self->startGimmickEffect(1);
    }
}

static inline f32 getRate(GimmickObj* self) {
    const u8* sys = reinterpret_cast<const u8*>(g_GameGlobal->m_advData);
    s32 lo = sys[0x5fd] - 5;
    s32 n = sys[0x5fd] - sys[0x4916];
    if (n < lo)
        n = lo;
    if (n < 0)
        n = 0;
    if (n > 14)
        n = 14;
    return self->params->rates[(u8)n];
}

extern "C" void fn_40_395F8(GimmickObj* self, float delta) {
    Vec3f pos;
    fn_40_27D48(self, delta);

    switch (self->state) {
    case 0:
        frameSE(self);
        if (self->m_gimmickMotionPath->isMoveEnd()) {
            self->grGimmick::changeNodeAnim(1, 0);
            self->state = 1;
            self->frame = kZero[0];
            self->startGimmickSE(3);
            self->startGimmickEffect(3);
            self->m_motionRatio = kMotionRatio[0];
            self->grYakumono::disableAttack(0);

            Params* p = self->params;
            AttackRaw data = p->attack;
            u32 node = self->getNodeIndex(0, lbl_40_data_12650);
            data.nodeIndex = node;
            data.size = kAttackSize[0];

            grGimmick::AttackDetails details;
            details.m_targetCategory = (soCollision::CategoryMask)0x3ff;
            details.m_unk1 = 0;
            details.m_lrCheck = (soCollisionAttackData::LrCheck)0;
            details.m_targetSituationODD = true;
            details.m_hitStopFrame = kZero[0];

            self->grYakumono::setAttackGimmick(
                0, 0, node, reinterpret_cast<grGimmick::AttackData*>(&data), &details);
        }
        break;

    case 1:
        if (self->frame >= (f32)(u32)self->params->delay) {
            self->grGimmick::changeNodeAnim(2, 0);
            self->state = 2;
            self->frame = kZero[0];
            self->m_gimmickMotionPath = self->nextPath;
            self->startGimmickSE(4);
            self->startGimmickEffect(4);
            self->startGimmickEffect(5);
            self->fn_40_39B68();
        }
        break;

    case 2:
        if (self->frame >= (f32)self->duration) {
            getPos__9grGimmickFv(&pos, self);
            fn_8009D564(fn_8009D2DC(), 5, &pos);
            self->grGimmick::changeNodeAnim(0, 0);
            self->state = 3;
            self->frame = kZero[0];
            self->m_gimmickMotionPath->startMove();
            self->m_motionRatio = getRate(self);
        }
        break;

    case 3:
        frameSE(self);
        break;
    }

    f32 frame;
    f32 rate = getRate(self);
    frame = self->frame;
    self->frame = frame + rate;
}
