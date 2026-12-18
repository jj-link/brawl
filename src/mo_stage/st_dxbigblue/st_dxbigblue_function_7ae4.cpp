#pragma force_active on
#include <types.h>
#include <gr/collision/gr_collision.h>
struct Stage_base { char pad[0x3c]; };
class Stage : public Stage_base {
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
virtual void fn_81_570();
virtual void fn_81_620();
virtual void createObjPokeTrainer();
virtual void fn_81_4050();
virtual void fn_81_404C();
virtual void fn_81_4040();
virtual void fn_81_4038();
virtual void fn_81_4030();
virtual void getItemPac();
virtual void getItemGenPac();
virtual void getItemPacEnemyFigure();
virtual void getEnemyPac();
virtual void getAdvRadarData();
virtual void initializeStage();
virtual void closeStage();
virtual void renderDebugPositions();
virtual void fn_81_618();
virtual void process();
virtual void updateStagePositions();
virtual void debugCollision();
virtual void fn_81_4028();
virtual void fn_81_4020();
virtual void getZoneLightSetIndex();
virtual void fn_81_4004();
virtual void clearCameraParam();
virtual void initCameraParam();
};
struct Ground_base { char pad[0x3c]; };
class Ground : public Ground_base {
public:
virtual void processDefault();
virtual void processBegin();
virtual void fn_81_7A38();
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
virtual void fn_81_79E0();
virtual void fn_81_495C();
virtual void loadGroundData();
virtual void bindData();
virtual void setupMelee();
virtual void setVisibility();
virtual void setVisibilityByClipping();
virtual void setVisibilityAttachedEffect();
virtual void receiveCollMsg();
virtual void receiveCollMsg_Landing();
virtual void receiveCollMsg_Heading();
virtual void receiveCollMsg_Wall();
virtual void receiveCollMsg_Attack();
virtual void unloadData();
virtual void getModelCount();
virtual void startup();
virtual void fn_81_8234();
virtual void setStageData();
virtual void getStageData();
virtual void initStageData();
virtual void setMdlIndex();
virtual void getMdlIndex();
virtual void isEnableCalcCollision();
virtual void enableCalcCollision();
virtual void disableCalcCollision();
virtual u32 getNodeIndex(u32, const char*);
char pad40[0xc];
grCollision* collision;
char pad50[0x158];
grCollisionJoint* start;
grCollisionJoint* end;
};
extern "C" {
extern char lbl_81_data_1D28[];
extern char lbl_81_data_1D34[];
}
extern "C" grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, u32);
extern "C" void fn_81_7AE4(Ground* self) {
    grCollision* coll;
    u32 i;
    u32 count;
    u16 nodeIndex;
    grCollisionJoint* j;
    if (self->start != 0) return;
    coll = self->collision;
    if (coll == 0) return;
    count = reinterpret_cast<const u16&>(coll->m_jointLen);
    i = 0;
    while (i != count) {
        j = getJoint__11grCollisionFUs(coll, i);
        if (j == 0) continue;
        if (j->m_ground == self && j->_0x4E == 0) {
            if (self->start == 0) {
                const u16 startIndex = j->m_nodeIndex;
                const u32 namedIndex = self->getNodeIndex(0, lbl_81_data_1D28);
                if (startIndex != namedIndex)
                    goto checkEnd;
                j->m_0x56_7 = true;
                j->m_0x54_7 = false;
                j->m_0x54_4 = j->m_0x54_7;
                j->m_0x54_6 = j->m_0x54_4;
                self->start = j;
            } else {
            checkEnd:
                if (self->end == 0) {
                    const u16 endIndex = j->m_nodeIndex;
                    if (endIndex == self->getNodeIndex(0, lbl_81_data_1D34)) {
                        j->m_0x56_7 = true;
                        j->m_0x54_7 = false;
                        j->m_0x54_4 = j->m_0x54_7;
                        j->m_0x54_6 = j->m_0x54_4;
                        self->end = j;
                    }
                }
            }
        }
        if (self->start != 0 && self->end != 0) break;
        ++i;
    }
}
