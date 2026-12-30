#include <new>
#include <string.h>
#include <sr/sr_common.h>
#include <nw4r/g3d/g3d_obj.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <types.h>
#pragma force_active on
#pragma use_simple_stdpnew on

union Flags {
    u32 raw;
    struct {
        unsigned pad : 10;
        unsigned value : 5;
        unsigned flag : 1;
        unsigned rest : 16;
    } bits;
};

struct LocalVec3 {
    float x, y, z;
};

struct Raw12 {
    u32 a, b, c;
};

struct Head {
    Raw12 a;
    Raw12 b;
    float f;
    u8 flag;
};

struct Ent {
    LocalVec3 a;
    LocalVec3 b;
    float f;
    union {
        u8 flag;
        struct {
            unsigned char top : 1;
            unsigned char rest : 7;
        } bits;
    } u;
};

struct Ent2 {
    Head h;
    int k;
    int val;
};

struct P16c {
    Ent2* p;
    int n;
};

struct P170 {
    int a;
    P16c* b;
    int c;
};

struct P174 {
    int a;
    P170* b;
};

struct Args {
    void* self;
    void* obj;
    int n;
    float* vec;
    void* set;
};

struct SetupConstants {
    Args args;
    float zero;
    float radius;
    float defaultScale;
};

struct RawArgs {
    u32 data[5];
};

extern "C" const SetupConstants lbl_76_rodata_38;
extern "C" char lbl_76_data_E38[];

struct GlobalObj {
    void* vt;
    GlobalObj() { vt = 0; vt = lbl_76_data_E38; }
};

class Ground_base {
public:
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_76_1C40();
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
    virtual void fn_76_1B5C();
    virtual void fn_76_1DB4();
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
    virtual void fn_76_110C();
    virtual void startup();
    virtual void fn_76_2564();
    virtual void fn_76_4F4();
    virtual void fn_76_1104();
    virtual void fn_76_1100();
    virtual void fn_76_BD8();
    virtual void fn_76_10F8();
    virtual void fn_76_10EC();
    virtual void fn_76_10DC();
    virtual void fn_76_10CC();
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
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_76_10C8();
    virtual void fn_76_10C4();
    virtual void fn_76_10BC();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_76_10B4();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_76_1138();
    virtual void fn_76_1130();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_76_1128();
    virtual void fn_76_2664();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit(unsigned long, unsigned long);
    virtual void disableHit(unsigned long, unsigned long);

    char pad40[4];
    void** p44;
    char pad48[0x158 - 0x48];
    u8 f158;
    char pad159[7];
    u8* f160;
    Ent* f164;
    Ent2* f168;
    P16c* f16c;
    P170* f170;
    P174* f174;
    int f178[9];
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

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
    virtual void fn_76_100();
    virtual void fn_76_174();
    virtual void createObjPokeTrainer();
    virtual void fn_76_974();
    virtual void fn_76_970();
    virtual void fn_76_964();
    virtual void fn_76_95C();
    virtual void fn_76_954();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_76_16C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_76_94C();
    virtual void fn_76_944();
    virtual void getZoneLightSetIndex();
    virtual void fn_76_928();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_76_924();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_76_97C();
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
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void fn_76_914();
    virtual void fn_76_91C();
    virtual void fn_76_90C();
    virtual void fn_76_904();
    virtual void fn_76_8FC();
    virtual void fn_76_8E8();
    virtual void fn_76_8D8();
    virtual void fn_76_8CC();
    virtual void fn_76_8C0();
    virtual void fn_76_8B8();
    virtual void fn_76_8B0();
    virtual void fn_76_8A8();
    virtual void fn_76_8A4();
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
};

extern "C" {
void __register_global_object(void*, void*, void*);
void __construct_array(void*, void*, void*, unsigned long, unsigned long);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, float*, float, float);
void fn_27_264D9C(void*, void*);
void setCollisionHitSelfCatagory__8YakumonoFi(void*, int);
void* __ct__16soCollisionGroupFv(void*);
void* __ct__19soCollisionHitGroupFv(void*);
void* __dt__19soCollisionHitGroupFv(void*, short);
void* __dt__18soCollisionHitPartFv(void*, short);
void* fn_27_37D3C(void*, short);
void* fn_76_32A8(void*);
void* fn_76_3C7C(void*);
void* fn_76_3CA0(void*, short);
void fn_76_2524(void*);

extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern char lbl_27_bss_384[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[];
extern signed char lbl_76_bss_40;
extern GlobalObj lbl_76_bss_44;
extern char lbl_76_bss_24[];
extern char lbl_76_data_1540[];
extern char lbl_76_data_1700[];
extern char lbl_76_data_18D8[];
extern char lbl_76_data_1AA8[];
extern char lbl_76_data_2508[];
extern char lbl_76_data_B88[];
extern unsigned char lbl_8040ABD8[];
}

#pragma push
#pragma opt_propagation off
extern "C" void fn_76_1E10(Ground* self) {
    if (self->f158 == 1) {
        u8 zero;
        u8 two;
        u8 i;
        i = 0;
        zero = 0;
        two = 2;
        for (; i < 9; i++) {
            switch (self->f160[i]) {
            case 2:
                break;
            case 1:
                self->disableHit(i, 0);
                self->f160[i] = two;
                break;
            case 100:
                self->enableHit(i, 0);
                self->f160[i] = zero;
                break;
            }
        }
    } else {
        self->f164 = (Ent*)operator new[](0x120, Heaps::StageInstance);
        self->f168 = (Ent2*)operator new[](0x168, Heaps::StageInstance);
        self->f16c = (P16c*)operator new(8, Heaps::StageInstance);
        P170* p170 = (P170*)operator new(0xc, Heaps::StageInstance);
        if (p170) {
            p170->a = 0;
            p170->b = 0;
            p170->c = 0;
        }
        self->f170 = p170;
        P174* p174 = (P174*)operator new(8, Heaps::StageInstance);
        if (p174) {
            p174->a = 0;
            p174->b = 0;
        }
        self->f174 = p174;

        float vec[3];
        vec[0] = 0.0f;
        vec[1] = 0.0f;
        vec[2] = 0.0f;
        for (u8 k = 0; k < 9; k++) {
            self->f164[k].a.x = 0.0f;
            self->f164[k].a.y = 0.0f;
            self->f164[k].a.z = 0.0f;
            self->f164[k].b.x = 0.0f;
            self->f164[k].b.y = 0.0f;
            self->f164[k].b.z = 0.0f;
            self->f164[k].f = 5.0f;
            self->f164[k].u.bits.top = 0;
            self->f168[k].h = *(Head*)&self->f164[k];
            self->f168[k].k = 1;
            self->f168[k].val = self->f178[k];
        }
        self->f16c->p = self->f168;
        self->f16c->n = 9;
        self->f170->b = self->f16c;
        self->f170->a = 0;
        self->f174->a = 1;
        self->f174->b = self->f170;

        char* obj;
        gfTask::Category cat;
        char* arr;
        s8 found;
        soEventObserverRegistrationDesc* desc;
        int taskId;
        nw4r::g3d::G3dObj* fin;
        Args args = { 0, 0, 16, 0, 0 };
        args.self = self;
        found = 0;
        fin = (nw4r::g3d::G3dObj*)*self->p44;
        if (fin) {
            const void* key = lbl_8040ABD8;
            if (fin->IsDerivedFrom(reinterpret_cast<int*>(&key))) {
                found = 1;
            }
        }
        fin = found ? fin : 0;
        args.obj = fin;
        args.vec = vec;
        args.set = self->f174;

        obj = (char*)operator new(0x1418, Heaps::StageInstance);
        if (obj) {
            fn_27_262728(obj, &args, lbl_76_data_2508, lbl_27_bss_384, obj + 0xd58, obj + 0x136c, lbl_27_bss_598, lbl_27_bss_444);
            *(char**)(obj + 0x3c) = lbl_76_data_B88;
            *(char**)(obj + 0x40) = lbl_76_data_B88 + 0x64;
            *(char**)(obj + 0x48) = lbl_76_data_B88 + 0x70;
            *(char**)(obj + 0x54) = lbl_76_data_B88 + 0x84;
            *(char**)(obj + 0x64) = lbl_76_data_B88 + 0xdc;
            cat = (gfTask::Category)(u8)(*(u32*)(obj + 0x2c) >> 7);
            arr = obj + 0x35c;
            desc = lbl_27_data_54C60;
            taskId = *(int*)(obj + 0x28);
            {
                soCollisionHitPart hp(static_cast<soCollision::Category>(6), 0x3ff);
                *(char**)(arr + 0) = lbl_76_data_1AA8;
                *(char**)(arr + 4) = lbl_76_data_1AA8 + 0x48;
                *(u32*)(arr + 8) &= 0xffff;
                __construct_array(arr + 0xc, (void*)fn_76_32A8, (void*)__dt__18soCollisionHitPartFv, 0x68, 9);
                HitArrayInterface* ha = (HitArrayInterface*)arr;
                long n = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)(arr + 4), 9,
                    ha->isEmpty(), ha->isFull(), ha->capacity(), ha->getTopIndex(), ha->getLastIndex());
                for (int j = 0; j < n; j++) {
                    ((soArray<soCollisionHitPart>*)arr)->push(hp);
                }
            }
            Flags* fl;
            *(char**)(arr + 0x3b4) = lbl_76_data_18D8;
            *(char**)(arr + 0x3b8) = lbl_76_data_18D8 + 0x48;
            fl = (Flags*)(arr + 0x3bc);
            fl->raw &= 0x3fffff;
            fl->bits.value = 9;
            fl->bits.flag = 0;
            __construct_array(arr + 0x3c0, (void*)__ct__16soCollisionGroupFv, (void*)fn_27_37D3C, 0x78, 9);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(arr + 0x3b8), 9, 9);
            *(char**)(arr + 0x7f8) = lbl_76_data_1700;
            *(char**)(arr + 0x7fc) = lbl_76_data_1700 + 0x48;
            fl = (Flags*)(arr + 0x800);
            fl->raw &= 0x3fffff;
            fl->bits.value = 9;
            fl->bits.flag = 0;
            __construct_array(arr + 0x804, (void*)__ct__19soCollisionHitGroupFv, (void*)__dt__19soCollisionHitGroupFv, 0x38, 9);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(arr + 0x7fc), 9, 9);
            new (arr + 0x9fc) soCollisionHitModuleImpl(
                (soModuleAccesser*)(obj + 0xa8), taskId, static_cast<gfTask::Category>(cat),
                (soArray<soCollisionHitPart>*)arr, (soArray<soCollisionGroup>*)(arr + 0x3b4),
                (soArray<soCollisionHitGroup>*)(arr + 0x7f8), desc, true);
            char* o2 = obj + 0xdc0;
            soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
            *(char**)(o2 + 0) = lbl_76_data_1540;
            *(char**)(o2 + 4) = lbl_76_data_1540 + 0x48;
            fl = (Flags*)(o2 + 8);
            fl->raw &= 0x3fffff;
            fl->bits.value = 9;
            fl->bits.flag = 0;
            __construct_array(o2 + 0xc, (void*)fn_76_3C7C, (void*)fn_76_3CA0, 0xa0, 9);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(o2 + 4), 9, 9);
            if (lbl_76_bss_40 == 0) {
                GlobalObj* global = new (&lbl_76_bss_44) GlobalObj;
                __register_global_object(global, (void*)fn_76_2524, lbl_76_bss_24);
                lbl_76_bss_40 = 1;
            }
            fn_27_26F06C(o2 + 0x5ac, obj + 0xa8, o2, lbl_27_bss_5FF4, &lbl_76_bss_44, desc2);
            fn_27_26320C(obj);
            fn_27_2632F4(obj, args.vec, -1.0f, 0.0f);
        }
        setCollisionHitSelfCatagory__8YakumonoFi(obj, 9);
        fn_27_264D9C(self, obj);
    }
    self->f158 = 1;
}
#pragma pop
