#include <types.h>
#include <orch_helpers.h>
#include <so/so_array_vector_calculator.h>
#include <nw4r/g3d/g3d_obj.h>

class soCollisionAttackModule;

#include <so/collision/so_collision_hit_module_impl.h>
#include <new>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>
#pragma force_active on

#pragma use_simple_stdpnew on

extern "C" {
void fn_27_262728(void*, void*, const void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, Vec3f*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void setReactionFrame__8YakumonoFi(void*, int);
void setCollisionHitOpponentCategory__8YakumonoFib(void*, int, bool);
void setCollisionHitSelfCatagory__8YakumonoFi(void*, int);

void __construct_array(void*, void*, void*, unsigned long, int);
void __register_global_object(void*, void*, void*);
void fn_74_5E38();
void fn_74_680C();
void fn_74_6830();
void fn_74_4374();
void __dt__18soCollisionHitPartFv();
void __ct__16soCollisionGroupFv();
void fn_27_37D3C();
void __ct__19soCollisionHitGroupFv();
void __dt__19soCollisionHitGroupFv();

extern unsigned char lbl_74_data_2868[];
extern unsigned char lbl_74_data_EDC[];
extern unsigned char lbl_74_data_1E08[];
extern unsigned char lbl_74_data_1C38[];
extern unsigned char lbl_74_data_1A60[];
extern unsigned char lbl_74_data_18A0[];
extern unsigned char lbl_74_data_1188[];
extern unsigned char lbl_74_bss_24[];
extern signed char lbl_74_bss_40;
extern void* lbl_74_bss_44;
extern unsigned char lbl_27_bss_384[];
extern unsigned char lbl_27_bss_598[];
extern unsigned char lbl_27_bss_444[];
extern unsigned char lbl_27_bss_5FF4[];
extern unsigned char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
}

struct Shape {
    Vec3f pos;
    Vec3f size;
    float scale;
    unsigned char flags;

    Shape(const Shape& o) : pos(o.pos), size(o.size), scale(o.scale), flags(o.flags) {}
};

struct ShapeEntry {
    Shape shape;
    int count;
    int zero;
};

struct ShapeList {
    ShapeEntry* entry;
    int count;
};

struct ShapeNode {
    int zero;
    ShapeList* list;
    int unused;
};

struct ShapeRoot {
    int count;
    ShapeNode* node;
};

struct PlanktonGround : grGimmick {
    char pad14c[0x10];
    unsigned long nodeA;
    unsigned long nodeB;
    char pad164[0x15];
    unsigned char initialized;
    char pad17a[2];
    Shape* shape;
    ShapeEntry* entry;
    ShapeList* list;
    ShapeNode* node;
    ShapeRoot* root;
};

typedef nw4r::g3d::ScnMdl RuntimeObject;

class HitArrayView {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual bool isEmpty();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void push(const soCollisionHitPart&);
    virtual void v34();
    virtual void v38();
    virtual int capacity();
    virtual bool isFull();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual int getTopIndex();
    virtual int getLastIndex();
};

struct GlobalHolder {
    void* vt;
    GlobalHolder() { vt = 0; vt = lbl_74_data_1188; }
};

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

struct YakumonoInit {
    void* ground;
    RuntimeObject* object;
    int kind;
    Vec3f* position;
    ShapeRoot* shape;
};

static inline RuntimeObject* getRuntimeObject(PlanktonGround* self, bool& valid) {
    RuntimeObject* object = self->m_sceneModels[0];
    if (object) {
        const void* key = lbl_8040ABD8;
        if (object->IsDerivedFrom(reinterpret_cast<int*>(&key)))
            valid = true;
    }
    return object;
}

static inline void configureHitModule(char* config, char* yakumono, int taskId, unsigned long category,
    soEventObserverRegistrationDesc* registration) {
    {
        soCollisionHitPart part(soCollision::Category_Wall, 0x3ff);
        *reinterpret_cast<void**>(config) = lbl_74_data_1E08;
        *reinterpret_cast<void**>(config + 4) = lbl_74_data_1E08 + 0x48;
        *reinterpret_cast<unsigned long*>(config + 8) &= 0x01ffffff;
        __construct_array(config + 0x0c, (void*)fn_74_5E38,
                          (void*)__dt__18soCollisionHitPartFv, 0x68, 1);

        HitArrayView* parts = reinterpret_cast<HitArrayView*>(config);
        int count = soArrayVectorCalculator::resize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(config + 4),
            1, parts->isEmpty(), parts->isFull(), parts->capacity(),
            parts->getTopIndex(), parts->getLastIndex());
        for (int i = 0; i < count; ++i)
            parts->push(part);
    }

    *reinterpret_cast<void**>(config + 0x74) = lbl_74_data_1C38;
    *reinterpret_cast<void**>(config + 0x78) = lbl_74_data_1C38 + 0x48;
    Bits* groupBits = reinterpret_cast<Bits*>(config + 0x7c);
    groupBits->a = 0;
    groupBits->b = 1;
    groupBits->c = 0;
    __construct_array(config + 0x80, (void*)__ct__16soCollisionGroupFv,
                      (void*)fn_27_37D3C, 0x78, 1);
    soArrayVectorCalculator::postInitialize(
        *reinterpret_cast<soArrayVectorCalcInterface*>(config + 0x78), 1, 1);

    *reinterpret_cast<void**>(config + 0xf8) = lbl_74_data_1A60;
    *reinterpret_cast<void**>(config + 0xfc) = lbl_74_data_1A60 + 0x48;
    Bits* hitGroupBits = reinterpret_cast<Bits*>(config + 0x100);
    hitGroupBits->a = 0;
    hitGroupBits->b = 1;
    hitGroupBits->c = 0;
    __construct_array(config + 0x104, (void*)__ct__19soCollisionHitGroupFv,
                      (void*)__dt__19soCollisionHitGroupFv, 0x38, 1);
    soArrayVectorCalculator::postInitialize(
        *reinterpret_cast<soArrayVectorCalcInterface*>(config + 0xfc), 1, 1);

    new (config + 0x13c) soCollisionHitModuleImpl(
        reinterpret_cast<soModuleAccesser*>(yakumono + 0xa8), taskId,
        static_cast<gfTask::Category>(category),
        reinterpret_cast<soArray<soCollisionHitPart>*>(config),
        reinterpret_cast<soArray<soCollisionGroup>*>(config + 0x74),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(config + 0xf8),
        registration, true);
}

static inline void setYakumonoGround(YakumonoInit& init, PlanktonGround* self) {
    init.ground = self;
}

#pragma pool_data on
static const float kZero[1] = { 0.0f };
extern "C" void fn_74_3CC8(PlanktonGround* self) {
    Vec3f first;
    Vec3f second;
    Vec3f size;
    Vec3f delta;
    char* yakumono;
    gfTask::Category category;
    char* config;
    bool valid;
    soEventObserverRegistrationDesc* registration;
    int taskId;

    if (self->initialized == 1)
        return;

    self->shape = static_cast<Shape*>(operator new(0x20, Heaps::StageInstance));
    self->entry = static_cast<ShapeEntry*>(operator new(0x28, Heaps::StageInstance));
    self->list = static_cast<ShapeList*>(operator new(8, Heaps::StageInstance));

    ShapeNode* node = static_cast<ShapeNode*>(operator new(12, Heaps::StageInstance));
    if (node) {
        node->zero = 0;
        node->list = 0;
        node->unused = 0;
    }
    self->node = node;

    ShapeRoot* root = static_cast<ShapeRoot*>(operator new(8, Heaps::StageInstance));
    if (root) {
        root->count = 0;
        root->node = 0;
    }
    self->root = root;

    self->getNodePosition(&first, 0, self->nodeA);
    self->getNodePosition(&second, 0, self->nodeB);
    Vec3fSub_vb75923(&delta, &first, &second);

    size.m_x = delta.m_x;
    size.m_y = delta.m_y;
    size.m_z = delta.m_z;

    self->shape->pos.m_x = kZero[0];
    self->shape->pos.m_y = kZero[0];
    self->shape->pos.m_z = kZero[0];
    self->shape->size.m_x = size.m_x;
    self->shape->size.m_y = size.m_y;
    self->shape->size.m_z = kZero[0];
    self->shape->scale = 1.5f;
    self->shape->flags |= 0x80;

    new (&self->entry->shape) Shape(*self->shape);
    self->entry->count = 1;
    self->entry->zero = 0;
    self->list->entry = self->entry;
    self->list->count = 1;
    self->node->list = self->list;
    self->node->zero = 0;
    self->root->count = 1;
    self->root->node = self->node;

    YakumonoInit init = {0, 0, 16, 0, 0};
    init.ground = self;

    valid = false;
    RuntimeObject* object = getRuntimeObject(self, valid);
    init.object = valid ? object : 0;

    Vec3f position = self->getPos();
    init.position = &position;
    init.shape = self->root;

    yakumono = static_cast<char*>(operator new(0x658, Heaps::StageInstance));
    if (yakumono) {
        fn_27_262728(yakumono, &init, lbl_74_data_2868, lbl_27_bss_384,
                     yakumono + 0x498, yakumono + 0x5ac,
                     lbl_27_bss_598, lbl_27_bss_444);
        *reinterpret_cast<void**>(yakumono + 0x3c) = lbl_74_data_EDC;
        *reinterpret_cast<void**>(yakumono + 0x40) = lbl_74_data_EDC + 0x64;
        *reinterpret_cast<void**>(yakumono + 0x48) = lbl_74_data_EDC + 0x70;
        *reinterpret_cast<void**>(yakumono + 0x54) = lbl_74_data_EDC + 0x84;
        *reinterpret_cast<void**>(yakumono + 0x64) = lbl_74_data_EDC + 0xdc;

        config = yakumono + 0x35c;
        unsigned int flags = *reinterpret_cast<unsigned int*>(yakumono + 0x2c);
        registration = lbl_27_data_54C60;
        taskId = *reinterpret_cast<int*>(yakumono + 0x28);
        category = (gfTask::Category)(unsigned char)(flags >> 7);

        configureHitModule(config, yakumono, taskId, category, registration);

        char* observer = yakumono + 0x500;
        soEventObserverRegistrationDesc* observerRegistration = lbl_27_data_54C60;
        *reinterpret_cast<void**>(observer) = lbl_74_data_18A0;
        *reinterpret_cast<void**>(observer + 4) = lbl_74_data_18A0 + 0x48;
        Bits* observerBits = reinterpret_cast<Bits*>(observer + 8);
        observerBits->a = 0;
        observerBits->b = 1;
        observerBits->c = 0;
        __construct_array(observer + 0x0c, (void*)fn_74_680C,
                          (void*)fn_74_6830, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(observer + 4), 1, 1);

        if (!lbl_74_bss_40) {
            __register_global_object(new (&lbl_74_bss_44) GlobalHolder, (void*)fn_74_4374,
                                     lbl_74_bss_24);
            lbl_74_bss_40 = 1;
        }
        fn_27_26F06C(observer + 0xac, yakumono + 0xa8, observer,
                     lbl_27_bss_5FF4, &lbl_74_bss_44, observerRegistration);

        fn_27_26320C(yakumono);
        fn_27_2632F4(yakumono, init.position, -1.0f, kZero[0]);
    }

    fn_27_264D9C(self, yakumono);
    setReactionFrame__8YakumonoFi(yakumono, 0);
    setCollisionHitOpponentCategory__8YakumonoFib(yakumono, 0x108, false);
    setCollisionHitSelfCatagory__8YakumonoFi(yakumono, 9);
    self->initialized = 1;
}
