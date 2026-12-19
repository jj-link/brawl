#include <types.h>
#include <new>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>

class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct GlobalObject {
    void* table;
    GlobalObject();
};

extern "C" {
extern float lbl_62_rodata_F8[];
extern char lbl_62_data_30C8[], lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_62_data_24DC[], lbl_62_data_2C58[], lbl_62_data_16B8[], lbl_62_data_2B00[];
extern char lbl_62_data_29C0[], lbl_62_data_26C0[], lbl_62_bss_138[], lbl_27_bss_5FF4[];
extern char lbl_8040ABD8[];
extern unsigned char lbl_62_bss_144;
extern GlobalObject lbl_62_bss_148;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void* __memcpy(void*, const void*, unsigned long);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_62_9F5C(void*);
void __dt__18soCollisionHitPartFv(void*);
void fn_62_A3E0(void*);
void fn_62_A404(void*);
void fn_62_9A7C(void*);
void __register_global_object(void*, void*, void*);
}

inline GlobalObject::GlobalObject() {
    table = 0;
    table = lbl_62_data_26C0;
}

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct HitStorage {
    void* vt;
    void* calc;
    unsigned int flags;
    char parts[0x68];
    void* vt2;
    void* calc2;
    Bits bits2;
    char groups[0x78];
    void* vt3;
    void* calc3;
    Bits bits3;
    char hitgroups[0x38];
    char impl[0x68];
};

struct Storage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0xA0];
};

class KeyedObj {
public:
    virtual bool slot2(void** key);
};

inline KeyedObj* getKeyedObj(char* self) {
    bool r22 = false;
    KeyedObj* r21 = *(KeyedObj**)(*(char**)(self + 0x44));
    if (r21 != 0) {
        void* key = lbl_8040ABD8;
        if (r21->slot2(&key)) r22 = true;
    }
    if (r22) return r21;
    return 0;
}

struct InitPair {
    void* first;
    void* second;

    InitPair() : first(0), second(0) {}
};

struct InitTriple {
    void* first;
    void* second;
    void* third;

    InitTriple() : first(0), second(0), third(0) {}
};

struct SpArg {
    void* self;
    void* obj;
    int n;
    void* pos;
    void* p;
};

#pragma pool_data on
static const float kPrefix[10] = { 0.0f, 60.0f, 4.0f, 2.0f, 360.0f, 0.017453292f, 0.5f, 0.8f, 176.0f, 0.0f };

extern "C" void fn_62_94B0(char* self) {
    s32 one = 1;
    s32 zero = 0;

    *(void**)(self + 0x17C) = ::operator new(0x20, Heaps::StageInstance);
    *(void**)(self + 0x180) = ::operator new(0x28, Heaps::StageInstance);
    *(void**)(self + 0x184) = ::operator new(8, Heaps::StageInstance);

    *(void**)(self + 0x188) = new (Heaps::StageInstance) InitTriple;
    *(void**)(self + 0x18C) = new (Heaps::StageInstance) InitPair;

    {
        *(f32*)(*(char**)(self + 0x17C) + 0x00) = 5.0f;
        *(f32*)(*(char**)(self + 0x17C) + 0x04) = -2.5f;
        *(f32*)(*(char**)(self + 0x17C) + 0x08) = kPrefix[0];
        *(f32*)(*(char**)(self + 0x17C) + 0x0C) = 20.0f;
        *(f32*)(*(char**)(self + 0x17C) + 0x10) = -7.5f;
        *(f32*)(*(char**)(self + 0x17C) + 0x14) = kPrefix[0];
        *(f32*)(*(char**)(self + 0x17C) + 0x18) = 6.0f;
    }
    {
        u8* flags = *(u8**)(self + 0x17C);
        flags[0x1C] |= 0x80;
        char* dst = *(char**)(self + 0x180);
        char* src = *(char**)(self + 0x17C);
        __memcpy(dst, src, 12);
        __memcpy(dst + 12, src + 12, 12);
        *(f32*)(dst + 0x18) = *(f32*)(src + 0x18);
        *(u8*)(dst + 0x1C) = *(u8*)(src + 0x1C);
    }

    *(s32*)(*(char**)(self + 0x180) + 0x20) = one;
    *(void**)(*(char**)(self + 0x180) + 0x24) = *(void**)(self + 0xC4);
    *(void**)(*(char**)(self + 0x184) + 0x00) = *(void**)(self + 0x180);
    *(s32*)(*(char**)(self + 0x184) + 0x04) = one;
    *(void**)(*(char**)(self + 0x188) + 0x04) = *(void**)(self + 0x184);
    *(s32*)(*(char**)(self + 0x188) + 0x00) = zero;
    *(s32*)(*(char**)(self + 0x18C) + 0x00) = one;
    *(void**)(*(char**)(self + 0x18C) + 0x04) = *(void**)(self + 0x188);

    SpArg arg = { 0, 0, 16, 0, 0 };
    arg.self = self;
    char* obj;
    gfTask::Category category;
    HitStorage* h;
    bool found;
    soEventObserverRegistrationDesc* desc;
    int id;
    nw4r::g3d::G3dObj* model;
    found = false;
    model = **(nw4r::g3d::G3dObj***)(self + 0x44);
    if (model != 0) {
        const void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key)) found = true;
    }
    arg.obj = found ? model : 0;

    Vec3f pos = ((grGimmick*)self)->getPos();
    arg.pos = &pos;
    arg.p = *(void**)(self + 0x18C);

    obj = (char*)::operator new(0x658, Heaps::StageInstance);
    if (obj != 0) {
        fn_27_262728(obj, &arg, lbl_62_data_30C8, lbl_27_bss_384,
                     obj + 0x498, obj + 0x5AC, lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(obj + 0x3C) = lbl_62_data_24DC;
        *(void**)(obj + 0x40) = lbl_62_data_24DC + 0x64;
        *(void**)(obj + 0x48) = lbl_62_data_24DC + 0x70;
        *(void**)(obj + 0x54) = lbl_62_data_24DC + 0x84;
        *(void**)(obj + 0x64) = lbl_62_data_24DC + 0xDC;

        category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2C) >> 7);
        h = (HitStorage*)(obj + 0x35C);
        desc = lbl_27_data_54C60;
        id = *(int*)(obj + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)7, 0x3FF);
            *(void**)h = lbl_62_data_2C58;
            h->calc = lbl_62_data_2C58 + 0x48;
            h->flags &= 0x01FFFFFF;

            __construct_array(h->parts, fn_62_9F5C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);

            soArrayVectorAbstract<soCollisionHitPart>* array =
                (soArrayVectorAbstract<soCollisionHitPart>*)h;
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->calc, 1,
                ((HitArrayInterface*)h)->isEmpty(), array->isFull(),
                array->capacity(), array->getTopIndex(), array->getLastIndex());

            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)h)->push(part);
        }

        h->vt2 = lbl_62_data_16B8;
        h->calc2 = lbl_62_data_16B8 + 0x48;
        h->bits2.a = 0;
        h->bits2.b = 1;
        h->bits2.c = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc2, 1, 1);

        h->vt3 = lbl_62_data_2B00;
        h->calc3 = lbl_62_data_2B00 + 0x48;
        h->bits3.a = 0;
        h->bits3.b = 1;
        h->bits3.c = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc3, 1, 1);

        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(obj + 0xA8), id, category,
            (soArray<soCollisionHitPart>*)h,
            (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        Storage* s = (Storage*)(obj + 0x500);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_62_data_29C0;
        s->calc = lbl_62_data_29C0 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_62_A3E0, fn_62_A404, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if ((signed char)lbl_62_bss_144 == 0) {
            new (&lbl_62_bss_148) GlobalObject;
            __register_global_object(&lbl_62_bss_148, (void*)fn_62_9A7C,
                                     lbl_62_bss_138);
            lbl_62_bss_144 = 1;
        }

        fn_27_26F06C((char*)s + 0xAC, obj + 0xA8, s, lbl_27_bss_5FF4,
                     &lbl_62_bss_148, desc2);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, arg.pos, -1.0f, kPrefix[0]);
    }
    fn_27_264D9C(self, obj);
}
