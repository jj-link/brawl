#include <types.h>
#include <new>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_scnmdl.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

extern "C" char lbl_70_data_3080[];
struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_70_data_3080; }
};

extern "C" {
extern char lbl_70_data_4058[], lbl_70_data_2D8C[], lbl_70_data_3788[], lbl_70_data_39E0[];
extern char lbl_70_data_3690[], lbl_70_data_35A8[], lbl_70_bss_24[];
extern char lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[];
extern signed char lbl_70_bss_50;
extern GlobalObject lbl_70_bss_54;
extern unsigned char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void* __nw__FUlQ25Heaps8HeapType(unsigned long, Heaps::HeapType);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__16soCollisionGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void fn_70_89E4(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_70_8F20(void*);
void fn_70_8F44(void*);
void fn_70_7DF8(void*);
void __register_global_object(GlobalObject&, void*, void*);
void getPos__9grGimmickFv(void*, void*);
}

static inline nw4r::g3d::ScnMdl* castModel(nw4r::g3d::ScnMdl* model) {
    bool found = false;
    if (model) {
        const void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key))
            found = true;
    }
    if (found)
        return model;
    return 0;
}

struct Bits { unsigned int a:4, b:2, c:1, rest:25; };

class Class_14370 {
public:
    virtual void fn_27_93100();
    virtual void fn_27_9329C();
    virtual void fn_27_932A0();
    virtual void fn_27_93778();
    virtual bool fn_27_95264();
    virtual void fn_27_93860();
    virtual void fn_27_94198();
    virtual void fn_27_942B4();
    virtual void fn_27_943C4();
    virtual void fn_27_944D4();
    virtual void fn_27_94748(const soCollisionHitPart&);
    virtual void fn_27_9483C();
    virtual void fn_27_94930();
    virtual int fn_27_94E00();
    virtual bool fn_27_94C38();
    virtual void fn_27_93B80();
    virtual void fn_27_93F8C();
    virtual void fn_27_94A40();
    virtual void fn_27_94AA0();
    virtual void fn_27_94AD0();
    virtual void fn_27_94B00();
    virtual void fn_27_94B30();
    virtual void fn_27_94B60();
    virtual void fn_27_94B90();
    virtual void fn_27_94BC0();
    virtual void fn_27_94BF0();
    virtual void fn_27_94C20();
    virtual int fn_27_973EC();
    virtual int fn_27_973F4();
    void* calc; unsigned int flags; char parts[0x68];
    void* vt2; void* calc2; Bits bits2; char groups[0x78];
    void* vt3; void* calc3; Bits bits3; char hitgroups[0x38];
    char impl[0x68];
};

struct Storage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0xa0];
};

struct V3 { u32 w[3]; };
struct Node { V3 a; V3 b; float c; unsigned char f; };
struct Loc { void* a; void* b; int c; void* d; void* e; };
static const float kPrefix[3] = {0.0f, 5.0f, 0.5f};
static const float kNeg[3] = {-1.0f, 0.33333334f, 0.6666667f};

extern "C" void fn_70_7838(char* self) {
    *(void**)(self+0x1ec) = __nw__FUlQ25Heaps8HeapType(0x20, (Heaps::HeapType)0xF);
    *(void**)(self+0x1f0) = __nw__FUlQ25Heaps8HeapType(0x28, (Heaps::HeapType)0xF);
    *(void**)(self+0x1f4) = __nw__FUlQ25Heaps8HeapType(0x8, (Heaps::HeapType)0xF);
    {
        char* p = (char*)__nw__FUlQ25Heaps8HeapType(0xC, (Heaps::HeapType)0xF);
        if (p != 0) {
            *(u32*)(p+0) = 0;
            *(u32*)(p+4) = 0;
            *(u32*)(p+8) = 0;
        }
        *(void**)(self+0x1f8) = p;
    }
    {
        char* p = (char*)__nw__FUlQ25Heaps8HeapType(0x8, (Heaps::HeapType)0xF);
        if (p != 0) {
            *(u32*)(p+0) = 0;
            *(u32*)(p+4) = 0;
        }
        *(void**)(self+0x1fc) = p;
    }

    {
        *(float*)(*(char**)(self+0x1ec)+0x0) = kPrefix[0];
        *(float*)(*(char**)(self+0x1ec)+0x4) = 1.5f;
        *(float*)(*(char**)(self+0x1ec)+0x8) = kPrefix[0];
        *(float*)(*(char**)(self+0x1ec)+0xc) = kPrefix[0];
        *(float*)(*(char**)(self+0x1ec)+0x10) = 1.5f;
        *(float*)(*(char**)(self+0x1ec)+0x14) = kPrefix[0];
        *(float*)(*(char**)(self+0x1ec)+0x18) = 7.0f;
        char* a = *(char**)(self+0x1ec);
        a[0x1c] = (u8)(a[0x1c] | 0x80);
    }
    {
        Node* d = *(Node**)(self+0x1f0);
        Node* s = *(Node**)(self+0x1ec);
        d->a = s->a;
        d->b = s->b;
        d->c = s->c;
        d->f = s->f;
    }
    *(s32*)(*(char**)(self+0x1f0)+0x20) = 1;
    *(void**)(*(char**)(self+0x1f0)+0x24) = *(void**)(self+0xc4);
    *(void**)(*(char**)(self+0x1f4)+0x0) = *(void**)(self+0x1f0);
    *(s32*)(*(char**)(self+0x1f4)+0x4) = 1;
    *(void**)(*(char**)(self+0x1f8)+0x4) = *(void**)(self+0x1f4);
    *(s32*)(*(char**)(self+0x1f8)+0x0) = 0;
    *(s32*)(*(char**)(self+0x1fc)+0x0) = 1;
    *(void**)(*(char**)(self+0x1fc)+0x4) = *(void**)(self+0x1f8);

    Loc loc = {0, 0, 16, 0, 0};
    loc.a = self;
    char* obj;
    gfTask::Category category;
    Class_14370* h;
    bool found;
    soEventObserverRegistrationDesc* desc;
    int id;
    found = false;
    nw4r::g3d::ScnMdl* model = (*(nw4r::g3d::ScnMdl***)(self+0x44))[0];
    if (model != 0) {
        const void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key))
            found = true;
    }
    loc.b = found ? model : 0;

    Vec3f gimmick = ((grGimmick*)self)->getPos();
    loc.d = &gimmick;
    loc.e = *(void**)(self+0x1fc);

    {
        obj = (char*)__nw__FUlQ25Heaps8HeapType(0x658, (Heaps::HeapType)0xF);
        if (obj != 0) {
            fn_27_262728(obj, &loc, lbl_70_data_4058, lbl_27_bss_384,
                obj+0x498, obj+0x5ac, lbl_27_bss_598, lbl_27_bss_444);
            *(void**)(obj+0x3c) = lbl_70_data_2D8C;
            *(void**)(obj+0x40) = lbl_70_data_2D8C+0x64;
            *(void**)(obj+0x48) = lbl_70_data_2D8C+0x70;
            *(void**)(obj+0x54) = lbl_70_data_2D8C+0x84;
            *(void**)(obj+0x64) = lbl_70_data_2D8C+0xdc;
            category = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj+0x2c)>>7);
            h = (Class_14370*)(obj+0x35c);
            desc = lbl_27_data_54C60;
            id = *(int*)(obj+0x28);
            {
                soCollisionHitPart part((soCollision::Category)6, 0x3ff);
                *(void**)h = lbl_70_data_3788;
                h->calc = lbl_70_data_3788+0x48;
                h->flags &= 0x01ffffff;
                __construct_array(h->parts, fn_70_89E4, __dt__18soCollisionHitPartFv, 0x68, 1);
                int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&h->calc, 1, h->fn_27_95264(), h->fn_27_94C38(), h->fn_27_94E00(), h->fn_27_973EC(), h->fn_27_973F4());
                for (int i=0; i<count; ++i) h->fn_27_94748(part);
            }
            h->vt2 = lbl_70_data_39E0;
            h->calc2 = lbl_70_data_39E0+0x48;
            h->bits2.a=0; h->bits2.b=1; h->bits2.c=0;
            __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc2, 1, 1);
            h->vt3 = lbl_70_data_3690;
            h->calc3 = lbl_70_data_3690+0x48;
            h->bits3.a=0; h->bits3.b=1; h->bits3.c=0;
            __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc3, 1, 1);
            new (h->impl) soCollisionHitModuleImpl((soModuleAccesser*)(obj+0xa8), id, category,
                (soArray<soCollisionHitPart>*)h, (soArray<soCollisionGroup>*)&h->vt2,
                (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);
            Storage* s = (Storage*)(obj+0x500);
            soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
            s->vt = lbl_70_data_35A8;
            s->calc = lbl_70_data_35A8+0x48;
            s->bits.a=0; s->bits.b=1; s->bits.c=0;
            __construct_array(s->elements, fn_70_8F20, fn_70_8F44, 0xa0, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);
            if (!lbl_70_bss_50) {
                GlobalObject* object = new (&lbl_70_bss_54) GlobalObject;
                __register_global_object(*object, (void*)fn_70_7DF8, lbl_70_bss_24);
                lbl_70_bss_50 = 1;
            }
            fn_27_26F06C((char*)s+0xac, obj+0xa8, s, lbl_27_bss_5FF4, &lbl_70_bss_54, desc2);
            fn_27_26320C(obj);
            fn_27_2632F4(obj, loc.d, kNeg[0], kPrefix[0]);
        }
        fn_27_264D9C(self, obj);
    }
}
