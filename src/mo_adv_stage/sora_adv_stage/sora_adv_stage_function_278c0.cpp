#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <so/collision/so_collision_attack_part.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/so_array_vector_calculator.h>
#pragma force_active on

#pragma use_simple_stdpnew on
#pragma pool_data on

class Base {
public:
    virtual bool vf2(const void** key);
};

struct grYakumono_base {
    char pad[0x3c];
};

class grYakumono : public grYakumono_base {
public:
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void getModelCount();
    virtual void fn_40_278C0();
    virtual void setNode();
    virtual void setStageData();
    virtual void getStageData();
    virtual void initStageData();
    virtual void setMdlIndex();
    virtual void getMdlIndex();
    virtual void isEnableCalcCollision();
    virtual void enableCalcCollision();
    virtual void disableCalcCollision();
    virtual void getNodeIndex();
    virtual void getNodePosition();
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
    virtual void fn_40_27E98();
    virtual void fn_40_27F04();
};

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
    virtual void fn_40_71A0();
    virtual void fn_40_71C4();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_40_8B20();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void fn_40_7848();
    virtual void fn_40_7BB0();
    virtual void fn_40_8510();
};

extern "C" char lbl_40_data_8520[], lbl_40_data_5028[];

struct GlobalOne {
    void* vtable;
    GlobalOne() {
        vtable = 0;
        vtable = lbl_40_data_8520;
    }
};

struct GlobalTwo {
    void* vtable;
    GlobalTwo() {
        vtable = 0;
        vtable = lbl_40_data_5028;
    }
};

extern "C" {
void fn_27_27270C(void*, gfArchive*, u32, u32);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void __register_global_object(void*, void (*)(void*), void*);
void __construct_array(void*, void*, void*, unsigned long, long);
void* fn_40_2815C(void*);
void* fn_27_37D3C(void*, short);
void* __ct__16soCollisionGroupFv(void*);
void* __dt__21soCollisionAttackPartFv(void*, short);
void fn_40_280DC(void*);
void fn_40_1CB1C(void*);

extern GlobalOne lbl_40_bss_11D4;
extern GlobalTwo lbl_40_bss_CB4;
extern unsigned char lbl_40_bss_11D0;
extern unsigned char lbl_40_bss_CB0;
extern char lbl_40_bss_1194[];
extern char lbl_40_bss_1188[];
extern char lbl_40_data_8520[];
extern char lbl_40_data_5028[];
extern char lbl_40_data_7FB0[];
extern char lbl_40_data_88D8[];
extern char lbl_40_data_8698[];
extern char lbl_40_data_6B70[];
extern char lbl_40_data_83C0[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[];
extern unsigned char lbl_8040ABD8[];
extern float lbl_40_rodata_408[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
}

struct GroupBits {
    unsigned int top : 2;
    unsigned int last : 2;
    unsigned int size : 2;
    unsigned int full : 1;
    unsigned int rest : 25;
};

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct AttackArray {
    void* vtable;
    void* calc;
    unsigned int flags;
    char elements[0x90];
    void* groupVtable;
    void* groupCalc;
    GroupBits groupBits;
    char groupElements[0x78];
};

struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];

    PaddedData(f32 value) {
        a = value;
        b = value;
        c = value;
    }
};

struct FuncParams {
    void* self;
    void* unk04;
    s32 kind;
    void* pos;
    void* unk10;
};

inline float fifty() { return 50.0f; }
inline void sink(float) {}
struct F50 { float v; F50() : v(50.0f) {} };
extern "C" void fn_40_278C0(void* self, gfArchive* archive, u32 kind, u32 layer) {
    char* s = static_cast<char*>(self);
    float unused50[1] = { 50.0f };

    fn_27_27270C(self, archive, kind, layer);
    void* previous = *(void**)(s + 0xBC);
    *(s32*)(s + 0x15C) = 0;
    *(void**)(s + 0x158) = previous;
    *(s32*)(s + 0x160) = 0;

    FuncParams params = { 0, 0, 17, 0, 0 };
    params.self = self;

    bool empty, full;
    s32 cap, top, last;
    Base* r21 = *(Base**)(*(void**)(s + 0x44));
    s32 found = 0;
    if (r21 != 0) {
        const void* key = lbl_8040ABD8;
        if (r21->vf2(&key)) {
            found = 1;
        }
    }
    r21 = found ? r21 : 0;
    params.unk04 = r21;

    Vec3f pos = static_cast<grGimmick*>(self)->getPos();
    params.pos = &pos;
    params.unk10 = s + 0x15C;

    void* obj = operator new(0x5D0, Heaps::StageInstance);
    if (obj != 0) {
        char* o = static_cast<char*>(obj);
        u8 cat;
        AttackArray* parts;
        soEventObserverRegistrationDesc* observer;
        s32 taskId;

        fn_27_262728(o, &params, lbl_40_data_88D8, o + 0x47C,
                     lbl_27_bss_398, o + 0x524, lbl_27_bss_598,
                     lbl_27_bss_444);

        *(void**)(o + 0x3C) = lbl_40_data_7FB0;
        *(void**)(o + 0x40) = lbl_40_data_7FB0 + 0x64;
        *(void**)(o + 0x48) = lbl_40_data_7FB0 + 0x70;
        *(void**)(o + 0x54) = lbl_40_data_7FB0 + 0x84;
        *(void**)(o + 0x64) = lbl_40_data_7FB0 + 0xDC;

        parts = (AttackArray*)(o + 0x358);
        observer = lbl_27_data_54C60;
        taskId = *(s32*)(o + 0x28);
        cat = (u8)((*(u32*)(o + 0x2C)) >> 7);

        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            parts->vtable = lbl_40_data_83C0;
            parts->calc = lbl_40_data_83C0 + 0x48;
            parts->flags &= 0x01FFFFFF;
            __construct_array(parts->elements, (void*)fn_40_2815C,
                              (void*)__dt__21soCollisionAttackPartFv, 0x90, 1);

            AttackArrayInterface* array =
                reinterpret_cast<AttackArrayInterface*>(parts);
            last = array->getLastIndex();
            top = array->getTopIndex();
            cap = array->capacity();
            full = array->isFull();
            empty = array->isEmpty();
            s32 count = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(&parts->calc),
                1, empty, full, cap, top, last);

            for (s32 i = 0; i < count; i++) {
                reinterpret_cast<soArray<soCollisionAttackPart>*>(parts)->push(part);
            }
        }

        parts->groupVtable = lbl_40_data_6B70;
        parts->groupCalc = lbl_40_data_6B70 + 0x48;
        parts->groupBits.top = 0;
        parts->groupBits.last = 0;
        parts->groupBits.size = 1;
        parts->groupBits.full = 0;
        __construct_array(parts->groupElements, (void*)__ct__16soCollisionGroupFv,
                          (void*)fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(&parts->groupCalc),
            1, 1);

        void* absoluteTable = lbl_40_data_8698;
        PaddedData data(1.0f);
        *(void**)((char*)parts + 0x120) = absoluteTable;

        new ((char*)parts + 0x124) soCollisionAttackModuleImpl(
            reinterpret_cast<soModuleAccesser*>(o + 0xA8),
            taskId, (gfTask::Category)cat,
            reinterpret_cast<soArray<soCollisionAttackPart>*>(parts),
            reinterpret_cast<soArray<soCollisionGroup>*>(&parts->groupVtable),
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(
                (char*)parts + 0x120),
            observer, true);

        GlobalOne* global1;
        soEventObserverRegistrationDesc* observer2 = lbl_27_data_54C60;
        if ((s8)lbl_40_bss_11D0 == 0) {
            GlobalOne* p = new (&lbl_40_bss_11D4) GlobalOne;
            __register_global_object(p, fn_40_280DC, lbl_40_bss_1194);
            lbl_40_bss_11D0 = 1;
        }
        global1 = &lbl_40_bss_11D4;

        if ((s8)lbl_40_bss_CB0 == 0) {
            GlobalTwo* p = new (&lbl_40_bss_CB4) GlobalTwo;
            __register_global_object(p, fn_40_1CB1C, lbl_40_bss_1188);
            lbl_40_bss_CB0 = 1;
        }

        fn_27_26F06C(o + 0x524, o + 0xA8, global1, lbl_27_bss_5FF4,
                     &lbl_40_bss_CB4, observer2);
        fn_27_26320C(o);
        fn_27_2632F4(o, params.pos, -1.0f, 0.0f);
    }

    fn_27_264D9C(self, obj);
    static_cast<Stage*>(self)->fn_40_8510();
}
