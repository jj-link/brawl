#include <types.h>
#include <gm/gm_global.h>
#include <gr/gr_gimmick.h>
#include <mt/mt_vector.h>
#pragma force_active on

class gfArchive;

struct Pair {
    float x;
    float y;
};

extern "C" {
void startup__9grGimmickFP9gfArchiveUlUl(void*, gfArchive*, u32, u32);
void unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(void*, void*);
void makeCalcuCallback__9grGimmickFUlQ25Heaps8HeapType(void*, u32, int);
void setCalcuCallbackRoot__9grGimmickFUl(void*, u32);
void createIsValidTrigger__9grGimmickFP13stTriggerData(void*, void*);
void createSoundWork__9grGimmickFUlUl(void*, u32, u32);
void createEffectWork__9grGimmickFi(void*, int);
void setPos__9grGimmickFP5Vec3f(void*, Vec3f*);
extern const float lbl_40_rodata_3F8;
extern const float lbl_40_rodata_3FC;
extern char lbl_40_data_4BF0[];
}

struct grYakumono_base {
    char pad[0x3c];
};

class grYakumono : public grYakumono_base {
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
    virtual void fn_40_27054();
    virtual void fn_40_27494();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void fn_40_276D0();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void getModelCount();
    virtual void fn_40_270AC();
    virtual void setNode();
    virtual void setStageData();
    virtual void getStageData();
    virtual void initStageData();
    virtual void setMdlIndex();
    virtual void getMdlIndex();
    virtual void isEnableCalcCollision();
    virtual void enableCalcCollision();
    virtual void disableCalcCollision();
    virtual int getNodeIndex(u32, const char*);
    virtual void getNodePosition(Vec3f*, u32, u32);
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
    virtual void fn_40_273F8();
    virtual void setInitializeInfo();
    virtual void getInitializeInfo();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
};

#define FLD(T, p, o) (*(T*)((char*)(p) + (o)))

inline Pair makePair(float v)
{
    Pair a;
    a.x = v;
    a.y = v;
    return a;
}

inline void setupEffect(const Pair& d, float scale, int cnt2, char* q, int off40, grYakumono_base* self)
{
    if (cnt2 > 0) {
        FLD(s32, (char*)FLD(void*, self, 0xb0) + off40, 0xc) = cnt2;
        FLD(s32, (char*)FLD(void*, self, 0xb0) + off40, 0x10) = *(u16*)(q + 0x11c);
        u16 n = *(u16*)(q + 0x11e);
        if (n == 0)
            FLD(u16, (char*)FLD(void*, self, 0xb0) + off40, 0x18) =
                ((grYakumono*)self)->getNodeIndex(0, lbl_40_data_4BF0);
        else
            FLD(u16, (char*)FLD(void*, self, 0xb0) + off40, 0x18) = n;
        FLD(s32, (char*)FLD(void*, self, 0xb0) + off40, 0x14) = *(u16*)(q + 0x120);
        *(Pair*)((char*)FLD(void*, self, 0xb0) + off40 + 0x1c) = d;
        FLD(float, (char*)FLD(void*, self, 0xb0) + off40, 0x24) = scale;
    }
}

extern "C" void fn_40_270AC(
    grYakumono_base* self, gfArchive* arg1, u32 arg2, u32 arg3)
{
    startup__9grGimmickFP9gfArchiveUlUl(self, arg1, arg2, arg3);

    void** animArr = FLD(void**, self, 0x48);
    FLD(void*, self, 0x14c) = FLD(void*, self, 0xbc);
    if (animArr) {
        unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(
            *animArr, *FLD(void**, self, 0x44));
    }

    makeCalcuCallback__9grGimmickFUlQ25Heaps8HeapType(self, 1, 15);
    setCalcuCallbackRoot__9grGimmickFUl(self, 0);

    unsigned char* adv = (unsigned char*)g_GameGlobal->m_advData;
    int cur = adv[0x5FD];
    int value = cur - adv[0x4916];
    int lower = cur - 5;
    if (value < lower)
        value = lower;
    if (value < 0)
        value = 0;
    if (value > 14)
        value = 14;

    char* base = (char*)FLD(void*, self, 0x14c);
    FLD(s32, self, 0x158) =
        *(s32*)(base + ((value << 2) & 0x3fc) + 0x1a4);
    createIsValidTrigger__9grGimmickFP13stTriggerData(self, base + 0x19c);
    createSoundWork__9grGimmickFUlUl(self, 5, 1);
    createEffectWork__9grGimmickFi(self, 5);

    int off12;
    int off40;
    char* q;
    float f31;
    u32 i;
    int zero;
    float f30 = lbl_40_rodata_3F8;
    i = 0;
    f31 = lbl_40_rodata_3FC;
    off12 = 0;
    off40 = 0;
    zero = 0;

    do {
        char* p = (char*)FLD(void*, self, 0x14c) + off12;
        s32 cnt = *(s32*)(p + 0xdc);
        if (cnt > 0) {
            Pair b, a;
            a.x = f30;
            a.y = f30;
            __memcpy(&b, &a, sizeof(Pair));
            if (cnt > 0) {
                FLD(s32, (char*)FLD(void*, self, 0xa8) + off40, 0xc) = cnt;
                FLD(s32, (char*)FLD(void*, self, 0xa8) + off40, 0x10) =
                    *(u16*)(p + 0xe0);
                FLD(u16, (char*)FLD(void*, self, 0xa8) + off40, 0x18) =
                    *(u16*)(p + 0xe2);
                FLD(s32, (char*)FLD(void*, self, 0xa8) + off40, 0x14) =
                    *(u16*)(p + 0xe4);
                FLD(u16, (char*)FLD(void*, self, 0xa8) + off40, 0x1a) = zero;
                *(Pair*)((char*)FLD(void*, self, 0xa8) + off40 + 0x1c) = b;
            }
        }

        q = (char*)FLD(void*, self, 0x14c) + off12;
        s32 cnt2 = *(s32*)(q + 0x118);
        if (cnt2 > 0) {
            Pair d, c;
            c.x = f30;
            c.y = f30;
            __memcpy(&d, &c, sizeof(Pair));
            setupEffect(d, f31, cnt2, q, off40, self);
        }

        i++;
        off12 += 0xc;
        off40 += 0x28;
    } while (i < 5);

    s32 cntF = *(s32*)((char*)FLD(void*, self, 0x14c) + 0xdc);
    if ((u32)(cntF + 0x10000) == 0xffff) {
        float z = lbl_40_rodata_3F8;
        Pair g, e;
        FLD(s32, FLD(void*, self, 0xa8), 0xc) = 0x2268;
        e.x = z;
        FLD(s32, FLD(void*, self, 0xa8), 0x10) = 0;
        e.y = z;
        u32 lo = FLD(u32, &e, 4);
        u32 hi = FLD(u32, &e, 0);
        FLD(u16, FLD(void*, self, 0xa8), 0x18) = 0;
        FLD(u32, &g, 0) = hi;
        FLD(s32, FLD(void*, self, 0xa8), 0x14) = 0;
        FLD(u32, &g, 4) = lo;
        *(Pair*)((char*)FLD(void*, self, 0xa8) + 0x1c) = g;
    }

    ((grYakumono*)self)->updateG3dProcCalcWorld();
    Vec3f pos;
    ((grYakumono*)self)->getNodePosition(&pos, 0, 0);
    setPos__9grGimmickFP5Vec3f(self, &pos);
}
