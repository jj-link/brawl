#include <new>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <sr/sr_common.h>

class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_51_data_4B10[], lbl_27_bss_384[], lbl_27_bss_598[];
extern char lbl_27_bss_444[], lbl_51_data_310C[], lbl_51_data_40B0[];
extern char lbl_51_data_3EE0[], lbl_51_data_3D08[], lbl_51_data_3B48[];
extern char lbl_51_data_1738[], lbl_51_bss_150[], lbl_27_bss_5FF4[];
extern int lbl_8040ABD8[];
extern signed char lbl_51_bss_58;
extern void* lbl_51_bss_5C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void* __construct_new_array(void*, void (*)(void*), void*, unsigned long, int);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_51_D330(void*);
void fn_51_583C(void*);
void fn_51_6254(void*);
void fn_51_6278(void*);
void fn_51_4A00(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __register_global_object(void*, void*, void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
}

struct GlobalObject {
    void* vtable;

    GlobalObject() {
        vtable = 0;
        vtable = lbl_51_data_1738;
    }
};

struct PosVec {
    float x, y, z;
};

struct PositionData {
    PosVec a;
    PosVec b;
    float g;
    unsigned char flag : 1;
    unsigned char remaining : 7;
};

struct PositionEntry {
    PositionData data;
    int count;
    void* value;
};

struct PositionLink {
    PositionEntry* entry;
    int count;
};

struct PositionNode {
    int index;
    PositionLink* link;
    int extra;
};

struct PositionList {
    int count;
    PositionNode* nodes;
};

struct InitData {
    void* owner;
    nw4r::g3d::G3dObj* scene;
    int value;
    Vec3f* position;
    PositionList* list;
};

struct JungleConstants {
    float one;
    float zero;
    float six;
    float epsilon;
    InitData init;
    float radius;
    float initialScale;
};

extern "C" const JungleConstants lbl_51_rodata_E0;

struct ArrayBits {
    unsigned int top : 6;
    unsigned int size : 3;
    unsigned int full : 1;
    unsigned int rest : 22;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct HitStorage {
    void* vt;
    void* calc;
    unsigned int flags;
    char parts[0xd0];
    void* vt2;
    void* calc2;
    ArrayBits bits2;
    char groups[0xf0];
    void* vt3;
    void* calc3;
    ArrayBits bits3;
    char hitgroups[0x70];
    char impl[0x68];
};

struct OtherStorage {
    void* vt;
    void* calc;
    ArrayBits bits;
    char elements[0x140];
};

#pragma pool_data on
static const float kOne[1] = { 1.0f };
static const float kZero[1] = { 0.0f };
static const float kSix[1] = { 6.0f };
static const float kEps[1] = { 0.001f };

extern "C" void fn_51_CCF8(char* self) {
    nw4r::g3d::G3dObj* scene;
    bool valid;
    (void)kOne;
    (void)kZero;
    (void)kSix;
    (void)kEps;
    PositionData*& positions = *(PositionData**)(self + 0x180);
    PositionEntry*& entries = *(PositionEntry**)(self + 0x184);
    PositionLink*& links = *(PositionLink**)(self + 0x188);
    PositionNode*& nodes = *(PositionNode**)(self + 0x18c);
    PositionList*& list = *(PositionList**)(self + 0x190);

    positions = (PositionData*)operator new[](0x40, Heaps::StageInstance);
    entries = (PositionEntry*)operator new[](0x50, Heaps::StageInstance);
    links = (PositionLink*)operator new[](0x10, Heaps::StageInstance);
    nodes = (PositionNode*)__construct_new_array(
        operator new[](0x28, Heaps::StageInstance), fn_51_D330, 0, 0xc, 2);
    PositionList* newList = (PositionList*)operator new(8, Heaps::StageInstance);
    if (newList) {
        newList->count = 0;
        newList->nodes = 0;
    }
    list = newList;

    for (int i = 0; i < 2; ++i) {
        positions[i].a.x = kZero[0];
        positions[i].a.y = kZero[0];
        positions[i].a.z = kZero[0];
        positions[i].b.x = kZero[0];
        positions[i].b.y = kZero[0];
        positions[i].b.z = kZero[0];
        positions[i].g = 4.5f;
        positions[i].flag = 1;
        entries[i].data = positions[i];
        entries[i].count = 1;
        entries[i].value = ((void**)self)[0x6a + i];
        links[i].entry = &entries[i];
        links[i].count = 1;
        nodes[i].link = &links[i];
        nodes[i].index = i;
    }
    list->nodes = nodes;
    list->count = 2;
    InitData init = { 0, 0, 16, 0, 0 };
    init.owner = self;
    scene = **(nw4r::g3d::G3dObj***)(self + 0x44);
    valid = false;
    if (scene) {
        int* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = true;
    }
    init.scene = valid ? scene : 0;
    Vec3f position = ((grGimmick*)self)->getPos();
    init.position = &position;
    init.list = list;

    char* object = (char*)operator new(0x810, Heaps::StageInstance);
    if (object) {
        fn_27_262728(object, &init, lbl_51_data_4B10, lbl_27_bss_384,
                     object + 0x5b0, object + 0x764, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(object + 0x3c) = lbl_51_data_310C;
        *(void**)(object + 0x40) = lbl_51_data_310C + 0x64;
        *(void**)(object + 0x48) = lbl_51_data_310C + 0x70;
        *(void**)(object + 0x54) = lbl_51_data_310C + 0x84;
        *(void**)(object + 0x64) = lbl_51_data_310C + 0xdc;

        gfTask::Category category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        HitStorage* h = (HitStorage*)(object + 0x35c);
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        int id = *(int*)(object + 0x28);
        struct HitPartConstructor {
            static inline void build(HitStorage* h) {
            int index;
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            h->vt = lbl_51_data_40B0;
            h->calc = lbl_51_data_40B0 + 0x48;
            h->flags &= 0x3fffff;
            __construct_array(h->parts, fn_51_583C, __dt__18soCollisionHitPartFv, 0x68, 2);
            int last;
            int top;
            int capacity;
            bool full;
            last = ((soArrayVectorAbstract<soCollisionHitPart>*)h)->getLastIndex();
            top = ((soArrayVectorAbstract<soCollisionHitPart>*)h)->getTopIndex();
            capacity = ((soArrayVectorAbstract<soCollisionHitPart>*)h)->capacity();
            full = ((soArrayVectorAbstract<soCollisionHitPart>*)h)->isFull();
            bool empty = ((HitArrayInterface*)h)->isEmpty();
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->calc, 2, empty, full, capacity, top, last);
            for (index = 0; index < count; ++index)
                ((soArray<soCollisionHitPart>*)h)->push(part);
        }
        };
        HitPartConstructor::build(h);

        h->vt2 = lbl_51_data_3EE0;
        h->calc2 = lbl_51_data_3EE0 + 0x48;
        h->bits2.top = 0;
        h->bits2.size = 2;
        h->bits2.full = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 2);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc2, 2, 2);

        h->vt3 = lbl_51_data_3D08;
        h->calc3 = lbl_51_data_3D08 + 0x48;
        h->bits3.top = 0;
        h->bits3.size = 2;
        h->bits3.full = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 2);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc3, 2, 2);
        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)h,
            (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        OtherStorage* s;
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s = (OtherStorage*)(object + 0x618);
        s->vt = lbl_51_data_3B48;
        s->calc = lbl_51_data_3B48 + 0x48;
        s->bits.top = 0;
        s->bits.size = 2;
        s->bits.full = 0;
        __construct_array(s->elements, fn_51_6254, fn_51_6278, 0xa0, 2);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 2, 2);

        if (!lbl_51_bss_58) {
            GlobalObject* global = new (&lbl_51_bss_5C) GlobalObject;
            __register_global_object(global, (void*)fn_51_4A00, lbl_51_bss_150);
            lbl_51_bss_58 = 1;
        }
        fn_27_26F06C((char*)s + 0x14c, object + 0xa8, s,
                     lbl_27_bss_5FF4, &lbl_51_bss_5C, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, init.position, -1.0f, kZero[0]);
    }
    fn_27_264D9C(self, object);
}
