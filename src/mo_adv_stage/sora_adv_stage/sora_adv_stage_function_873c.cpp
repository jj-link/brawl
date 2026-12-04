#include <types.h>
#include <gm/gm_global.h>
#include <ft/ft_entry.h>
#pragma force_active on

extern "C" {
extern u8 lbl_40_rodata_0[];
}

#define GG30(off) (((u8*)g_GameGlobal->m_advData)[off])

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_40_2024();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void fn_40_21B8();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void fn_40_222C();
    virtual void renderPre();
    virtual void fn_40_8A84();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_40_12F8();
    virtual void fn_40_D24();
    virtual void createObjPokeTrainer();
    virtual void fn_40_5098();
    virtual void fn_40_50A0();
    virtual void fn_40_50BC();
    virtual void fn_40_8B18();
    virtual void fn_40_8B28();
    virtual void fn_40_7D94();
    virtual void fn_40_8154();
    virtual void fn_40_80AC();
    virtual void fn_40_8160();
    virtual void fn_40_8478();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_40_45C();
    virtual void process();
    virtual void fn_40_7D44();
    virtual void debugCollision();
    virtual void fn_40_6FF4();
    virtual void fn_40_8B10();
    virtual void getZoneLightSetIndex();
    virtual void fn_40_8AF4();
    virtual void clearCameraParam();
    virtual void fn_40_6C6C();
    virtual void fn_40_464();
    virtual void fn_40_5EC();
    virtual void fn_40_990();
    virtual void fn_40_A7C();
    virtual void fn_40_B98();
    virtual void fn_40_5FD8();
    virtual void fn_40_6050();
    virtual void isReStartSamePoint();
    virtual void getPokeTrainerStartPos();
    virtual void getItemPosCount();
    virtual void getItemPos();
    virtual void getRandItemPos();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void fn_40_7034();
    virtual void fn_40_70B4();
    virtual void getEnableZ();
    virtual void fn_40_8AEC();
    virtual void fn_40_76F8();
    virtual void fn_40_76E0();
    virtual void fn_40_8AE4();
    virtual void fn_40_8ADC();
    virtual void fn_40_8AC8();
    virtual void fn_40_8AB8();
    virtual void fn_40_774C();
    virtual void fn_40_77DC();
    virtual void fn_40_783C();
    virtual void fn_40_8AB0();
    virtual void fn_40_8AA8();
    virtual void fn_40_7A94();
    virtual void isEnd();
    virtual void isEventEnd();
    virtual void enableDevil();
    virtual void disableDevil();
    virtual void isDevil();
    virtual void setDevilScrool();
    virtual void getLucarioFinalTechniquePosition();
    virtual void startAppear();
    virtual void setAppearKind();
    virtual void endAppear();
    virtual void getAppearTask();
    virtual void forceStopAppear();
    virtual void getFinalTechniqColor();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_40_7134();
    virtual int fn_40_71A0();
    virtual int fn_40_71C4();
};

struct AdventureRoster {
    u8 count;
    u8 index;
    u8 header[3];
    u8 fighterIds[0x27];
};

static inline ftKind mapRosterId(int id) {
    ftKind result;
    if (id < 0 || id > 0x2b)
        result = Fighter_ROB;
    else
        result = (ftKind)lbl_40_rodata_0[id];
    return result;
}

static inline bool isInvalidRosterId(const AdventureRoster& roster, ftKind& invalid) {
    int id = (s8)roster.fighterIds[roster.index];
    invalid = mapRosterId(-1);
    return invalid == mapRosterId(id);
}

static inline bool equalRosterKinds(int first, int second) {
    ftKind firstKind = mapRosterId(first);
    ftKind secondKind = mapRosterId(second);
    return firstKind == secondKind;
}

static inline bool rosterHasKind(const u8* roster, ftKind kind) {
    int id = (s8)(roster + 5)[roster[1]];
    return kind == mapRosterId(id);
}

static inline bool rosterHasKindRef(const u8* roster, const ftKind& kind) {
    int id = (s8)(roster + 5)[roster[1]];
    return kind == mapRosterId(id);
}

static inline bool rosterHasKindId(const u8* roster, int otherId) {
    int id = (s8)(roster + 5)[roster[1]];
    return equalRosterKinds(otherId, id);
}

static inline bool rosterHasKindIdRef(const u8* roster, const int& otherId) {
    int id = (s8)(roster + 5)[roster[1]];
    return equalRosterKinds(otherId, id);
}

static inline ftKind currentRosterKind(const u8* roster) {
    return mapRosterId((s8)(roster + 5)[roster[1]]);
}


extern "C" void fn_40_873C(Stage* self) {
    u8* p = *(u8**)((u8*)self + 0x524);
    u8* g8 = (u8*)g_GameGlobal->m_modeMelee;
    if (((p[0x606] >> 7) & 1) == 0) {
        u8 v = g8[0xf5];
        if (v == 3 || v == 0) {
            if (self->fn_40_71A0() == 0 && self->fn_40_71C4() == 0) {
                AdventureRoster roster;
                roster.count = GG30(0x2b4);
                roster.index = GG30(0x2b5);
                roster.header[0] = GG30(0x2b6);
                roster.header[1] = GG30(0x2b7);
                roster.header[2] = GG30(0x2b8);
                roster.fighterIds[0] = GG30(0x2b9);
                roster.fighterIds[1] = GG30(0x2ba);
                roster.fighterIds[2] = GG30(0x2bb);
                roster.fighterIds[3] = GG30(0x2bc);
                roster.fighterIds[4] = GG30(0x2bd);
                roster.fighterIds[5] = GG30(0x2be);
                roster.fighterIds[6] = GG30(0x2bf);
                roster.fighterIds[7] = GG30(0x2c0);
                roster.fighterIds[8] = GG30(0x2c1);
                roster.fighterIds[9] = GG30(0x2c2);
                roster.fighterIds[10] = GG30(0x2c3);
                roster.fighterIds[11] = GG30(0x2c4);
                roster.fighterIds[12] = GG30(0x2c5);
                roster.fighterIds[13] = GG30(0x2c6);
                roster.fighterIds[14] = GG30(0x2c7);
                roster.fighterIds[15] = GG30(0x2c8);
                roster.fighterIds[16] = GG30(0x2c9);
                roster.fighterIds[17] = GG30(0x2ca);
                roster.fighterIds[18] = GG30(0x2cb);
                roster.fighterIds[19] = GG30(0x2cc);
                roster.fighterIds[20] = GG30(0x2cd);
                roster.fighterIds[21] = GG30(0x2ce);
                roster.fighterIds[22] = GG30(0x2cf);
                roster.fighterIds[23] = GG30(0x2d0);
                roster.fighterIds[24] = GG30(0x2d1);
                roster.fighterIds[25] = GG30(0x2d2);
                roster.fighterIds[26] = GG30(0x2d3);
                roster.fighterIds[27] = GG30(0x2d4);
                roster.fighterIds[28] = GG30(0x2d5);
                roster.fighterIds[29] = GG30(0x2d6);
                roster.fighterIds[30] = GG30(0x2d7);
                roster.fighterIds[31] = GG30(0x2d8);
                roster.fighterIds[32] = GG30(0x2d9);
                roster.fighterIds[33] = GG30(0x2da);
                roster.fighterIds[34] = GG30(0x2db);
                roster.fighterIds[35] = GG30(0x2dc);
                roster.fighterIds[36] = GG30(0x2dd);
                roster.fighterIds[37] = GG30(0x2de);
                roster.fighterIds[38] = GG30(0x2df);
                roster.index = (roster.index >= roster.count) ? 0 : roster.index;
                if (((GG30(0x606) >> 7) & 1) != 0) {
                    ftKind invalid;
                    if (isInvalidRosterId(roster, invalid)) {
                        u8 nx = (u8)(roster.index + 1);
                        roster.index = (nx >= roster.count) ? 0 : nx;
                    }
                }
                u8 idx = roster.index;
                roster.index = (u8)(idx + 1);
                u8 val = roster.fighterIds[idx];
                u8* g8b = (u8*)g_GameGlobal->m_modeMelee;
                if (val != g8b[0xf4] || g8b[0xf5] != 0) {
                    g8b[0xf4] = val;
                    g8b[0xf5] = 0;
                }
            }
        }
    }
}
