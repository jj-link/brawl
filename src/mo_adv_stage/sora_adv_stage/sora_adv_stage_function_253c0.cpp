#include <gr/gr_yakumono.h>
#include <gr/gr_gimmick_motion_path.h>
#include <st/st_trigger.h>
#include <ef/ef_screen.h>
#pragma force_active on
extern "C" {
void fn_40_1FF8(void*, void*);
void fn_40_66C8(void*);
void fn_27_22AB74(void*);
void* fn_27_22A914(void*);
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
extern void* lbl_40_bss_15C;
extern void* lbl_27_bss_5780;
extern const float lbl_40_data_6D68;
extern const float lbl_40_rodata_380;
extern const float lbl_40_rodata_3B0;
}
struct VBase { char pad[0x3c]; };
class VCall : public VBase {
public:
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17();
virtual void slot18();
virtual void slot19();
virtual void slot20();
virtual void slot21();
virtual void slot22();
virtual void slot23();
virtual void slot24();
virtual void slot25();
virtual void slot26();
virtual void slot27();
virtual void slot28();
virtual void slot29();
virtual void slot30();
virtual void slot31();
virtual void slot32();
virtual void slot33();
virtual void slot34();
virtual void slot35();
virtual void slot36();
virtual void slot37();
virtual void slot38();
virtual void slot39();
virtual void slot40();
virtual void slot41();
virtual void slot42();
virtual void slot43();
virtual void slot44();
virtual void slot45();
virtual void slot46();
virtual void slot47();
virtual void slot48();
virtual void slot49();
virtual void slot50();
virtual void slot51();
virtual void slot52();
virtual void slot53();
virtual void setNodeVisibilityAll();
virtual void isNodeVisible();
virtual void setNodeCollision();
virtual void setNodeCollision_2();
virtual void getNodeScale();
virtual void getNodeScale_2();
virtual void slot60();
virtual void slot61();
virtual void slot62();
virtual void slot63();
virtual void slot64();
virtual void setMotionRatio();
virtual void setMotionFrame();
virtual void getMotionFrame();
virtual void setMotionLoop();
virtual void setMatAlphaMul();
virtual void setMatAlpha();
virtual void updateG3dProcCalcWorld();
virtual void slot72();
virtual void slot73();
virtual void slot74();
virtual void setTransparencyFlag();
virtual void updateCallback();
virtual void fixedPosition();
virtual void setTgtNode();
virtual void getTgtNode();
virtual void setGimmickData();
virtual void getGimmickData();
virtual void changeNodeAnim();
virtual void createFadeVisibleProduction();
virtual void createSoundEffectVisibleProductionForExcel();
virtual void createEffectVisibleProductionForExcel();
virtual void slot86();
virtual void slot87();
virtual void slot88();
virtual void getTransparencyFlag();
virtual void slot90();
virtual void slot91();
virtual void onInflictEach();
virtual void slot93();
virtual void enableYakumono();
virtual void disableYakumono();
virtual void enableHit();
virtual void disableHit();
virtual void disableAttack();
virtual void enableArea();
virtual void disableArea();
virtual void setSleepArea();
virtual void setTeamYakumonoOwnerId();
virtual void setTeamYakumono();
virtual void getTeamYakumono();
virtual void setOffsetAttack();
virtual void setAreaGimmick();
virtual void setAttackGimmick();
virtual void setSoCollisionAttackData();
virtual void setAttackGimmickDetails();
virtual void slot110();
virtual void isEnableAttackAttribute();
virtual void slot112();
virtual void slot113();
};
class VCall1 : public VBase {
public:
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17();
virtual void slot18();
virtual void slot19();
virtual void slot20();
virtual void slot21();
virtual void slot22();
virtual void slot23();
virtual void slot24();
virtual void slot25();
virtual void slot26();
virtual void slot27();
virtual void slot28();
virtual void slot29();
virtual void slot30();
virtual void slot31();
virtual void slot32();
virtual void slot33();
virtual void slot34();
virtual void slot35();
virtual void slot36();
virtual void slot37();
virtual void slot38();
virtual void slot39();
virtual void slot40();
virtual void slot41();
virtual void slot42();
virtual void slot43();
virtual void slot44();
virtual void slot45();
virtual void slot46();
virtual void slot47();
virtual void slot48();
virtual void slot49();
virtual void slot50();
virtual void slot51();
virtual void slot52();
virtual void slot53();
virtual void setNodeVisibilityAll();
virtual void isNodeVisible();
virtual void setNodeCollision();
virtual void setNodeCollision_2();
virtual void getNodeScale();
virtual void getNodeScale_2();
virtual void slot60();
virtual void slot61();
virtual void slot62();
virtual void slot63();
virtual void slot64();
virtual void setMotionRatio();
virtual void setMotionFrame();
virtual void getMotionFrame();
virtual void setMotionLoop();
virtual void setMatAlphaMul();
virtual void setMatAlpha();
virtual void updateG3dProcCalcWorld();
virtual void slot72();
virtual void slot73();
virtual void slot74();
virtual void setTransparencyFlag();
virtual void updateCallback();
virtual void fixedPosition();
virtual void setTgtNode();
virtual void getTgtNode();
virtual void setGimmickData();
virtual void getGimmickData();
virtual void changeNodeAnim();
virtual void createFadeVisibleProduction();
virtual void createSoundEffectVisibleProductionForExcel();
virtual void createEffectVisibleProductionForExcel();
virtual void slot86();
virtual void slot87();
virtual void slot88();
virtual void getTransparencyFlag();
virtual void slot90();
virtual void slot91();
virtual void onInflictEach();
virtual void slot93();
virtual void enableYakumono();
virtual void disableYakumono();
virtual void enableHit();
virtual void disableHit();
virtual void disableAttack();
virtual void enableArea();
virtual void disableArea();
virtual void setSleepArea();
virtual void setTeamYakumonoOwnerId();
virtual void setTeamYakumono();
virtual void getTeamYakumono();
virtual void setOffsetAttack();
virtual void setAreaGimmick();
virtual void setAttackGimmick();
virtual void setSoCollisionAttackData();
virtual void setAttackGimmickDetails();
virtual void slot110();
virtual void isEnableAttackAttribute();
virtual void slot112();
virtual void slot113(int);
};
extern "C" { extern VCall1* lbl_27_bss_5668; }
inline void black(float time) {
    int color = 255;
    g_efScreen->requestFill(time, 7, 0, (GXColor*)&color);
}
inline void white(float time) {
    int color = -1;
    g_efScreen->requestFill(time, 7, 0, (GXColor*)&color);
}
extern "C" void fn_40_253C0(void* self, void* msg, int* arg2) {
    unsigned char* s = (unsigned char*)self;
    unsigned char* m = (unsigned char*)msg;
    int id = *(int*)msg;
    if ((signed char)((grYakumono*)self)->getPlayerNumber(arg2) != 0) return;
    if (((unsigned char*)*(void**)(s + 0x160))[0x34] == 3) {
        if (id == 0x32) fn_40_1FF8(lbl_40_bss_15C, *(void**)(s + 0x164));
        return;
    }
    if (id > 0x10 && id < 0x12) goto process;
    return;
process:
    {
        {
            switch (id) {
            case 0x11: {
                Vec3f pos = ((grGimmick*)self)->getPos();
                *(float*)(m + 8) = pos.m_x;
                *(float*)(m + 12) = pos.m_y;
                *(float*)(m + 16) = pos.m_z;
                if (((unsigned char*)*(void**)(s + 0x160))[0x44] == 5) m[0x14] = 1;
                else m[0x14] = 0;
                if (((unsigned char*)*(void**)(s + 0x160))[0x34] == 1)
                    *(float*)(m + 12) += lbl_40_data_6D68;
                if (*(grGimmickMotionPath**)(s + 0xcc) != 0)
                    (*(grGimmickMotionPath**)(s + 0xcc))->setFrameUpdate(lbl_40_rodata_380);
                ((VCall*)self)->slot113();
                fn_40_66C8(lbl_40_bss_15C);
                if (lbl_27_bss_5780 == 0) {
                    void* p = __nw__FUlQ25Heaps8HeapType(0x54, 2);
                    if (p != 0) p = fn_27_22A914(p);
                    lbl_27_bss_5780 = p;
                }
                fn_27_22AB74(lbl_27_bss_5780);
                g_stTriggerMng->createTrigger((Gimmick::AreaKind)0x28, (stTriggerData*)((unsigned char*)*(void**)(s + 0x160) + 0x40));
                g_stTriggerMng->setTriggerFlag((stTriggerData*)((unsigned char*)*(void**)(s + 0x160) + 0x40));
                *(float*)(s + 0x64) = lbl_40_rodata_3B0;
                unsigned char type = ((unsigned char*)*(void**)(s + 0x160))[0x44];
                if (type != 1 && type != 7) black(*(float*)(s + 0x15c));
                else white(*(float*)(s + 0x15c));
                if (lbl_27_bss_5668 != 0) lbl_27_bss_5668->slot113(1);
                s[0x150] = 1;
                break;
            }
            }
        }
    }
}
