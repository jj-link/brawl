#include <new>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <types.h>
class soCollisionAttackModule;
#include <yk/yakumono.h>
#include <so/collision/so_collision_hit_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on



extern "C" {
extern char lbl_67_rodata_10[];
extern char lbl_67_data_1F10[], lbl_67_data_C38[], lbl_67_data_1890[], lbl_67_data_1740[];
extern char lbl_67_data_15E8[], lbl_67_data_14A8[], lbl_67_data_EE8[], lbl_67_bss_24[];
extern signed char lbl_67_bss_40;
extern char lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void fn_67_3678(void*);
void fn_67_49E8(void*);
void fn_67_4EBC(void*);
void fn_67_4EE0(void*);
void fn_27_37D3C(void*);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, Vec3f*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);

void setCollisionHitSelfCatagory__8YakumonoFi(void*, int);
}

struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_67_data_EE8; }
};
extern GlobalObject lbl_67_bss_44;
extern "C" void __register_global_object(GlobalObject&, void*, void*);

struct Bits { unsigned int a:4, b:2, c:1, rest:25; };
union FW { float f; u32 w; };
#pragma pack(push, 4)
struct WkVec { union { struct { FW x, y; }; unsigned long long xy; }; FW z; };
#pragma pack(pop)
struct Wk1B4 { WkVec a, b; float a18; unsigned char b1C; };
struct Wk1B8 { WkVec a, b; float a18; unsigned char b1C; char pad1D[3]; s32 a20; s32 a24; };
struct Link2 { void* a; void* b; };
struct Link3 { void* a; void* b; void* c; };
struct Args262728 { void* self; void* r21; s32 n; Vec3f* pos; void* p1c4; };



class Object_vptr_3c_base { public: char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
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
    virtual bool getNodePosition(float* nodePos, u32 sceneModelIndex, u32 nodeIndex);
    char pad40[4];
    void* p44;
    char pad48[0x198 - 0x48];
    unsigned char state;
    char pad199[0x1b4 - 0x199];
    Wk1B4* p1B4;
    Wk1B8* p1B8;
    Link2* p1BC;
    Link3* p1C0;
    Link2* p1C4;
};

class HitSetVt {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual bool s4();
    virtual void s5();
    virtual bool s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(const soCollisionHitPart& part);
    virtual void s11();
    virtual void s12(const soCollisionHitPart& part);
    virtual int s13();
    virtual bool s14();
    virtual int s15();
    virtual bool s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual int s27();
    virtual int s28();
    virtual int s29();
    virtual int s30();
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

#pragma pool_data on
static const float kPrefix[3] = { 0.0f, 1.0f, 5.0f };
static const float kTen[5] = { 10.0f, 4.0f, 0.001f, -6.0f, 6.0f };
static const float kTwoFive[8] = { 2.5f, 90.0f, 0.017453292f, 0.3f, 0.4f, 0.75f, 176.0f, 0.0f };

static inline nw4r::g3d::G3dObj* checkedModel(nw4r::g3d::G3dObj* scene) {
    int valid = 0;
    if (scene) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = 1;
    }
    return valid ? scene : NULL;
}

extern "C" void fn_67_2F38(Object_vptr_3c* self) {
            bool d;
    int count;
    char* obj;
    gfTask::Category category;
    HitSetVt* h;
    s32 flag;

    soEventObserverRegistrationDesc* desc;
    s32 id;
    s32 r25;
    int c, b, a;
#define EARLY_ABC
    float pos[3];

    switch ((s32)self->state) {
    case 4:
        r25 = 4;
        break;
    default:
        r25 = 1;
        break;
    }
    self->getNodePosition(pos, 0, 0);
    switch (self->state) {
    case 0: pos[0] = kTen[0]; break;
    case 1: pos[0] = kTen[0]; break;
    case 2: pos[0] = 15.0f; break;
    case 3: pos[0] = 15.0f; break;
    case 4: pos[0] = 12.0f; break;
    case 5: pos[0] = 14.0f; break;
    case 6: pos[0] = 14.0f; break;
    case 7: pos[0] = 14.0f; break;
    case 8: pos[0] = 15.0f; break;
    }
    switch (self->state) {
    case 0: pos[1] = kTwoFive[0]; break;
    case 1: pos[1] = kTwoFive[0]; break;
    case 2: pos[1] = 2.3f; break;
    case 3: pos[1] = 2.3f; break;
    case 4: pos[1] = 2.2f; break;
    case 5: pos[1] = 2.2f; break;
    case 6: pos[1] = 2.2f; break;
    case 7: pos[1] = 2.2f; break;
    case 8: pos[1] = kTwoFive[0]; break;
    }
    self->p1B4 = (Wk1B4*)operator new(0x20, Heaps::StageInstance);
    self->p1B8 = (Wk1B8*)operator new(0x28, Heaps::StageInstance);
    self->p1BC = (Link2*)operator new(8, Heaps::StageInstance);
    Link3* t = (Link3*)operator new(0xC, Heaps::StageInstance);
    if (t != NULL) {
        t->a = 0;
        t->b = 0;
        t->c = 0;
    }
    self->p1C0 = t;
    Link2* u = (Link2*)operator new(8, Heaps::StageInstance);
    if (u != NULL) {
        u->a = 0;
        u->b = 0;
    }
    self->p1C4 = u;
    self->p1B4->a.x.f = -pos[0];
    self->p1B4->a.y.f = -pos[1];
    self->p1B4->a.z.f = -pos[2];
    self->p1B4->b.x.f = pos[0];
    self->p1B4->b.y.f = -pos[1];
    self->p1B4->b.z.f = -pos[2];
    self->p1B4->a18 = kTwoFive[0];
    self->p1B4->b1C |= 0x80;
    Wk1B8* dst = self->p1B8;
    Wk1B4* src = self->p1B4;
    dst->a = src->a;
    dst->b = src->b;
    dst->a18 = src->a18;
    dst->b1C = src->b1C;
    self->p1B8->a20 = 1;
    self->p1B8->a24 = r25;
    self->p1BC->a = self->p1B8;
    self->p1BC->b = (void*)1;
    self->p1C0->b = self->p1BC;
    self->p1C0->a = 0;
    self->p1C4->a = (void*)1;
    self->p1C4->b = self->p1C0;

    Args262728 args = { NULL, NULL, 0x10, NULL, NULL };
    args.self = self;
    nw4r::g3d::G3dObj* scene = *(nw4r::g3d::G3dObj**)self->p44;
    flag = 0;
    if (scene != NULL) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key)) {
            flag = true;
        }
    }
    args.r21 = flag ? scene : NULL;
    Vec3f gpos = ((grGimmick*)self)->getPos();
    args.pos = &gpos;
    args.p1c4 = self->p1C4;

    obj = (char*)operator new(0x658, Heaps::StageInstance);
    if (obj != NULL) {
        fn_27_262728(obj, &args, lbl_67_data_1F10, lbl_27_bss_384, obj + 0x498, obj + 0x5ac, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(obj + 0x3c) = lbl_67_data_C38;
        *(void**)(obj + 0x40) = lbl_67_data_C38 + 0x64;
        *(void**)(obj + 0x48) = lbl_67_data_C38 + 0x70;
        *(void**)(obj + 0x54) = lbl_67_data_C38 + 0x84;
        *(void**)(obj + 0x64) = lbl_67_data_C38 + 0xdc;

        desc = lbl_27_data_54C60;
        id = *(s32*)(obj + 0x28);
        category = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2c) >> 7);
        h = (HitSetVt*)(obj + 0x35c);
        {
            soCollisionHitPart part((soCollision::Category)7, 0x3ff);
            *(void**)h = lbl_67_data_1890;
            h->calc = lbl_67_data_1890 + 0x48;
            h->flags &= 0x01ffffff;
            __construct_array(h->parts, fn_67_49E8, __dt__18soCollisionHitPartFv, 0x68, 1);
            #if defined(EARLY_A)
            int c, b;
#elif !defined(EARLY_ABC)
            int c, b, a;
#endif
            a = h->s28();
            b = h->s27();
            c = h->s13();
            d = h->s14();
            bool e = h->s4();
            count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&h->calc, 1, e, d, c, b, a);
            for (int i = 0; i < count; i++) {
                h->s10(part);
            }
        }
        h->vt2 = lbl_67_data_1740;
        h->calc2 = lbl_67_data_1740 + 0x48;
        h->bits2.a = 0;
        h->bits2.b = 1;
        h->bits2.c = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc2, 1, 1);
        h->vt3 = lbl_67_data_15E8;
        h->calc3 = lbl_67_data_15E8 + 0x48;
        h->bits3.a = 0;
        h->bits3.b = 1;
        h->bits3.c = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc3, 1, 1);
        new (h->impl) soCollisionHitModuleImpl((soModuleAccesser*)(obj + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)h, (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        Storage* s = (Storage*)(obj + 0x500);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_67_data_14A8;
        s->calc = lbl_67_data_14A8 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_67_4EBC, fn_67_4EE0, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);
        if (!lbl_67_bss_40) {
            GlobalObject* object = new (&lbl_67_bss_44) GlobalObject;
            __register_global_object(*object, (void*)fn_67_3678, lbl_67_bss_24);
            lbl_67_bss_40 = 1;
        }
        fn_27_26F06C((char*)s + 0xac, obj + 0xa8, s, lbl_27_bss_5FF4, &lbl_67_bss_44, desc2);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, args.pos, -1.0f, kPrefix[0]);
    }
    setCollisionHitSelfCatagory__8YakumonoFi(obj, 9);
    fn_27_264D9C(self, obj);
}
