#include <types.h>
#include <gr/gr_yakumono.h>
#include <so/event/so_gimmick_event_presenter.h>

#pragma force_active on

static const float kConstants[] = {
    0.0f, 0.0f, 0.0f, 2.350988701644575e-38f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f
};
static const float kMiddle[] = {
    1.0f, 0.5f, 0.01f, 0.0f, 176.0f, 0.0f, 176.0f, -0.0f, 360.0f, 30.0f
};
static const struct TimerConstants {
    double bias0;
    double bias1;
    float scale;
    float timer;
} kTimer = {4503599627370496.0, 4503601774854144.0, 360.0f, 30.0f};

struct BarrelShootArgs : soGimmickEventArgs {
    Vec3f m_pos;
    unsigned int m_breakHitstopFrame;
    soCollisionAttackData* m_attackData;
    float m_shootSpeed;
    float m_rot;
    float m_shootTimerSpeed;
    float m_shootAngleOffset;
    float m_shootFallSpeed;

    inline BarrelShootArgs(const Vec3f& pos, soCollisionAttackData* attackData)
        : soGimmickEventArgs(Gimmick::Barrel_Event_Shoot, 0),
          m_pos(pos),
          m_attackData(attackData) {}
};

struct AttackDataWords {
    int m_power;
    Vec3f m_offsetPos;
    float m_size;
    int m_vector;
    int m_reactionEffect;
    int m_reactionFix;
    int m_reactionAdd;
    float m_slipChance;
    float m_hitStopFrame;
    float m_hitStopDelay;
    u32 m_nodeIndex : 9;
    u32 m_targetCategory : 10;
    u32 m_targetSituation : 3;
    u32 m_rest30 : 10;
    u32 m_word34;
    u32 m_serialHitFrame : 16;
    u32 m_bits38 : 3;
    u32 m_lrCheck : 3;
    u32 m_isCatch : 1;
    u32 m_noTeam : 1;
    u32 m_noHitStop : 1;
    u32 m_noEffect : 1;
    u32 m_noTransaction : 1;
    u32 m_region : 5;
    u32 m_word3c;

    inline AttackDataWords() {
        m_slipChance = 1.0f;
        m_hitStopFrame = 1.0f;
        m_hitStopDelay = 1.0f;
        m_region = 0;
    }
};

class grAdvGimmick : public grYakumono {
public:
    char* m_data;
    char _154[0xc];
    u32 m_nodeIndex2;
    char _164[0xa];
    u8 m_state;
    char _16f;
    float m_timer;
    char _174[4];

    struct Entry {
        int m_sendID;
        int _4;
        int _8;
    } m_entries[1];

    Yakumono* getYakumono() {
        return m_yakumono;
    }
};

extern "C" void fn_40_1BBB0(grAdvGimmick* self, int index) {
    BarrelShootArgs args(
        Vec3f(kConstants[0], kConstants[0], kConstants[0]),
        NULL);
    Vec3f pos;
    self->getNodePosition(&pos, 0, self->m_nodeIndex2);
    args.m_pos = pos;

    Vec3f rot = self->getRot();
    args.m_rot = rot.m_z;

    AttackDataWords attackData;
    self->setSoCollisionAttackData(
        (soCollisionAttackData*)&attackData,
        (grGimmick::AttackData*)(self->m_data + 0xe4),
        NULL);
    attackData.m_noHitStop = true;
    attackData.m_targetSituation |= 4;
    args.m_attackData = (soCollisionAttackData*)&attackData;

    self->getYakumono()->presentEventGimmick(
        &args, self->m_entries[index].m_sendID);

    self->m_state = 1;
    float pool = 0.5f;
    pool = 0.01f;
    double bias = 4503599627370496.0;
    bias = 4503601774854144.0;
    pool = 360.0f;
    self->m_timer = 30.0f;
    self->disableArea();
}
