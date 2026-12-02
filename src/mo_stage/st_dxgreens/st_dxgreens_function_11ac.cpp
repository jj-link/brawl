#include <types.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

struct BlockNode {
    nw4r::ut::LinkListNode link;
    u8 idx;
};

typedef nw4r::ut::LinkList<BlockNode, 0> BlockList;

struct Stage_base { char pad[0x3c]; };
class Stage : public Stage_base {
public:
virtual void processDefault(); virtual void processBegin(); virtual void processAnim(); virtual void processUpdate(); virtual void processPreMapCorrection(); virtual void processMapCorrection(); virtual void processFixPosition(); virtual void processPreCollision(); virtual void processCollision(); virtual void processCatch(); virtual void processHit(); virtual void processCamera(); virtual void processFixCamera(); virtual void processEffect(); virtual void processGameProc(); virtual void processEnd(); virtual void renderPre(); virtual void renderOpa(); virtual void renderXlu(); virtual void processDebug(); virtual void renderDebug(); virtual void init(); virtual void fn_79_1F0(); virtual void fn_79_2E4(); virtual void createObjPokeTrainer(); virtual void fn_79_1868(); virtual void fn_79_1864(); virtual void fn_79_1858(); virtual void fn_79_1850(); virtual void fn_79_1848(); virtual void fn_79_1584(); virtual void getItemGenPac(); virtual void getItemPacEnemyFigure(); virtual void getEnemyPac(); virtual void getAdvRadarData(); virtual void initializeStage(); virtual void closeStage(); virtual void renderDebugPositions(); virtual void fn_79_2DC(); virtual void process(); virtual void updateStagePositions(); virtual void debugCollision(); virtual void fn_79_1840(); virtual void fn_79_1838(); virtual void getZoneLightSetIndex(); virtual void fn_79_181C(); virtual void clearCameraParam(); virtual void initCameraParam(); virtual void startLoadLocalData(); virtual void isLoadLocalData(); virtual void entryLocalData(); virtual void removeLocalData(); virtual void fn_79_1818(); virtual void getFighterStartPos(); virtual void getFighterReStartPos(); virtual void fn_79_1870(); virtual void getPokeTrainerStartPos(); virtual void getItemPosCount(); virtual void getItemPos(); virtual void getRandItemPos(); virtual void getKirifudaPos(); virtual void getKirifudaAngle(); virtual void getKirifudaScale(); virtual void getKirifudaModelType(); virtual void getPokeTrainerPosCount(); virtual void getPokeTrainerPos(); virtual void getFighterDeadEffectSizeRate(); virtual void getEnemyDeadEffectSizeRate(); virtual void getEnableZ(); virtual void fn_79_1808(); virtual void fn_79_1810(); virtual void fn_79_1800(); virtual void fn_79_17F8(); virtual void fn_79_17F0(); virtual void fn_79_17DC(); virtual void fn_79_17CC(); virtual void fn_79_17C0(); virtual void fn_79_17B4(); virtual void fn_79_17AC(); virtual void fn_79_17A4(); virtual void fn_79_179C(); virtual void fn_79_1798(); virtual void isEnd(); virtual void isEventEnd(); virtual void enableDevil(); virtual void disableDevil(); virtual void isDevil(); virtual void setDevilScrool(); virtual void getLucarioFinalTechniquePosition(); virtual void startAppear(); virtual void setAppearKind(); virtual void endAppear(); virtual void getAppearTask(); virtual void forceStopAppear(); virtual void getFinalTechniqColor(); virtual void setMotionRatio(); virtual void saveMotionRatio(); virtual void restoreMotionRatio(); virtual void setMotionSubRatio(); virtual void saveMotionSubRatio(); virtual void restoreMotionSubRatio(); virtual void fn_79_1790(); virtual void fn_79_1788(); virtual void fn_79_1780(); virtual void isAppear(); virtual void isStartAppearTimming(); virtual void getMadeinAiData(); virtual void fn_79_1880(); virtual void getBamperVector(); virtual void notifyEventInfoReady(); virtual void notifyEventInfoGo(); virtual void getDestroyBossParamCommon(); virtual void stAdventureEventGetItem(); virtual void setStageOutEffectInit(); virtual void setStageInEffectInit(); virtual void fn_79_1778(); virtual void fn_79_1770(); virtual void fn_79_176C(); virtual void getZoneState(); virtual void getZonePos(); virtual void getMagmaHeight(); virtual void getAcidHeight(); virtual void getIteamDropStatus(); virtual void createWind2ndOnly(); virtual void fn_79_1878(); virtual void updateWind2ndOnly(); virtual void setVision(); virtual void fn_79_ABC(); virtual void setCameraLimitRange(); virtual void resetCameraLimitRange(); virtual void checkChangeScene(); virtual void resetChangeScene(); virtual void setChangeSceneNumber(); virtual void fn_79_554(); virtual void fn_79_62C(); virtual void fn_79_704(); virtual void fn_79_7DC(); virtual void fn_79_8A8(); virtual void fn_79_A00(); virtual void fn_79_B60(); virtual void fn_79_BBC(); virtual void fn_79_F08(); virtual void fn_79_11AC(); virtual void fn_79_133C(); virtual void fn_79_14D4(); virtual void fn_79_15A0(); virtual void fn_79_1618(int, BlockList*); 
};

extern "C" void fn_79_11AC(Stage* self) {
    unsigned char count;
    unsigned char* callbackData;
    unsigned char* entry;
    unsigned char* base = (unsigned char*)self;
    int groupOffset;
    unsigned char* entries;
    unsigned char group;
    unsigned char i;
    signed char next;
    unsigned char* groupData;
    if (base[0x6ec] != 1) {
        for (group = 0; group < 6; ++group) {
            next = -1;
            groupOffset = group * 0x0c;
            groupData = base + groupOffset;
            entries = (unsigned char*)&((unsigned char (*)[0x8c])(base + 0x1f4))[group];
            callbackData = groupData + 0x6a4;
            for (i = 0; i < 5; ++i) {
                entry = entries + i * 0x1c;
                if (entry[0x19] == 5) {
                    if (next == -1)
                        next = entry[0x18];
                    if (next > (int)i)
                        next = entry[0x18];
                    self->fn_79_1618(i, reinterpret_cast<BlockList*>(callbackData));
                    entry[0x19] = 7;
                }
            }
            if (next >= 0) {
                count = reinterpret_cast<BlockList*>(base + (unsigned int)groupOffset + 0x6a4)->GetSize();
                BlockList::Iterator node;
                unsigned char* positions = base + group * 0x3c;
                for (u8 j = (node = BlockList::GetIteratorFromPointer(*reinterpret_cast<nw4r::ut::LinkListNode**>(base + groupOffset + 0x6a8)), 0); j != count; ++j) {
                    unsigned char* entry = entries + node->idx * 0x1c;
                    int state = entry[0x19];
                    switch (state) {
                    case 2: next = entry[0x18] + 1; break;
                    case 0:
                        if (entry[0x18] > next) {
                            unsigned char* position = positions + next * 0x0c;
                            *(float*)(entry + 0x0c) = *(float*)(position + 0x53c);
                            *(float*)(entry + 0x10) = *(float*)(position + 0x540);
                            *(float*)(entry + 0x14) = *(float*)(position + 0x544);
                            entry[0x18] = next;
                            ++next;
                        }
                        break;
                    }
                    ++node;
                }
            }
        }
    }
}