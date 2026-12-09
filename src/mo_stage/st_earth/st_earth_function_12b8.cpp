#pragma force_active on

#include <types.h>
#include <mt/mt_prng.h>
#include <st/stage.h>

#define GROUND_SLOTS \
    virtual void processDefault(); \
    virtual void processBegin(); \
    virtual void slot2(); \
    virtual void processUpdate(); \
    virtual void processPreMapCorrection(); \
    virtual void processMapCorrection(); \
    virtual void processFixPosition(); \
    virtual void processPreCollision(); \
    virtual void processCollision(); \
    virtual void processCatch(); \
    virtual void processHit(); \
    virtual void processCamera(); \
    virtual void processFixCamera(); \
    virtual void processEffect(); \
    virtual void processGameProc(); \
    virtual void processEnd(); \
    virtual void renderPre(); \
    virtual void renderOpa(); \
    virtual void renderXlu(); \
    virtual void processDebug(); \
    virtual void renderDebug(); \
    virtual void init(); \
    virtual void slot22(); \
    virtual void slot23(); \
    virtual void loadGroundData(); \
    virtual void bindData(); \
    virtual void setupMelee(); \
    virtual void setVisibility(); \
    virtual void setVisibilityByClipping(); \
    virtual void setVisibilityAttachedEffect(); \
    virtual void receiveCollMsg(); \
    virtual void slot31(); \
    virtual void receiveCollMsg_Heading(); \
    virtual void receiveCollMsg_Wall(); \
    virtual void receiveCollMsg_Attack(); \
    virtual void unloadData(); \
    virtual void fn_66_2D00(); \
    virtual void startup(); \
    virtual void slot38(); \
    virtual void fn_66_6BC(); \
    virtual void fn_66_2CF8(); \
    virtual void fn_66_2CF4(); \
    virtual void fn_66_2BF4(); \
    virtual void fn_66_2CEC(); \
    virtual void fn_66_2CE0(); \
    virtual void fn_66_2CD0(); \
    virtual void fn_66_BBC(); \
    virtual void getNodeIndex(); \
    virtual void getNodePosition(); \
    virtual void getNodePosition_2(); \
    virtual void getNodeMatrix(); \
    virtual void getNodeMatrix_2(); \
    virtual void setNodeVisibility(); \
    virtual void setNodeVisibility_2(); \
    virtual void setNodeVisibilityAll(); \
    virtual void isNodeVisible(); \
    virtual void setNodeCollision(); \
    virtual void setNodeCollision_2(); \
    virtual void getNodeScale(); \
    virtual void getNodeScale_2(); \
    virtual void setValid(); \
    virtual void setValidAttachedEffect(); \
    virtual void fn_66_2CCC(); \
    virtual void fn_66_2CC8(); \
    virtual void fn_66_2CC0(); \
    virtual void setMotionRatio(); \
    virtual void setMotionFrame(); \
    virtual void getMotionFrame(); \
    virtual void setMotionLoop(); \
    virtual void setMatAlphaMul(); \
    virtual void setMatAlpha(); \
    virtual void updateG3dProcCalcWorld(); \
    virtual void preExit(); \
    virtual void fn_66_2CB8(); \
    virtual void invalidatedByCameraClipping(); \
    virtual void setTransparencyFlag(); \
    virtual void updateCallback(); \
    virtual void fixedPosition(); \
    virtual void setTgtNode(); \
    virtual void getTgtNode(); \
    virtual void fn_66_2D2C(); \
    virtual void fn_66_2D24(); \
    virtual void changeNodeAnim(); \
    virtual void createFadeVisibleProduction(); \
    virtual void createSoundEffectVisibleProductionForExcel(); \
    virtual void createEffectVisibleProductionForExcel(); \
    virtual void setSimpleEffectVisibleProduction(); \
    virtual void dbDispInvalidatedByCameraClippingSphere(); \
    virtual void setTransparency(); \
    virtual void fn_66_2D1C(); \
    virtual void slot90(); \
    virtual void onInflict(); \
    virtual void onInflictEach(); \
    virtual void slot93(); \
    virtual void enableYakumono(); \
    virtual void disableYakumono(); \
    virtual void enableHit(); \
    virtual void disableHit(); \
    virtual void disableAttack(); \
    virtual void enableArea(); \
    virtual void disableArea(); \
    virtual void setSleepArea(); \
    virtual void setTeamYakumonoOwnerId(); \
    virtual void setTeamYakumono(); \
    virtual void getTeamYakumono(); \
    virtual void setOffsetAttack(); \
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab(); \
    virtual void setAttackGimmick(); \
    virtual void setSoCollisionAttackData(); \
    virtual void setAttackGimmickDetails(); \
    virtual void isEnableAttackPersonAttacked(); \
    virtual void isEnableAttackAttribute(); \
    virtual void slot112(); \
    virtual void slot113(); \
    virtual void slot114(); \
    virtual void slot115(); \
    virtual void slot116(); \
    virtual void slot117();

struct Ground_base {
    char pad[0x3c];
};

class EarthGround : public Ground_base {
public:
    GROUND_SLOTS
    virtual void slot118(unsigned long);
    virtual void slot119();
    virtual void slot120();
    virtual int slot121();
    virtual unsigned int slot122();
    virtual unsigned int slot123();
    virtual void slot124(float, float, float);
    virtual unsigned char slot125();
    virtual unsigned char slot126(unsigned char);
};

class GroundPos : public Ground_base {
public:
    GROUND_SLOTS
    virtual void slot118(Vec3f*, unsigned int);
    virtual void slot119();
    virtual void slot120();
    virtual int slot121();
    virtual unsigned int slot122();
    virtual unsigned int slot123();
    virtual void slot124(float, float, float);
    virtual unsigned char slot125();
    virtual unsigned char slot126(unsigned char);
};

struct Params {
    char pad[0x3c];
    unsigned char count;
    char pad3d[3];
    float a40, a44, a48, a4c, a50;
    char pad54[0x14];
    float a68, a6c;
};

struct Entry {
    char pad[9];
    unsigned char type;
    char padA[0x4e];
};

struct State : Stage {
    char pad1a0[0x220 - sizeof(Stage)];
    unsigned char state;
    char pad221[3];
    float timer;
    unsigned char choice, first, kind;
    char pad22b[0x4d];
    Entry* entries;
};

extern "C" void fn_66_12B8(State* self, float delta) {
    struct StageObjects {
        EarthGround* g;
        GroundPos* a;
        GroundPos* b;
        GroundPos* d;
        Params* p;
    } objects;
    (void)0.0f;
    (void)-15.0f;
    (void)-20.0f;
    (void)-25.0f;
    (void)-175.0f;
    (void)60.0f;
    (void)-17.0f;
    (void)-24.0f;
    (void)-200.0f;
    (void)160.0f;
    (void)-120.0f;
    float value = self->timer - delta;
    self->timer = value;
    if (value < 0.0f)
        self->timer = 0.0f;

    if (!(objects.g = reinterpret_cast<EarthGround*>(self->getGround(2))))
        return;
    if (!(objects.a = reinterpret_cast<GroundPos*>(self->getGround(5))))
        return;
    if (!(objects.b = reinterpret_cast<GroundPos*>(self->getGround(6))))
        return;
    if (!(objects.d = reinterpret_cast<GroundPos*>(self->getGround(7))))
        return;
    if (!(objects.p = static_cast<Params*>(self->m_stageData)))
        return;

    switch (self->state) {
    case 0:
        if (self->first == 1) {
            float r = randf();
            float high = objects.p->a44;
            float low = objects.p->a40;
            float diff = high - low;
            self->first = 0;
            self->timer = low + diff * r;
        } else {
            self->timer = objects.p->a48 + (objects.p->a4c - objects.p->a48) * randf();
        }
        self->state = 1;
        break;

    case 1:
        if (0.0f == self->timer) {
            if (objects.p->a50 > randf()) {
                self->timer = (objects.p->a48 + (objects.p->a4c - objects.p->a48) * randf()) / 2.0f;
                return;
            }

            int kind;
            unsigned int found = 0;
            float r = randf();
            if (r < 1.0f / 3.0f)
                kind = 0;
            else if (r < 2.0f / 3.0f)
                kind = 1;
            else
                kind = 2;

            for (unsigned int i = 0; i != objects.p->count; ++i) {
                switch (self->entries[i].type) {
                case 0:
                    if (kind == 0)
                        found = 1;
                    break;
                case 1:
                    if ((unsigned int)kind == 1)
                        found = 1;
                    break;
                case 2:
                    if ((unsigned int)kind == 2)
                        found = 1;
                    break;
                }
                if (found == 1)
                    break;
            }

            if (found == 1) {
                self->timer = (objects.p->a48 + (objects.p->a4c - objects.p->a48) * randf()) / 2.0f;
                return;
            }

            self->choice = objects.g->slot126(self->choice);
            self->state = 2;
            switch (kind) {
            case 0:
                self->kind = 0;
                break;
            case 1:
                self->kind = 1;
                break;
            case 2:
                self->kind = 2;
                break;
            }
        }
        break;

    case 2: {
        objects.g->slot118(self->kind);
        int flag = objects.g->slot121() == 0;
        Vec3f pos;
        switch (objects.g->slot125()) {
        case 0:
            objects.a->slot118(&pos, flag);
            break;
        case 1:
            objects.b->slot118(&pos, flag);
            break;
        case 2:
            objects.d->slot118(&pos, flag);
            break;
        default:
            pos.m_x = 0.0f;
            pos.m_y = 0.0f;
            pos.m_z = 0.0f;
            break;
        }
        objects.g->slot124(pos.m_x, pos.m_y, pos.m_z);
        if (objects.g->slot122() == 1) {
            float r = randf();
            float diff = objects.p->a6c - objects.p->a68;
            self->timer = objects.p->a68 + diff * r;
            self->state = 3;
        }
        break;
    }

    case 3: {
        Vec3f pos;
        switch (objects.g->slot125()) {
        case 0:
            objects.a->slot118(&pos, 0);
            break;
        case 1:
            objects.b->slot118(&pos, 0);
            break;
        case 2:
            objects.d->slot118(&pos, 0);
            break;
        default:
            pos.m_x = 0.0f;
            pos.m_y = 0.0f;
            pos.m_z = 0.0f;
            break;
        }
        objects.g->slot124(pos.m_x, pos.m_y, pos.m_z);
        if (0.0f == self->timer)
            self->state = 4;
        break;
    }

    case 4:
        objects.g->slot119();
        if (objects.g->slot123() == 1)
            self->state = 0;
        break;

    case 5:
        break;
    }
}
