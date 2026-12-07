// The checker reports four differing instructions and two constant-table relocations.
#include <types.h>
#include <new>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <gf/gf_task.h>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>
#include <so/collision/so_collision_hit_part.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/so_array_vector_calculator.h>
#include <yk/yakumono.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct Ground_base {
    char pad[0x3C];
};

class PlanktonGround : public Ground_base {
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
    virtual void fn_74_A7C4();
    virtual void fn_74_A8A8();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping(unsigned long);
    virtual void setVisibilityAttachedEffect(unsigned long);
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_74_2F84();
    virtual void startup();
    virtual void fn_74_B1D4();
    virtual void fn_74_EFC();
    virtual void fn_74_2F7C();
    virtual void fn_74_2F78();
    virtual void fn_74_2644();
    virtual void fn_74_2F70();
    virtual void fn_74_2F64();
    virtual void fn_74_2F54();
    virtual void fn_74_2F44();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f*, unsigned long, unsigned long);
};

struct Block20 {
    u32 w0, w4, w8, wc, w10, w14;
    f32 f18;
    u8 flags;
};

struct Block28 : Block20 {
    s32 a20;
    s32 a24;
};

struct Pair {
    u32 w0;
    u32 w4;
};

struct Triple {
    u32 w0;
    u32 w4;
    u32 w8;
};

struct Bits {
    unsigned int a : 4, b : 2, c : 1, rest : 25;
};

struct Desc {
    void* self;
    void* cb;
    s32 num;
    Vec3f* pos;
    void* ptr;
};

struct Plankton : public PlanktonGround {
    char pad40[4];
    void* unk44;
    char pad48[0xC4 - 0x48];
    s32 unkC4;
    char padC8[0x1E1 - 0xC8];
    u8 unk1E1;
    char pad1E2[2];
    Block20* unk1E4;
    Block28* unk1E8;
    Pair* unk1EC;
    Triple* unk1F0;
    Pair* unk1F4;
    s32 unk1F8;
};

class SoHitPartArray {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual bool s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30(void*);
    virtual void s34();
    virtual void s38();
    virtual s32 s3C();
    virtual bool s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6C();
    virtual void s70();
    virtual s32 s74();
    virtual s32 s78();

    void* calc;
    u32 flags;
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

struct OtherStorage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0xA0];
};

struct GlobalObject;

extern "C" {
void __dt__18soCollisionHitPartFv(void*, short);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*, short);
void fn_74_5E38(void*);
void fn_74_680C(void*);
void fn_74_6830(void*, short);
void fn_74_4374();
void fn_27_37D3C(void*, short);
void __construct_array(void*, void*, void*, unsigned long, long);
void __register_global_object(void*, void*, void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void setCollisionHitSelfCatagory__8YakumonoFi(void*, long);

extern char lbl_74_data_2868[];
extern char lbl_74_data_EDC[];
extern char lbl_74_data_1E08[];
extern char lbl_74_data_1C38[];
extern char lbl_74_data_1A60[];
extern char lbl_74_data_18A0[];
extern char lbl_74_data_1188[];
extern char lbl_27_bss_384[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[];
extern void* lbl_27_data_54C60;
extern s8 lbl_74_bss_40;
extern GlobalObject lbl_74_bss_44;
extern char lbl_74_bss_48[];
extern char lbl_8040ABD8[];
}

struct GlobalObject {
    void* table;

    GlobalObject() {
        table = 0;
        table = lbl_74_data_1188;
    }
};

#pragma pool_data on
static const float kZero[1] = { 0.0f };
extern "C" void fn_74_A95C(Plankton* self) {
    Vec3f nodeA, nodeB, deltaCopy, delta;
    char* o;
    u8 r28;
    SoHitPartArray* a;
    int found;

    if (self->unk1E1 == 1) {
        return;
    }

    self->unk1E4 = new (Heaps::StageInstance) Block20;
    self->unk1E8 = new (Heaps::StageInstance) Block28;
    self->unk1EC = new (Heaps::StageInstance) Pair;

    Triple* t12 = (Triple*)operator new(0xC, Heaps::StageInstance);
    if (t12 != NULL) {
        t12->w0 = 0;
        t12->w4 = 0;
        t12->w8 = 0;
    }
    self->unk1F0 = t12;

    Pair* t8 = (Pair*)operator new(8, Heaps::StageInstance);
    if (t8 != NULL) {
        t8->w0 = 0;
        t8->w4 = 0;
    }
    self->unk1F4 = t8;

    self->getNodePosition(&nodeA, 0, self->unk1F8);
    self->getNodePosition(&nodeB, 0, self->unkC4);
    Vec3fSub_vb75923(&delta, &nodeA, &nodeB);
    deltaCopy = delta;

    *(f32*)&self->unk1E4->w0 = kZero[0];
    *(f32*)&self->unk1E4->w4 = kZero[0];
    *(f32*)&self->unk1E4->w8 = kZero[0];
    *(f32*)&self->unk1E4->wc = deltaCopy.m_x;
    *(f32*)&self->unk1E4->w10 = deltaCopy.m_y;
    *(f32*)&self->unk1E4->w14 = kZero[0];
    *(f32*)&self->unk1E4->f18 = 1.5f;
    self->unk1E4->flags |= 0x80;

    Block28* target;
    Block20* source = self->unk1E4;
    target = self->unk1E8;
    __memcpy(&target->w0, &source->w0, 12);
    __memcpy(&target->wc, &source->wc, 12);
    target->f18 = source->f18;
    target->flags = source->flags;

    self->unk1E8->a20 = 1;
    self->unk1E8->a24 = 0;
    self->unk1EC->w0 = (u32)self->unk1E8;
    self->unk1EC->w4 = 1;
    self->unk1F0->w4 = (u32)self->unk1EC;
    self->unk1F0->w0 = 0;
    self->unk1F4->w0 = 1;
    self->unk1F4->w4 = (u32)self->unk1F0;

    Desc desc = {0, 0, 16, 0, 0};
    desc.self = self;
    nw4r::g3d::ScnMdl* model = *(nw4r::g3d::ScnMdl**)self->unk44;
    found = false;
    if (model) {
        const void* type = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&type)) {
            found = true;
        }
    }
    desc.cb = found ? model : 0;
    Vec3f pos = reinterpret_cast<grGimmick*>(self)->getPos();
    desc.pos = &pos;
    desc.ptr = self->unk1F4;

    o = (char*)operator new(0x658, Heaps::StageInstance);
    if (o != NULL) {
        fn_27_262728(
            o, &desc, lbl_74_data_2868, lbl_27_bss_384,
            o + 0x498, o + 0x5AC, lbl_27_bss_598, lbl_27_bss_444);

        a = (SoHitPartArray*)(o + 0x35C);

        *(void**)(o + 0x3C) = lbl_74_data_EDC;
        *(void**)(o + 0x40) = lbl_74_data_EDC + 0x64;
        *(void**)(o + 0x48) = lbl_74_data_EDC + 0x70;
        *(void**)(o + 0x54) = lbl_74_data_EDC + 0x84;
        *(void**)(o + 0x64) = lbl_74_data_EDC + 0xDC;

        void* r26 = lbl_27_data_54C60;
        s32 r25 = *(s32*)(o + 0x28);
        r28 = (u8)((*(u32*)(o + 0x2C)) >> 7);

        {
            soCollisionHitPart part(static_cast<soCollision::Category>(7), 0x3FF);

            *(void**)a = lbl_74_data_1E08;
            a->calc = lbl_74_data_1E08 + 0x48;
            a->flags &= 0x01FFFFFF;
            __construct_array(
                a->parts, fn_74_5E38, __dt__18soCollisionHitPartFv, 0x68, 1);

            s32 n = soArrayVectorCalculator::resize(
                reinterpret_cast<soArrayVectorCalcInterface&>(a->calc), 1,
                a->s18(), a->s40(), a->s3C(), a->s74(), a->s78());

            for (s32 i = 0; i < n; i++) {
                a->s30(&part);
            }
        }

        a->vt2 = lbl_74_data_1C38;
        a->calc2 = lbl_74_data_1C38 + 0x48;
        a->bits2.a = 0;
        a->bits2.b = 1;
        a->bits2.c = 0;

        __construct_array(
            a->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            reinterpret_cast<soArrayVectorCalcInterface&>(a->calc2), 1, 1);

        a->vt3 = lbl_74_data_1A60;
        a->calc3 = lbl_74_data_1A60 + 0x48;
        a->bits3.a = 0;
        a->bits3.b = 1;
        a->bits3.c = 0;

        __construct_array(
            a->hitgroups, __ct__19soCollisionHitGroupFv,
            __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            reinterpret_cast<soArrayVectorCalcInterface&>(a->calc3), 1, 1);

        new (a->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(o + 0xA8), r25, (gfTask::Category)r28,
            (soArray<soCollisionHitPart>*)a,
            (soArray<soCollisionGroup>*)&a->vt2,
            (soArray<soCollisionHitGroup>*)&a->vt3,
            (soEventObserverRegistrationDesc*)r26, true);

        OtherStorage* s;
        void* r22 = lbl_27_data_54C60;
        s = (OtherStorage*)(o + 0x500);

        s->vt = lbl_74_data_18A0;
        s->calc = lbl_74_data_18A0 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;

        __construct_array(
            s->elements, fn_74_680C, fn_74_6830, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(
            reinterpret_cast<soArrayVectorCalcInterface&>(s->calc), 1, 1);

        if (lbl_74_bss_40 == 0) {
            new (&lbl_74_bss_44) GlobalObject;
            __register_global_object(
                &lbl_74_bss_44, fn_74_4374, lbl_74_bss_48);
            lbl_74_bss_40 = 1;
        }

        fn_27_26F06C(
            (char*)s + 0xAC, o + 0xA8, s,
            lbl_27_bss_5FF4, &lbl_74_bss_44, r22);
        fn_27_26320C(o);
        fn_27_2632F4(o, desc.pos, -1.0f, kZero[0]);
    }

    fn_27_264D9C(self, o);
    Yakumono* yakumono = reinterpret_cast<Yakumono*>(o);
    yakumono->setReactionFrame(0);
    yakumono->setCollisionHitOpponentCategory(0x108, false);
    setCollisionHitSelfCatagory__8YakumonoFi(o, 9);
    self->unk1E1 = 1;
}
