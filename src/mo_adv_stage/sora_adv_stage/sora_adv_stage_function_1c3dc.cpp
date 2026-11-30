#include <new>
#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <gr/gr_yakumono.h>
#include <so/so_array_vector_calculator.h>
#pragma force_active on
#pragma use_simple_stdpnew on

struct ArrayBits {
    unsigned int top : 6;
    unsigned int last : 6;
    unsigned int size : 6;
    unsigned int full : 1;
    unsigned int rest : 13;
};

struct ArrayHeader {
    void* vt;
    void* calc;
    ArrayBits bits;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

typedef nw4r::g3d::ScnObj SceneObject;

struct YakumonoDispatchBase {
    char pad[0x3c];
};

#define YV(name) virtual void name();
class YakumonoDispatch : public YakumonoDispatchBase {
public:
    YV(processDefault) YV(processBegin) YV(processAnim) YV(processUpdate)
    YV(processPreMapCorrection) YV(processMapCorrection) YV(processFixPosition) YV(processPreCollision)
    YV(processCollision) YV(processCatch) YV(processHit) YV(processCamera)
    YV(processFixCamera) YV(processEffect) YV(processGameProc) YV(processEnd)
    YV(renderPre) YV(renderOpa) YV(renderXlu) YV(processDebug) YV(renderDebug) YV(init)
    YV(fn_40_1C140) YV(fn_40_1CCE0) YV(loadGroundData) YV(bindData) YV(setupMelee)
    YV(setVisibility) YV(setVisibilityByClipping) YV(setVisibilityAttachedEffect)
    YV(receiveCollMsg) YV(receiveCollMsg_Landing) YV(receiveCollMsg_Heading) YV(receiveCollMsg_Wall)
    YV(receiveCollMsg_Attack) YV(unloadData) YV(getModelCount) YV(fn_40_1C3DC)
    YV(setNode) YV(setStageData) YV(getStageData) YV(initStageData) YV(setMdlIndex)
    YV(getMdlIndex) YV(isEnableCalcCollision) YV(enableCalcCollision) YV(disableCalcCollision)
    YV(getNodeIndex) YV(getNodePosition) YV(getNodePosition_2) YV(getNodeMatrix) YV(getNodeMatrix_2)
    YV(setNodeVisibility) YV(setNodeVisibility_2) YV(setNodeVisibilityAll) YV(isNodeVisible)
    YV(setNodeCollision) YV(setNodeCollision_2) YV(getNodeScale) YV(getNodeScale_2)
    YV(setValid) YV(setValidAttachedEffect) YV(setInitializeFlag) YV(fn_40_1CB5C) YV(fn_40_1CC10)
    YV(setMotionRatio) YV(setMotionFrame) YV(getMotionFrame) YV(setMotionLoop)
    YV(setMatAlphaMul) YV(setMatAlpha) YV(updateG3dProcCalcWorld) YV(preExit)
    YV(adventureEventGetItem) YV(fn_40_1CE4C) YV(setTransparencyFlag)
    virtual void updateCallback(unsigned long);
    YV(fixedPosition) YV(setTgtNode) YV(getTgtNode) YV(setGimmickData) YV(getGimmickData)
    YV(changeNodeAnim) YV(createFadeVisibleProduction) YV(createSoundEffectVisibleProductionForExcel)
    YV(createEffectVisibleProductionForExcel) YV(setSimpleEffectVisibleProduction) YV(fn_40_1D24C)
    YV(setTransparency) YV(getTransparencyFlag) YV(fn_40_1CD28) YV(onInflict) YV(onInflictEach)
    YV(onGimmickEvent) YV(enableYakumono) YV(disableYakumono) YV(enableHit) YV(disableHit)
    YV(disableAttack) YV(enableArea) YV(disableArea) YV(setSleepArea) YV(setTeamYakumonoOwnerId)
    YV(setTeamYakumono) YV(getTeamYakumono) YV(setOffsetAttack)
    YV(setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet10soAreaDataP10ykAreaDatab)
    YV(setAttackGimmick) YV(setSoCollisionAttackData) YV(setAttackGimmickDetails)
    YV(isEnableAttackPersonAttacked) YV(isEnableAttackAttribute) YV(fn_40_1CDDC)
    YV(fn_40_1CDF0) YV(fn_40_1CE38) YV(fn_40_1CFD8)
};
#undef YV

struct SourceData {
    Vec3f start;
    Vec3f end;
    float size;
    signed char enabled;
    char pad1d[0x2b - 0x1d];
    unsigned char odd;
};

struct HitData {
    Vec3f start;
    Vec3f end;
    float size;
    unsigned int id : 9;
    unsigned int field1 : 2;
    unsigned int field2 : 2;
    unsigned int field3 : 2;
    unsigned int enabled : 1;
    unsigned int remaining : 16;
};

struct HitEntry {
    HitData* data;
    unsigned int count;
};

struct HitIndex {
    unsigned int index;
    unsigned int unused;
    HitEntry* entry;
};

struct HitList {
    unsigned int count;
    HitIndex* entries;
};

struct GimmickFields {
    char pad0[0x44];
    SceneObject** sceneRef;
    char pad48[0xbc - 0x48];
    SourceData* source;
    char padC0[0x150 - 0xc0];
    unsigned int count;
    void* children;
    SourceData* activeSource;
    char pad15c[4];
    HitData* hitData;
    HitEntry* hitEntries;
    HitIndex* hitIndices;
    HitList* hitList;
};

struct ConstructionInfo {
    grYakumono* owner;
    SceneObject* scene;
    int kind;
    Vec3f* position;
    HitList* hitList;
};

extern "C" {
extern unsigned char lbl_8040ABD8[];
extern char lbl_40_data_4C10[], lbl_40_data_5CC0[], lbl_40_data_5640[], lbl_40_data_54F0[];
extern char lbl_40_data_5398[], lbl_40_data_5258[], lbl_40_data_5028[];
extern char lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[];
extern signed char lbl_40_bss_CB0;
extern char lbl_40_bss_CB4[], lbl_40_bss_C94[];
extern const float lbl_40_rodata_2D0[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void fn_40_1C22C(grYakumono*, gfArchive*);
void fn_40_1CB08(void*);
void fn_40_1CB1C(void*);
void fn_40_1DE00(void*);
void fn_40_1E2D4(void*);
void fn_40_1E2F8(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void* __nwa__FUlQ25Heaps8HeapType(unsigned long, int);
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* __construct_new_array(void*, void (*)(void*), void*, unsigned long, int);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __register_global_object(void*, void*, void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, Vec3f*, float, float);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void fn_27_264D9C(grYakumono*, void*);
}

extern "C" void fn_40_1C3DC(GimmickFields* self, gfArchive* archive, unsigned long arg, gfSceneRoot::LayerType layer) {
    const float* rodata = lbl_40_rodata_2D0;
    reinterpret_cast<grYakumono*>(self)->grYakumono::startup(archive, arg, layer);
    self->activeSource = self->source;
    if (self->activeSource == 0) {
        return;
    }
    fn_40_1C22C(reinterpret_cast<grYakumono*>(self), archive);
    self->hitData = static_cast<HitData*>(__nwa__FUlQ25Heaps8HeapType(self->count * sizeof(HitData), 15));
    self->hitEntries = static_cast<HitEntry*>(__nwa__FUlQ25Heaps8HeapType(self->count * sizeof(HitEntry), 15));
    arg = self->count;
    self->hitIndices = static_cast<HitIndex*>(__construct_new_array(__nwa__FUlQ25Heaps8HeapType(arg * sizeof(HitIndex) + 16, 15), fn_40_1CB08, 0, sizeof(HitIndex), arg));
    HitList* list = static_cast<HitList*>(__nw__FUlQ25Heaps8HeapType(8, 15));
    if (list != 0) {
        list->count = 0;
        list->entries = 0;
    }
    self->hitList = list;
    for (unsigned int i = 0; i < self->count; ++i) {
        self->hitData[i].start = self->activeSource->start;
        self->hitData[i].end = self->activeSource->end;
        self->hitData[i].size = self->activeSource->size;
        self->hitData[i].id = i + 1;
        self->hitData[i].field1 = 0;
        self->hitData[i].field2 = 1;
        self->hitData[i].field3 = 0;
        self->hitData[i].enabled = self->activeSource->enabled != 0;
        self->hitEntries[i].data = &self->hitData[i];
        self->hitEntries[i].count = 1;
        self->hitIndices[i].unused = 0;
        self->hitIndices[i].entry = &self->hitEntries[i];
        self->hitIndices[i].index = i;
    }
    self->hitList->count = self->count;
    self->hitList->entries = self->hitIndices;

    nw4r::g3d::ResMdlData* resMdlData;
    Vec3f pos;
    SceneObject* scene;
    bool validScene;
    validScene = false;
    ConstructionInfo info = {0, 0, 16, 0, 0};
    info.owner = reinterpret_cast<grYakumono*>(self);
    scene = *self->sceneRef;
    if (scene != 0) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom(reinterpret_cast<int*>(&key))) {
            validScene = true;
        }
    }
    info.scene = validScene ? scene : 0;
    Vec3f origin = reinterpret_cast<grYakumono*>(self)->getPos();
    info.position = &origin;
    info.hitList = self->hitList;

    char* object = static_cast<char*>(__nw__FUlQ25Heaps8HeapType(0x2de0, 15));
    if (object != 0) {
        fn_27_262728(object, &info, lbl_40_data_5CC0, lbl_27_bss_384, object + 0x1dc0, object + 0x2d34, lbl_27_bss_598, lbl_27_bss_444);
        *reinterpret_cast<void**>(object + 0x3c) = lbl_40_data_4C10;
        *reinterpret_cast<void**>(object + 0x40) = lbl_40_data_4C10 + 0x64;
        *reinterpret_cast<void**>(object + 0x48) = lbl_40_data_4C10 + 0x70;
        *reinterpret_cast<void**>(object + 0x54) = lbl_40_data_4C10 + 0x84;
        *reinterpret_cast<void**>(object + 0x64) = lbl_40_data_4C10 + 0xdc;
        gfTask::Category category;
        char* array;
        soEventObserverRegistrationDesc* desc;
        int taskId;
        array = object + 0x35c;
        unsigned int flags = *reinterpret_cast<unsigned int*>(object + 0x2c);
        desc = lbl_27_data_54C60;
        taskId = *reinterpret_cast<int*>(object + 0x28);
        category = (gfTask::Category)(unsigned char)(flags >> 7);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            *reinterpret_cast<void**>(array) = lbl_40_data_5640;
            *reinterpret_cast<void**>(array + 4) = lbl_40_data_5640 + 0x48;
            *reinterpret_cast<unsigned int*>(array + 8) &= 0x1fff;
            __construct_array(array + 0xc, fn_40_1DE00, __dt__18soCollisionHitPartFv, 0x68, 0x18);
            HitArrayInterface* hitArray = reinterpret_cast<HitArrayInterface*>(array);
            int size = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(array + 4), 0x18,
                hitArray->isEmpty(), hitArray->isFull(), hitArray->capacity(),
                hitArray->getTopIndex(), hitArray->getLastIndex());
            for (int i = 0; i < size; ++i) {
                ((soArray<soCollisionHitPart>*)array)->push(part);
            }
        }
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->vt = lbl_40_data_54F0;
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->calc = lbl_40_data_54F0 + 0x48;
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->bits.top = 0;
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->bits.last = 0;
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->bits.size = 0x18;
        reinterpret_cast<ArrayHeader*>(array + 0x9cc)->bits.full = 0;
        __construct_array(array + 0x9d8, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 0x18);
        soArrayVectorCalculator::postInitialize(*reinterpret_cast<soArrayVectorCalcInterface*>(array + 0x9d0), 0x18, 0x18);
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->vt = lbl_40_data_5398;
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->calc = lbl_40_data_5398 + 0x48;
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->bits.top = 0;
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->bits.last = 0;
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->bits.size = 0x18;
        reinterpret_cast<ArrayHeader*>(array + 0x1518)->bits.full = 0;
        __construct_array(array + 0x1524, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 0x18);
        soArrayVectorCalculator::postInitialize(*reinterpret_cast<soArrayVectorCalcInterface*>(array + 0x151c), 0x18, 0x18);
        new (array + 0x1a64) soCollisionHitModuleImpl(reinterpret_cast<soModuleAccesser*>(object + 0xa8), taskId, category,
            reinterpret_cast<soArray<soCollisionHitPart>*>(array), reinterpret_cast<soArray<soCollisionGroup>*>(array + 0x9cc),
            reinterpret_cast<soArray<soCollisionHitGroup>*>(array + 0x1518), desc, true);
        char* extra;
        soEventObserverRegistrationDesc* desc2;
        desc2 = lbl_27_data_54C60;
        extra = object + 0x1e28;
        reinterpret_cast<ArrayHeader*>(extra)->vt = lbl_40_data_5258;
        reinterpret_cast<ArrayHeader*>(extra)->calc = lbl_40_data_5258 + 0x48;
        reinterpret_cast<ArrayHeader*>(extra)->bits.top = 0;
        reinterpret_cast<ArrayHeader*>(extra)->bits.last = 0;
        reinterpret_cast<ArrayHeader*>(extra)->bits.size = 0x18;
        reinterpret_cast<ArrayHeader*>(extra)->bits.full = 0;
        __construct_array(extra + 0xc, fn_40_1E2D4, fn_40_1E2F8, 0xa0, 0x18);
        soArrayVectorCalculator::postInitialize(*reinterpret_cast<soArrayVectorCalcInterface*>(extra + 4), 0x18, 0x18);
        if (!lbl_40_bss_CB0) {
            struct GlobalObject {
                void* vtable;
                GlobalObject() { vtable = 0; vtable = lbl_40_data_5028; }
            };
            GlobalObject* global = new (lbl_40_bss_CB4) GlobalObject;
            __register_global_object(global, (void*)fn_40_1CB1C, lbl_40_bss_C94);
            lbl_40_bss_CB0 = 1;
        }
        fn_27_26F06C(extra + 0xf0c, object + 0xa8, extra, lbl_27_bss_5FF4, lbl_40_bss_CB4, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, info.position, -1.0f, 0.0f);
    }
    fn_27_264D9C(reinterpret_cast<grYakumono*>(self), object);
    if (self->activeSource->odd) {
        reinterpret_cast<grYakumono*>(self)->setSituationODD();
    }

    resMdlData = static_cast<nw4r::g3d::ScnMdlSimple*>(*self->sceneRef)->m_resMdl.ptr();
    for (unsigned int i = 0; i < self->count; ++i) {
        if (static_cast<grGimmick**>(self->children)[i] != 0) {
            unsigned char nodeIndex = *(reinterpret_cast<unsigned char*>(static_cast<grGimmick**>(self->children)[i]) + 0x14c);
            nw4r::g3d::ResNode node = reinterpret_cast<const nw4r::g3d::ResMdl&>(resMdlData).GetResNode(static_cast<int>(nodeIndex));
            pos = node.ptr()->m_translation;
            static_cast<grGimmick**>(self->children)[i]->setPos(&pos);
            reinterpret_cast<YakumonoDispatch*>(static_cast<grGimmick**>(self->children)[i])->updateCallback(0);
            reinterpret_cast<YakumonoDispatch*>(static_cast<grGimmick**>(self->children)[i])->updateG3dProcCalcWorld();
        }
    }
    reinterpret_cast<YakumonoDispatch*>(self)->fn_40_1CFD8();
}
