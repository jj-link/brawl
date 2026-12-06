#include <new>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <sr/sr_common.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_51_data_145C[], lbl_51_data_1738[], lbl_51_data_1D08[], lbl_51_data_1E48[];
extern char lbl_51_data_1FA0[], lbl_51_data_20F8[], lbl_51_data_2248[], lbl_51_data_2538[], lbl_51_data_2BF8[];
extern char lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[], lbl_8040ABD8[];
extern char lbl_51_bss_190[];
extern signed char lbl_51_bss_58;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void fn_51_4A00(void*);
void fn_51_583C(void*);
void fn_51_59A8(void*);
void fn_51_6254(void*);
void fn_51_6278(void*);
void fn_27_37D3C(void*);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, int, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
}
struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_51_data_1738; }
};
extern "C" {
extern GlobalObject lbl_51_bss_5C;
void __register_global_object(GlobalObject&, void*, void*);
}
struct Bits { unsigned int a:4, b:2, c:1, rest:25; };
struct GroupStorage { void* vt; void* calc; Bits bits; char elements[0x78]; };
struct HitGroupStorage { void* vt; void* calc; Bits bits; char elements[0x38]; };
struct AttackStorage {
    void* vt; void* calc; unsigned int flags; char parts[0x90];
    GroupStorage groups;
    void* absolutes;
    char impl[0xa0];
};
struct HitStorage {
    void* vt; void* calc; unsigned int flags; char parts[0x68];
    GroupStorage groups;
    HitGroupStorage hitgroups;
    char impl[0x68];
};
struct Storage { void* vt; void* calc; Bits bits; char elements[0xa0]; };
template<class T> class ArrayInterface : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
};
struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];
    PaddedData(float value) { a=value; b=value; c=value; }
};
class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_51_data_2538) {}
};
struct Vector3 { float x, y, z; };
struct Settings {
    Vector3 a, b;
    float c;
    unsigned char flags;
};
struct SettingsExt { Settings base; int one; void* value; };
struct Pair { void* first; int second; };
struct Triple { int first; Pair* second; int third; };
struct Link { int first; Triple* second; };
struct Context { void* owner; void* model; int field; Vec3f* pos; Link* link; };
static inline u32 isModel(nw4r::g3d::G3dObj* object) {
    char* key = lbl_8040ABD8;
    return object->IsDerivedFrom((int*)&key);
}
#pragma pool_data on
static const float kPrefix[8] = { 0.0f, 90.0f, 0.017453292f, 0.5f, 0.8f, 0.0f, 176.0f, 0.0f };
extern "C" void fn_51_140FC(char* self) {
    char* obj;
    soEventObserverRegistrationDesc* desc;
    AttackStorage* a;
    gfTask::Category category;
    int found;
    *(Settings**)(self+0x180) = (Settings*)operator new(0x20, (Heaps::HeapType)15);
    *(SettingsExt**)(self+0x184) = (SettingsExt*)operator new(0x28, (Heaps::HeapType)15);
    *(Pair**)(self+0x188) = (Pair*)operator new(8, (Heaps::HeapType)15);
    Triple* triple = (Triple*)operator new(12, (Heaps::HeapType)15);
    if (triple) { triple->first=0; triple->second=0; triple->third=0; }
    *(Triple**)(self+0x18c)=triple;
    Link* link = (Link*)operator new(8, (Heaps::HeapType)15);
    if (link) { link->first=0; link->second=0; }
    *(Link**)(self+0x190)=link;
    float size, y2, y1, zero;
    zero = kPrefix[0];
    y1 = 2.5f;
    y2 = 12.5f;
    size = 6.0f;
    (*(Settings**)(self+0x180))->a.x = zero;
    (*(Settings**)(self+0x180))->a.y = y1;
    (*(Settings**)(self+0x180))->a.z = zero;
    (*(Settings**)(self+0x180))->b.x = zero;
    (*(Settings**)(self+0x180))->b.y = y2;
    (*(Settings**)(self+0x180))->b.z = zero;
    (*(Settings**)(self+0x180))->c = size;
    (*(Settings**)(self+0x180))->flags |= 0x80;
    (*(SettingsExt**)(self+0x184))->base = **(Settings**)(self+0x180);
    (*(SettingsExt**)(self+0x184))->one = 1;
    (*(SettingsExt**)(self+0x184))->value = *(void**)(self+0xc4);
    (*(Pair**)(self+0x188))->first = *(void**)(self+0x184);
    (*(Pair**)(self+0x188))->second = 1;
    (*(Triple**)(self+0x18c))->second = *(Pair**)(self+0x188);
    (*(Triple**)(self+0x18c))->first = 0;
    (*(Link**)(self+0x190))->first = 1;
    (*(Link**)(self+0x190))->second = *(Triple**)(self+0x18c);

    Context ctx = { 0, 0, 16, 0, 0 };
    ctx.owner = self;
    nw4r::g3d::G3dObj* model = **(nw4r::g3d::G3dObj***)(self+0x44);
    found = 0;
    if (model != 0) {
        if (isModel(model)) found = 1;
    }
    ctx.model = found ? model : 0;
    Vec3f pos = ((grGimmick*)self)->getPos();
    ctx.pos = &pos;
    ctx.link = *(Link**)(self+0x190);
    obj = (char*)operator new(0x818, (Heaps::HeapType)15);
    if (obj) {
        fn_27_262728(obj, &ctx, lbl_51_data_2BF8, obj+0x47c, obj+0x658,
                      obj+0x76c, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(obj+0x3c) = lbl_51_data_145C;
        *(void**)(obj+0x40) = lbl_51_data_145C+0x64;
        *(void**)(obj+0x48) = lbl_51_data_145C+0x70;
        *(void**)(obj+0x54) = lbl_51_data_145C+0x84;
        *(void**)(obj+0x64) = lbl_51_data_145C+0xdc;
        a = (AttackStorage*)(obj+0x358);
        category = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj+0x2c)>>7);
        desc = lbl_27_data_54C60;
        int id = *(int*)(obj+0x28);
        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            a->vt=lbl_51_data_2248;
            a->calc=lbl_51_data_2248+0x48;
            a->flags &= 0x01ffffff;
            __construct_array(a->parts, fn_51_59A8, __dt__21soCollisionAttackPartFv, 0x90, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&a->calc, 1,
                ((ArrayInterface<soCollisionAttackPart>*)a)->isEmpty(),
                ((soArrayVectorAbstract<soCollisionAttackPart>*)a)->isFull(),
                ((soArrayVectorAbstract<soCollisionAttackPart>*)a)->capacity(),
                ((soArrayVectorAbstract<soCollisionAttackPart>*)a)->getTopIndex(),
                ((soArrayVectorAbstract<soCollisionAttackPart>*)a)->getLastIndex());
            for (int i=0; i<count; ++i) ((soArray<soCollisionAttackPart>*)a)->push(part);
        }
        a->groups.vt=lbl_51_data_20F8;
        a->groups.calc=lbl_51_data_20F8+0x48;
        a->groups.bits.a=0; a->groups.bits.b=1; a->groups.bits.c=0;
        __construct_array(a->groups.elements, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&a->groups.calc, 1, 1);
        PaddedData(1.0f);
        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)new (&a->absolutes) AbsoluteArrayStorage;
        new (a->impl) soCollisionAttackModuleImpl((soModuleAccesser*)(obj+0xa8), id, category,
            (soArray<soCollisionAttackPart>*)a, (soArray<soCollisionGroup>*)&a->groups,
            absolutes, desc, true);
        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        HitStorage* h = (HitStorage*)(obj+0x51c);
        gfTask::Category hitCategory = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj+0x2c)>>7);
        int hitId = *(int*)(obj+0x28);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            h->vt=lbl_51_data_1FA0;
            h->calc=lbl_51_data_1FA0+0x48;
            h->flags &= 0x01ffffff;
            __construct_array(h->parts, fn_51_583C, __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->calc, 1,
                ((ArrayInterface<soCollisionHitPart>*)h)->isEmpty(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)h)->isFull(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)h)->capacity(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)h)->getTopIndex(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)h)->getLastIndex());
            for (int i=0; i<count; ++i) ((soArray<soCollisionHitPart>*)h)->push(part);
        }
        h->groups.vt=lbl_51_data_20F8;
        h->groups.calc=lbl_51_data_20F8+0x48;
        h->groups.bits.a=0; h->groups.bits.b=1; h->groups.bits.c=0;
        __construct_array(h->groups.elements, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->groups.calc, 1, 1);
        h->hitgroups.vt=lbl_51_data_1E48;
        h->hitgroups.calc=lbl_51_data_1E48+0x48;
        h->hitgroups.bits.a=0; h->hitgroups.bits.b=1; h->hitgroups.bits.c=0;
        __construct_array(h->hitgroups.elements, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->hitgroups.calc, 1, 1);
        new (h->impl) soCollisionHitModuleImpl((soModuleAccesser*)(obj+0xa8), hitId, hitCategory,
            (soArray<soCollisionHitPart>*)h, (soArray<soCollisionGroup>*)&h->groups,
            (soArray<soCollisionHitGroup>*)&h->hitgroups, hitDesc, true);
        Storage* s = (Storage*)(obj+0x6c0);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt=lbl_51_data_1D08;
        s->calc=lbl_51_data_1D08+0x48;
        s->bits.a=0; s->bits.b=1; s->bits.c=0;
        __construct_array(s->elements, fn_51_6254, fn_51_6278, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);
        if (!lbl_51_bss_58) {
            GlobalObject* object = new (&lbl_51_bss_5C) GlobalObject;
            __register_global_object(*object, (void*)fn_51_4A00, lbl_51_bss_190);
            lbl_51_bss_58=1;
        }
        fn_27_26F06C((char*)s+0xac, obj+0xa8, s, lbl_27_bss_5FF4, &lbl_51_bss_5C, desc2);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, (int)ctx.pos, -1.0f, kPrefix[0]);
    }
    fn_27_264D9C(self, obj);
}
