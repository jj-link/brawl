#include <new>
#include <types.h>
#include <nw4r/g3d/g3d_obj.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <so/so_array_vector_calculator.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on

template <class T>
class CollisionArray : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
};

struct PaddedData { char prefix[36]; float a,b,c; char padding[56]; PaddedData(float v) { a=v; b=v; c=v; } };

class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage(void* vtable, const PaddedData&) : table(vtable) {}
};

struct Args20 { void* a; void* b; int c; void* d; void* e; };

struct Bits { unsigned int a:4, b:2, c:1, rest:25; };

extern "C" {
extern char lbl_72_data_A70[];
extern char lbl_72_data_2230[];
extern char lbl_72_data_ABC[];
extern char lbl_72_data_1880[];
extern char lbl_72_data_15D8[];
extern char lbl_72_data_1730[];
extern char lbl_72_data_1B70[];
extern char lbl_72_data_1480[];
extern char lbl_72_data_1340[];
extern char lbl_72_data_D98[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern signed char lbl_72_bss_58;
extern void* lbl_72_bss_5C;
extern char lbl_72_bss_24[];

void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__16soCollisionGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_27_37D3C(void*);
void fn_72_44D8(void*);
void fn_72_436C(void*);
void fn_72_4D84(void*);
void fn_72_4DA8(void*);
void fn_72_2F7C(void*);
void __register_global_object(void*, void*, void*);

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
}

class SceneDescriptor {
    void* table;
public:
    SceneDescriptor() { table = 0; table = lbl_72_data_D98; }
};

#pragma pool_data on
struct BallConstants {
    float prefix[4];
    Args20 defaults;
    float height, radius, one, direction;
};
static const BallConstants initialPool = {
    {0.0f, 20.0f, 176.0f, 0.0f}, {0, 0, 16, 0, 0}, 5.0f, 8.0f, 1.0f, -1.0f
};
static const float initialFloats[4] = {0.0f, 20.0f, 176.0f, 0.0f};

extern "C" void fn_72_2774(char* self) {
    *(void**)(self + 0x188) = operator new(0x20, (Heaps::HeapType)0xF);
    *(void**)(self + 0x18C) = operator new(0x28, (Heaps::HeapType)0xF);
    *(void**)(self + 0x190) = operator new(8, (Heaps::HeapType)0xF);
    char* t = (char*)operator new(0xC, (Heaps::HeapType)0xF);
    if (t != 0) {
        *(int*)(t + 0x0) = 0;
        *(int*)(t + 0x4) = 0;
        *(int*)(t + 0x8) = 0;
    }
    *(char**)(self + 0x194) = t;
    t = (char*)operator new(8, (Heaps::HeapType)0xF);
    if (t != 0) {
        *(int*)(t + 0x0) = 0;
        *(int*)(t + 0x4) = 0;
    }
    *(char**)(self + 0x198) = t;

    soEventObserverRegistrationDesc* desc;
    char* q;
    char* A;
    gfTask::Category category;
    bool found;
    int id1;
    u32 nodeIdx = ((Ground*)self)->getNodeIndex(0, lbl_72_data_A70);

    *(float*)(*(char**)(self + 0x188) + 0x00) = initialFloats[0];
    *(float*)(*(char**)(self + 0x188) + 0x04) = 5.0f;
    *(float*)(*(char**)(self + 0x188) + 0x08) = -*(float*)(*(char**)(self + 0x164) + 0x08);
    *(float*)(*(char**)(self + 0x188) + 0x0C) = initialFloats[0];
    *(float*)(*(char**)(self + 0x188) + 0x10) = 5.0f;
    *(float*)(*(char**)(self + 0x188) + 0x14) = -*(float*)(*(char**)(self + 0x164) + 0x08);
    *(float*)(*(char**)(self + 0x188) + 0x18) = 8.0f;
    struct ShapeFlags { unsigned char active : 1; unsigned char other : 7; };
    ((ShapeFlags*)(*(char**)(self + 0x188) + 0x1C))->active = 1;

    {
        char* d = *(char**)(self + 0x18C);
        char* s = *(char**)(self + 0x188);
        struct ShapePoint { unsigned int words[3]; };
        *(ShapePoint*)(d + 0x00) = *(const ShapePoint*)(s + 0x00);
        *(ShapePoint*)(d + 0x0C) = *(const ShapePoint*)(s + 0x0C);
        *(float*)(d + 0x18) = *(float*)(s + 0x18);
        *(unsigned char*)(d + 0x1C) = *(unsigned char*)(s + 0x1C);
    }
    *(int*)(*(char**)(self + 0x18C) + 0x20) = 1;
    *(int*)(*(char**)(self + 0x18C) + 0x24) = nodeIdx;
    *(void**)(*(char**)(self + 0x190) + 0x00) = *(void**)(self + 0x18C);
    *(int*)(*(char**)(self + 0x190) + 0x04) = 1;
    *(void**)(*(char**)(self + 0x194) + 0x04) = *(void**)(self + 0x190);
    *(int*)(*(char**)(self + 0x194) + 0x00) = 0;
    *(int*)(*(char**)(self + 0x198) + 0x00) = 1;
    *(void**)(*(char**)(self + 0x198) + 0x04) = *(void**)(self + 0x194);

    Args20 sp20 = { 0, 0, 16, 0, 0 };
    sp20.a = self;
    {
        found = false;
        nw4r::g3d::G3dObj* model = **(nw4r::g3d::G3dObj***)(self + 0x44);
        if (model != 0) {
            int* type = (int*)lbl_8040ABD8;
            if (model->IsDerivedFrom((int*)&type) != 0) found = true;
        }
        sp20.b = found ? model : 0;
    }

    Vec3f pos = ((grGimmick*)self)->getPos();
    sp20.d = &pos;
    sp20.e = *(void**)(self + 0x198);

    q = (char*)operator new(0x818, (Heaps::HeapType)0xF);
    if (q != 0) {
        fn_27_262728(q, &sp20, lbl_72_data_2230, q + 0x47C, q + 0x658, q + 0x76C, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(q + 0x3C) = lbl_72_data_ABC;
        *(void**)(q + 0x40) = lbl_72_data_ABC + 0x64;
        *(void**)(q + 0x48) = lbl_72_data_ABC + 0x70;
        *(void**)(q + 0x54) = lbl_72_data_ABC + 0x84;
        *(void**)(q + 0x64) = lbl_72_data_ABC + 0xDC;

        desc = lbl_27_data_54C60;
        A = q + 0x358;
        category = (gfTask::Category)(unsigned char)(*(unsigned int*)(q + 0x2C) >> 7);
        id1 = *(int*)(q + 0x28);
        {
            soCollisionAttackPart sp1D8((soCollision::Category)6, false);
            *(void**)(A + 0x00) = lbl_72_data_1880;
            *(void**)(A + 0x04) = lbl_72_data_1880 + 0x48;
            *(unsigned int*)(A + 0x08) &= 0x01FFFFFF;
            __construct_array(A + 0x0C, fn_72_44D8, __dt__21soCollisionAttackPartFv, 0x90, 1);
            CollisionArray<soCollisionAttackPart>* ai = (CollisionArray<soCollisionAttackPart>*)A;
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)(A + 0x04), 1,
                ai->isEmpty(), ai->isFull(), ai->capacity(), ai->getTopIndex(), ai->getLastIndex());
            for (int i = 0; i < count; ++i) ((soArray<soCollisionAttackPart>*)A)->push(sp1D8);
        }
        {
            *(void**)(A + 0x9C) = lbl_72_data_1730;
            *(void**)(A + 0xA0) = lbl_72_data_1730 + 0x48;
            Bits* ab = (Bits*)(A + 0xA4);
            ab->a = 0; ab->b = 1; ab->c = 0;
            __construct_array(A + 0xA8, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(A + 0xA0), 1, 1);
            soArray<soCollisionAttackAbsolute>* absolutes =
                (soArray<soCollisionAttackAbsolute>*)new (A + 0x120) AbsoluteArrayStorage(lbl_72_data_1B70, PaddedData(1.0f));
            new (A + 0x124) soCollisionAttackModuleImpl((soModuleAccesser*)(q + 0xA8), id1, category, (soArray<soCollisionAttackPart>*)A, (soArray<soCollisionGroup>*)(A + 0x9C), absolutes, desc, true);
        }
        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        char* H = q + 0x51C;
        gfTask::Category hitCategory = (gfTask::Category)(unsigned char)(*(unsigned int*)(q + 0x2C) >> 7);
        int hitId = *(int*)(q + 0x28);
        {
            soCollisionHitPart sp170((soCollision::Category)6, 0x3FF);
            *(void**)(H + 0x00) = lbl_72_data_15D8;
            *(void**)(H + 0x04) = lbl_72_data_15D8 + 0x48;
            *(unsigned int*)(H + 0x08) &= 0x01FFFFFF;
            __construct_array(H + 0x0C, fn_72_436C, __dt__18soCollisionHitPartFv, 0x68, 1);
            CollisionArray<soCollisionHitPart>* hi = (CollisionArray<soCollisionHitPart>*)H;
            int hcount = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)(H + 0x04), 1,
                hi->isEmpty(), hi->isFull(), hi->capacity(), hi->getTopIndex(), hi->getLastIndex());
            for (int i = 0; i < hcount; ++i) ((soArray<soCollisionHitPart>*)H)->push(sp170);
        }
        {
            *(void**)(H + 0x74) = lbl_72_data_1730;
            *(void**)(H + 0x78) = lbl_72_data_1730 + 0x48;
            Bits* hb = (Bits*)(H + 0x7C);
            hb->a = 0; hb->b = 1; hb->c = 0;
            __construct_array(H + 0x80, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(H + 0x78), 1, 1);
            *(void**)(H + 0xF8) = lbl_72_data_1480;
            *(void**)(H + 0xFC) = lbl_72_data_1480 + 0x48;
            Bits* hgb = (Bits*)(H + 0x100);
            hgb->a = 0; hgb->b = 1; hgb->c = 0;
            __construct_array(H + 0x104, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(H + 0xFC), 1, 1);
            new ((void*)(H + 0x13C)) soCollisionHitModuleImpl((soModuleAccesser*)(q + 0xA8), hitId, hitCategory, (soArray<soCollisionHitPart>*)H, (soArray<soCollisionGroup>*)(H + 0x74), (soArray<soCollisionHitGroup>*)(H + 0xF8), hitDesc, true);
        }
        char* A3 = q + 0x6C0;
        soEventObserverRegistrationDesc* desc22 = lbl_27_data_54C60;
        *(void**)(A3 + 0x00) = lbl_72_data_1340;
        *(void**)(A3 + 0x04) = lbl_72_data_1340 + 0x48;
        Bits* b3 = (Bits*)(A3 + 0x08);
        b3->a = 0; b3->b = 1; b3->c = 0;
        __construct_array(A3 + 0x0C, fn_72_4D84, fn_72_4DA8, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(A3 + 0x04), 1, 1);

        if (lbl_72_bss_58 == 0) {
            SceneDescriptor* p = new (&lbl_72_bss_5C) SceneDescriptor;
            __register_global_object(p, (void*)fn_72_2F7C, lbl_72_bss_24);
            lbl_72_bss_58 = 1;
        }
        fn_27_26F06C(A3 + 0xAC, q + 0xA8, A3, lbl_27_bss_5FF4, &lbl_72_bss_5C, desc22);
        fn_27_26320C(q);
        fn_27_2632F4(q, sp20.d, -1.0f, initialFloats[0]);
    }
    fn_27_264D9C(self, q);
}
