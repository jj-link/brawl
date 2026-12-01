#include <types.h>
#include <ft/ft_manager.h>
#include <ft/ft_owner.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Vec3fL {
    float x;
    float y;
    float z;
};

struct Bits8 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
};

static inline float rdr(const float& f) { return f; }
static inline float rdv(float f) { return f; }
static inline float rdp(const float* f) { return *f; }
#define NZ(x) (0.0f != *(const float*)&(x))

struct FtSetting {
    u8 kind;
    u8 sub1;
    u8 pad02[2];
    s8 v04;
    u8 v05;
    u8 pad06;
    u8 v07;
    s8 v08;
    s8 v09;
    u8 v0A;
    u8 pad0B[0x0F];
    u8 v1A;
    Bits8 f1B;
    Bits8 f1C;
    Bits8 f1D;
    u8 v1E;
    u8 v1F;
    u8 pad20[2];
    u16 v22;
    u16 v24;
    u8 pad26[2];
    u16 v28;
    u16 v2A;
    float fv2C;
    float fv30;
    float fv34;
    float fv38;
    u8 pad3C;
    u8 v3D;
    u8 pad3E[2];
    float fv40;
    float fv44;
    float fv48;
    u8 v4C;
};

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void processAnim();
    virtual void slot3();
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
    virtual void slot22();
    virtual void slot23();
    virtual void createObjPokeTrainer();
    virtual void getPokeTrainerPointNum();
    virtual void getPokeTrainerPointData();
    virtual void getPokeTrainerPositionZ();
    virtual void getPokeTrainerDrawLayer();
    virtual void isAdventureStage();
    virtual void getItemPac();
    virtual void slot31();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual FtSetting* renderDebugPositions();
    virtual void slot38();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void getAIRange();
    virtual void getDefaultLightSetIndex();
    virtual void getZoneLightSetIndex();
    virtual void getScrollDir();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void appearanceFighterLocal();
    virtual void slot53(Vec3fL* out, int idx);
    virtual void slot54();
    virtual void slot55();
    virtual void slot56(Vec3fL* out, u32 idx);
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void slot69();
    virtual void getBgmID();
    virtual void getNowStepBgmID();
    virtual void getBgmOptionID();
    virtual void isBgmChange();
    virtual void getBgmChangeID();
    virtual void setBgmChange();
    virtual void getBgmVolume();
    virtual void getBgmPlayOffsetFrame();
    virtual void isNextStepBgmEqualNowStepBgmFromFlag();
    virtual void setFrameRuleTime();
    virtual void getFrameRuleTime();
    virtual void notifyTimmingGameStart();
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
    virtual void slot94();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void isCameraLocked();
    virtual void isBossBattleMode();
    virtual void isSimpleBossBattleMode();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void slot107();
    virtual void getBamperVector();
    virtual void slot109();
    virtual void slot110();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void helperStarWarp();
    virtual void initializeFighterAttackRatio(u32, float);
};

class FtSelf : public Object_vptr_3c {
public:
    u8* unk40;
    char pad44[4];
    u32 unk48;
    s32 unk4C;
    u32 unk50;
    char pad54[2];
    u8 unk56;
    u8 unk57;
    u8 unk58;
    char pad59[3];
    u8 unk5C;
    u8 unk5D;
};

struct FtCreateArg {
    FtCreateArg(s32 id, s32 id2, s32 kind, s32 c, s32 d, s32 e, s32 g, u8 h, u8 i, u8 j, u8 k, s32 f) {
        unk0 = id;
        unk4 = id2;
        unk1C = g;
        unk20 = h;
        unk21 = i;
        unkC = c;
        unk10 = d;
        unk14 = e;
        unk8 = kind;
        unk22 = j;
        unk23 = k;
        unk18 = f;
    }
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
};

struct ListEntry {
    s32 id;
    s32 pad;
    float a;
    float b;
};

struct ModeBits {
    char pad[8];
    u8 mode : 6;
    u8 rest : 2;
};

struct AdvBits {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
};

struct Bss5B58 {
    u8 flags;
    u8 pad[3];
    float arr[4];
    float f14;
};

extern void* g_aiMgr;
extern Object_vptr_3c* lbl_27_bss_5668;
extern Bss5B58 lbl_27_bss_5B58;

extern "C" {
s32 fn_27_109760(ftManager* mgr, FtCreateArg* arg);
void fn_27_10A274(ftManager* mgr, s32 id, s32 v);
void fn_27_10A320(ftManager* mgr, s32 id, u8 v);
s32 fn_27_10AAC4(ftManager* mgr, s32 id);
void fn_27_111B14(ftOwner* o, s32 v);
void fn_27_111B38(ftOwner* o, float f);
void fn_27_111B50(ftOwner* o, float f);
void fn_27_111B5C(ftOwner* o, Vec3fL* v);
void fn_27_111B9C(ftOwner* o, Vec3fL* v);
void fn_27_111BDC(ftOwner* o, s8 v);
void fn_27_111D8C(ftOwner* o, float f);
void fn_27_111DA4(ftOwner* o, float f);
void fn_27_111E1C(ftOwner* o, bool v);
void fn_27_111F38(ftOwner* o, bool v);
void fn_27_111F68(ftOwner* o, s32 v);
void fn_27_111F98(ftOwner* o, s32 v);
void fn_27_111FC8(ftOwner* o, s32 v);
void fn_27_112078(ftOwner* o, s32 v);
void fn_27_1120A8(ftOwner* o, float f);
void fn_27_1120D8(ftOwner* o, s32 v);
void fn_27_112220(ftOwner* o, u16 value);
void fn_27_112250(ftOwner* o, u16 value);
void fn_27_112274(ftOwner* o, u8 v);
void fn_27_1125BC(ftOwner* o, float f);
void fn_27_1125D4(ftOwner* o, float f);
float fn_27_1125E0(ftOwner* o);
void fn_27_1125EC(ftOwner* o, float f);
void fn_27_112610(ftOwner* o, float f);
float fn_27_11261C(ftOwner* o);
void fn_27_112640(ftOwner* o, s32 id, float a, float b);
void fn_27_112A24(ftOwner* o);
void fn_27_112D0C(ftOwner* o, float f);
void fn_27_112D24(ftOwner* o, s32 v);
void fn_27_112D60(ftOwner* o, s32 v);
void fn_27_112E0C(ftOwner* o, s32 v);
void fn_27_112E3C(ftOwner* o, float f);
void fn_27_1F1B68(void* ai, s32 v, u8 w);
float fn_27_23E890(u8* a, s32 b);
void* fn_80158BE0(void);
void fn_8015A3A0(void* a, s32 b, s32* c, ListEntry** d);
s32 fn_8015B038(void* a, s32 b);
void setInfiniteScaling__7ftOwnerFQ27Fighter11ScalingKindQ27Fighter11ScalingType(ftOwner* o, s32 kind, s32 type);
}

static inline s32 getPlayerNo(u8* base, s32 idx) {
    u8* ent = base + idx * 0x5c;
    if (base[0x14] == 0) {
        if (base[0x13] == 0) {
            return idx;
        } else {
            return ent[0xa3];
        }
    } else {
        return ent[0xa3];
    }
}

static inline u8 rd8(const u8& v) { return v; }
static inline u8 calcColor(FtSetting* b) {
    u8 c = b->v05;
    if (b->f1D.b4) {
        c = 0xC;
    } else if (b->f1D.b3) {
        c = 0xD;
    }
    if (b->f1B.b2) {
        c |= 0x80;
    }
    return c;
}

static inline bool isSpecialMode() {
    char* gm = (char*)g_GameGlobal->m_advData;
    if (gm != 0) {
        u8* p = (u8*)(gm + 0x604);
        if (rd8(*p) == 1 || rd8(*p) == 2 || rd8(*p) == 3) {
            return true;
        }
    }
    return false;
}

extern "C" void fn_27_23BC0C(FtSelf* self) {
    s32 r29;
    s32 r28;
    s32 r27;
    s32 r25;
    FtSetting* a;
    r29 = 2;
    float f31 = 1.0f;
    a = self->renderDebugPositions();
    u8* base = self->unk40;
    s32 r6 = self->unk48;
    u8* ent = base + r6 * 0x5c;
    r25 = getPlayerNo(base, r6);

    switch (a->sub1) {
    case 0: r29 = 0; break;
    case 1: r29 = 1; break;
    case 2: r29 = 0; break;
    case 3: r29 = 2; break;
    case 4: r29 = 1; break;
    }

    r28 = a->v0A - 1;
    if (a->v07 == 0) {
        r27 = -1;
    } else {
        r27 = a->v3D - 1;
        if (r27 < 0) {
            r27 = r6 | 0x10;
        }
    }

    u8 r5 = calcColor(self->renderDebugPositions());
    self->unk5C = r5;

    FtCreateArg arg(self->unk48, self->unk48, a->kind, r25, r29, a->v1E, r27, r5, r28, self->unk56, self->unk57, self->unk50);

    Vec3fL v1;
    v1.x = 0.0f;
    v1.y = 0.0f;
    v1.z = 0.0f;
    if (lbl_27_bss_5668 != 0) {
        lbl_27_bss_5668->slot53(&v1, a->v08);
    }

    Vec3fL v2;
    v2.x = 0.0f;
    v2.y = 0.0f;
    v2.z = 0.0f;
    if (lbl_27_bss_5668 != 0) {
        lbl_27_bss_5668->slot56(&v2, self->unk48);
    }

    switch (a->v09) {
    case 0:
        f31 = fn_27_23E890(self->unk40, self->unk48);
        break;
    case 1:
        f31 = 1.0f;
        break;
    case -1:
        f31 = -1.0f;
        break;
    }

    self->unk4C = fn_27_109760(g_ftManager, &arg);
    ftOwner* owner = g_ftManager->getOwner(self->unk4C);
    fn_27_111BDC(owner, a->v08);
    fn_27_111B5C(owner, &v1);
    fn_27_111B38(owner, f31);
    fn_27_111B9C(owner, &v2);
    fn_27_111B50(owner, f31);
    owner->setStartDamage((float)a->v22);
    fn_27_111B14(owner, a->v04);
    if (a->f1C.b7) {
        owner->setHitPointMax((float)a->v24);
    }
    fn_27_111D8C(owner, a->fv40);
    fn_27_111DA4(owner, a->fv44);
    owner->setRabbitCap(a->f1C.b3);
    owner->setFlower(a->f1C.b2);
    owner->setMetal(a->f1B.b4);
    fn_27_111E1C(owner, a->f1B.b2);
    owner->setCurry(a->f1C.b1);
    owner->setReflector(a->f1C.b0);
    fn_27_1120A8(owner, a->fv48);
    fn_27_112274(owner, self->unk58);
    fn_27_111F38(owner, a->f1C.b4);
    if (a->v1A == 1) {
        fn_27_112078(owner, 1);
    }

    if (((ModeBits*)self->unk40)->mode == 6 && a->v4C == 4) {
        if ((s32)a->kind == 0x21) {
            fn_27_111FC8(owner, 1);
        } else {
            fn_27_111FC8(owner, 2);
        }
    } else {
        if (a->v4C & 1) {
            fn_27_111FC8(owner, 0);
        }
        if (a->v4C & 2) {
            fn_27_111FC8(owner, 1);
        }
        if (a->v4C & 4) {
            fn_27_111FC8(owner, 2);
        }
    }

    if (NZ(a->fv2C)) {
        fn_27_1125BC(owner, a->fv2C);
    }
    if (NZ(a->fv30)) {
        fn_27_1125D4(owner, a->fv30);
    }
    if (0.0f != (float)a->v28) {
        fn_27_112220(owner, a->v28);
    }
    if (0.0f != (float)a->v2A) {
        fn_27_112250(owner, a->v2A);
    }
    if (NZ(a->fv34)) {
        fn_27_1125EC(owner, a->fv34);
    }
    if (NZ(a->fv38)) {
        fn_27_112610(owner, a->fv38);
    }

    switch (((ModeBits*)self->unk40)->mode) {
    case 2:
        if (a->sub1 == 1 && a->f1B.b7) {
            fn_27_1120D8(owner, 1);
        }
        break;
    case 4:
        if (a->sub1 == 1) {
            fn_27_111F98(owner, 1);
        }
        break;
    case 7:
        if (((lbl_27_bss_5B58.flags >> 7) & 1) && a->sub1 == 0) {
            fn_27_111F68(owner, 0);
        }
        fn_27_111F98(owner, (lbl_27_bss_5B58.flags >> 6) & 1);
        if (((lbl_27_bss_5B58.flags >> 5) & 1) && a->sub1 == 1) {
            fn_27_111F38(owner, 0);
        }
        if (((lbl_27_bss_5B58.flags >> 4) & 1) && a->sub1 == 1) {
            fn_27_112D60(owner, 1);
            fn_27_112D24(owner, 1);
        }
        if (self->unk48 < 4) {
            fn_27_112D0C(owner, lbl_27_bss_5B58.arr[self->unk48]);
        }
        if ((lbl_27_bss_5B58.flags >> 3) & 1) {
            switch ((s32)self->unk48) {
            case 0:
            case 1:
                setInfiniteScaling__7ftOwnerFQ27Fighter11ScalingKindQ27Fighter11ScalingType(owner, 1, 1);
                break;
            case 2:
            case 3:
                setInfiniteScaling__7ftOwnerFQ27Fighter11ScalingKindQ27Fighter11ScalingType(owner, 2, 0);
                break;
            }
        }
        if ((lbl_27_bss_5B58.flags >> 2) & 1) {
            fn_27_112E3C(owner, lbl_27_bss_5B58.f14);
        }
        if (((lbl_27_bss_5B58.flags >> 1) & 1) && a->sub1 == 1) {
            fn_27_1120D8(owner, 1);
        }
        break;
    case 8:
    case 9:
    case 18:
        owner->setSlipMul(0.0f);
        break;
    case 6: {
        u32 idx = self->unk48;
        if (idx <= 1 && (s32)a->kind == 0x10) {
            if (fn_8015B038(fn_80158BE0(), idx) != 0) {
                fn_27_112E0C(owner, 1);
            }
        }
        fn_27_111F98(owner, 0);
        u32 idx2 = self->unk48;
        if (idx2 <= 1) {
            AdvBits* fl = (AdvBits*)((char*)g_GameGlobal->m_advData + 0x606);
            if (fl->b7 == 1 && !fl->b6 && !fl->b5) {
                lbl_27_bss_5668->initializeFighterAttackRatio(idx2, 0.6f);
            }
        }
        if (((AdvBits*)((char*)g_GameGlobal->m_advData + 0x4924))->b7 == 1 && (u32)self->unk48 <= 1) {
            fn_27_1125D4(owner, 0.5f * fn_27_1125E0(owner));
            fn_27_112610(owner, 0.88f * fn_27_11261C(owner));
        }
        if (self->unk48 == 1 && !isSpecialMode()) {
            self->unk58 = 1;
        } else {
            self->unk58 = 0;
        }
        fn_27_112274(owner, self->unk58);
        break;
    }
    }

    if (r29 == 1) {
        fn_27_10A320(g_ftManager, self->unk4C, a->v1E);
        fn_27_1F1B68(g_aiMgr, self->unk48, a->v1F);
    }
    if (a->f1D.b2) {
        fn_27_10A274(g_ftManager, self->unk4C, 1);
        fn_27_10A320(g_ftManager, self->unk4C, a->v1E);
        fn_27_1F1B68(g_aiMgr, self->unk48, a->v1F);
    }

    if ((self->unk5D >> 7) & 1) {
        s32 kind = fn_27_10AAC4(g_ftManager, self->unk4C);
        ListEntry* lst;
        s32 cnt;
        fn_8015A3A0(fn_80158BE0(), kind, &cnt, &lst);
        fn_27_112A24(owner);
        s32 i = 0;
        s32 off = 0;
        for (; i < cnt; off += 0x10, i++) {
            ListEntry* e = (ListEntry*)((char*)lst + off);
            fn_27_112640(owner, e->id, e->a, e->b);
        }
    }
}
