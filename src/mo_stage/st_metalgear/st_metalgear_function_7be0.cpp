#include <new>
#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_scnobj.h>

class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/so_array_vector_calculator.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct Bits { unsigned int a : 4, b : 2, c : 1, rest : 25; };
struct Raw12 { u32 w[3]; };
typedef grGimmick::HitData Box;
struct BoxEx { Box hit; s32 f20; s32 f24; };
struct Link4 { void* p0; s32 f4; };
struct Link12 { s32 f0; void* p4; s32 f8; };
struct Link8 { s32 f0; void* p4; };
struct Param { void* a; void* b; s32 c; void* d; void* e; };

struct MetalGearGroundFields {
    char pad[0x44];
    nw4r::g3d::ScnObj** m_44;
    char _48[0x1bc - 0x48];
    Box* m_1bc;
    BoxEx* m_1c0;
    Link4* m_1c4;
    Link12* m_1c8;
    Link8* m_1cc;
};

inline void setupBox(MetalGearGroundFields* self, Vec3f* pos, float radius,
                     float lower, float upper, float zero) {
    self->m_1bc->m_startOffsetPos.m_x = zero;
    self->m_1bc->m_startOffsetPos.m_y = lower;
    self->m_1bc->m_startOffsetPos.m_z = -pos->m_z;
    self->m_1bc->m_endOffsetPos.m_x = zero;
    self->m_1bc->m_endOffsetPos.m_y = upper;
    self->m_1bc->m_endOffsetPos.m_z = -pos->m_z;
    self->m_1bc->m_size = radius;
    self->m_1bc->m_nodeIndex |= 0x80;
}

class HitArray : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

extern "C" {
extern char lbl_71_data_3388[];
extern char lbl_71_data_19E8[];
extern char lbl_71_data_1C98[];
extern char lbl_71_data_23C0[];
extern char lbl_71_data_2580[];
extern char lbl_71_data_2758[];
extern char lbl_71_data_2928[];
extern char lbl_27_bss_384[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[];
extern char lbl_71_bss_24[];
extern signed char lbl_71_bss_40;
extern void* lbl_71_bss_44;
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_71_9450(void*);
void fn_71_9E24(void*);
void fn_71_9E48(void*);
void* fn_71_820C(void*, int);
void __register_global_object(void*, void*, void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
}

struct GObj { void* vt; GObj() { vt = 0; vt = lbl_71_data_1C98; } };
#pragma pool_data on
static const float prefix[] = {
    0.0f, -0.75f, 0.75f, 2.0f, 1.0f, 150.0f, 90.0f, 0.01745329238474369f,
    0.5f, 0.8f, 176.0f, 0.0f, 130.0f, 43.0f, 60.0f, 0.7111111283302307f,
    180.0f, -70.0f, 128.0f, 200.0f, 70.0f
};

inline nw4r::g3d::ScnObj* getScene(MetalGearGroundFields* self) {
    bool found = false;
    nw4r::g3d::ScnObj* scene = *self->m_44;
    if (scene != NULL) {
        void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom(reinterpret_cast<int*>(&key)) != 0) {
            found = true;
        }
    }
    if (found) return scene;
    return NULL;
}

extern "C" void fn_71_7BE0(grGimmick* ground) {
    MetalGearGroundFields* self = reinterpret_cast<MetalGearGroundFields*>(ground);
    Vec3f pos;
    int one = 1;
    int zero = 0;

    ground->getNodePosition(&pos, 0, 0ul);

    self->m_1bc = (Box*)::operator new(0x20, Heaps::StageInstance);
    self->m_1c0 = (BoxEx*)::operator new(0x28, Heaps::StageInstance);
    self->m_1c4 = (Link4*)::operator new(8, Heaps::StageInstance);

    Link12* t12 = (Link12*)::operator new(0xC, Heaps::StageInstance);
    if (t12 != NULL) {
        t12->f0 = 0;
        t12->p4 = NULL;
        t12->f8 = 0;
    }
    self->m_1c8 = t12;

    Link8* t8 = (Link8*)::operator new(8, Heaps::StageInstance);
    if (t8 != NULL) {
        t8->f0 = 0;
        t8->p4 = NULL;
    }
    self->m_1cc = t8;

    setupBox(self, &pos, 10.0f, -30.0f, 18.0f, prefix[0]);

    BoxEx* dest = self->m_1c0;
    Box* source = self->m_1bc;
    *(Raw12*)&dest->hit.m_startOffsetPos = *(Raw12*)&source->m_startOffsetPos;
    *(Raw12*)&dest->hit.m_endOffsetPos = *(Raw12*)&source->m_endOffsetPos;
    dest->hit.m_size = source->m_size;
    dest->hit.m_nodeIndex = source->m_nodeIndex;

    self->m_1c0->f20 = one;
    self->m_1c0->f24 = zero;
    self->m_1c4->p0 = self->m_1c0;
    self->m_1c4->f4 = one;
    self->m_1c8->p4 = self->m_1c4;
    self->m_1c8->f0 = zero;
    self->m_1cc->f0 = one;
    self->m_1cc->p4 = self->m_1c8;

    char* object;
    gfTask::Category category;
    char* array;
    bool found;
    soEventObserverRegistrationDesc* desc;
    int taskId;
    Param p = { 0, 0, 16, 0, 0 };
    p.a = self;

    found = false;
    nw4r::g3d::ScnObj* scene = *self->m_44;
    if (scene != NULL) {
        void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom(reinterpret_cast<int*>(&key)) != 0) {
            found = true;
        }
    }
    p.b = found ? scene : NULL;

    Vec3f pos2 = ground->getPos();
    p.d = &pos2;
    p.e = self->m_1cc;

    object = (char*)::operator new(0x658, Heaps::StageInstance);
    if (object != NULL) {
        fn_27_262728(object, &p, lbl_71_data_3388, lbl_27_bss_384,
                     object + 0x498, object + 0x5ac, lbl_27_bss_598,
                     lbl_27_bss_444);

        *(void**)(object + 0x3c) = lbl_71_data_19E8;
        *(void**)(object + 0x40) = lbl_71_data_19E8 + 0x64;
        *(void**)(object + 0x48) = lbl_71_data_19E8 + 0x70;
        *(void**)(object + 0x54) = lbl_71_data_19E8 + 0x84;
        *(void**)(object + 0x64) = lbl_71_data_19E8 + 0xDC;


        array = object + 0x35c;
        unsigned int flags = *(unsigned int*)(object + 0x2c);
        desc = lbl_27_data_54C60;
        taskId = *(int*)(object + 0x28);
        category = (gfTask::Category)(unsigned char)(flags >> 7);

        {
            soCollisionHitPart part((soCollision::Category)7, 0x3ff);
            HitArray* hitArray = reinterpret_cast<HitArray*>(array);
            *reinterpret_cast<void**>(array) = lbl_71_data_2928;
            *reinterpret_cast<void**>(array + 4) = lbl_71_data_2928 + 0x48;
            *reinterpret_cast<unsigned int*>(array + 8) &= 0x01ffffff;
            __construct_array(array + 0xc, fn_71_9450,
                              __dt__18soCollisionHitPartFv, 0x68, 1);

            s32 count = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(array + 4), 1,
                hitArray->isEmpty(), hitArray->isFull(), hitArray->capacity(),
                hitArray->getTopIndex(), hitArray->getLastIndex());
            for (int i = 0; i < count; i++) {
                ((soArray<soCollisionHitPart>*)array)->push(part);
            }
        }

        *reinterpret_cast<void**>(array + 0x74) = lbl_71_data_2758;
        *reinterpret_cast<void**>(array + 0x78) = lbl_71_data_2758 + 0x48;
        Bits* bits2 = reinterpret_cast<Bits*>(array + 0x7c);
        bits2->a = 0;
        bits2->b = 1;
        bits2->c = 0;
        __construct_array(array + 0x80, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(array + 0x78), 1, 1);

        *reinterpret_cast<void**>(array + 0xf8) = lbl_71_data_2580;
        *reinterpret_cast<void**>(array + 0xfc) = lbl_71_data_2580 + 0x48;
        Bits* bits3 = reinterpret_cast<Bits*>(array + 0x100);
        bits3->a = 0;
        bits3->b = 1;
        bits3->c = 0;
        __construct_array(array + 0x104, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(array + 0xfc), 1, 1);

        new (array + 0x13c) soCollisionHitModuleImpl(
            reinterpret_cast<soModuleAccesser*>(object + 0xa8), taskId,
            category, reinterpret_cast<soArray<soCollisionHitPart>*>(array),
            reinterpret_cast<soArray<soCollisionGroup>*>(array + 0x74),
            reinterpret_cast<soArray<soCollisionHitGroup>*>(array + 0xf8), desc,
            true);

        char* extra = object + 0x500;
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        *reinterpret_cast<void**>(extra) = lbl_71_data_23C0;
        *reinterpret_cast<void**>(extra + 4) = lbl_71_data_23C0 + 0x48;
        Bits* bits4 = reinterpret_cast<Bits*>(extra + 8);
        bits4->a = 0;
        bits4->b = 1;
        bits4->c = 0;
        __construct_array(extra + 0xc, fn_71_9E24, fn_71_9E48, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(extra + 4), 1, 1);

        if (lbl_71_bss_40 == 0) {
            GObj* g = new (&lbl_71_bss_44) GObj;
            __register_global_object(g, (void*)fn_71_820C,
                                     lbl_71_bss_24);
            lbl_71_bss_40 = 1;
        }

        fn_27_26F06C(extra + 0xac, object + 0xa8, extra, lbl_27_bss_5FF4,
                     &lbl_71_bss_44, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, p.d, -1.0f, prefix[0]);
    }

    fn_27_264D9C(self, object);
}
