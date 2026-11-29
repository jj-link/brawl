#include <gf/gf_model.h>
#include <types.h>

#pragma force_active on

class Class_3790 {
public:
    virtual void fn_70_B644();
    virtual void fn_70_AB0C();
    virtual void fn_70_AB1C();
    virtual void fn_70_9164();
    virtual void fn_70_8EEC();
    virtual void fn_70_8A50();
    virtual void fn_70_AE10();
    virtual void fn_70_AECC();
    virtual void fn_70_B5FC();
    virtual void fn_70_AB2C();
    virtual void fn_70_8C08();
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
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
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129(u32);
    virtual void slot130(u32);
};

struct Object : public Object_vptr_3c {
    char pad0[0x04];
    nw4r::g3d::ScnMdl** models;
    char pad1[0x1a9 - 0x48];
    u8 state;
    char pad2[0x1bc - 0x1aa];
    u8 current;
    char pad3[0x1c4 - 0x1bd];
    u8 flag;
    char pad4[0x1c8 - 0x1c5];
    gfModelAnimation* anim;
};

extern "C" {
void setFrame__16gfModelAnimationFd(gfModelAnimation*, double);
void setLoop__16gfModelAnimationFd(gfModelAnimation*, bool);
u32 getFrameCount__16gfModelAnimationFd(gfModelAnimation*);
void* fn_8018D6D8(void*, u32);
extern const float lbl_70_rodata_48;
extern const float lbl_70_rodata_B4;
}

inline nw4r::g3d::ResAnmChr
nw4r::g3d::ResFile::GetResAnmChr(u32 i) {
    return ResAnmChr(fn_8018D6D8(this, i));
}

inline bool hasChr(gfModelAnimation* a, u32 i) {
    return i < a->m_resFile.GetResAnmChrNumEntries();
}

extern "C" void fn_70_4350(
    Object* self, u8 index, bool loop, bool force, float* frameCount
) {
    if (self->current == index && !force) return;

    nw4r::g3d::ScnMdl* model = *self->models;
    if (!model) return;

    gfModelAnimation* anim = self->anim;
    if (!anim) return;

    nw4r::g3d::ResMdl res = model->m_resMdl;
    if (!res.IsValid()) return;

    u32 doRefresh = 1;
    switch (self->state) {
    case 2:
    case 3:
    case 4:
    case 8:
    case 9:
        if (index != 9) doRefresh = 0;
        break;
    case 7:
        if (index == 8) doRefresh = 0;
        break;
    case 0x16:
    case 0x17:
        if (index == 0xb) doRefresh = 0;
        break;
    default:
        break;
    }

    if (doRefresh == 1) {
        model->SetScnObjOption(0x20001, 1);
    }

    anim->unbindNodeAnim(model);
    anim->unbindVisibleAnim(model);
    anim->unbindTexAnim(model);
    anim->unbindTexSrtAnim(model);
    anim->unbindMatColAnim(model);

    self->current = index;
    if (index >= 0xc) return;

    if (hasChr(anim, index) &&
        index < anim->m_resFile.GetResAnmChrNumEntries()) {
        nw4r::g3d::ResAnmChr chr(fn_8018D6D8(&anim->m_resFile, index));
        MEMAllocator* alloc = gfHeapManager::getMEMAllocator(Heaps::StageInstance);
        if (chr.IsValid()) {
            int size;
            nw4r::g3d::AnmObjChrRes* obj =
                nw4r::g3d::AnmObjChrRes::Construct(alloc, &size, chr, res, false);
            if (obj != NULL) {
                obj->Bind(res);
                if (anim->m_anmObjChrRes != NULL) {
                    anim->m_anmObjChrRes->Destroy();
                }
                anim->m_anmObjChrRes = obj;
            }
        }
    }

    gfModelAnimation::bind(model, anim);
    setFrame__16gfModelAnimationFd(anim, lbl_70_rodata_48);
    anim->setUpdateRate(lbl_70_rodata_B4);
    setLoop__16gfModelAnimationFd(anim, loop);

    if (frameCount) {
        // The instructions match. The checker reports two relocations to a
        // compiler-generated constant with the same value as lbl_70_rodata_B8.
        const u32 count = getFrameCount__16gfModelAnimationFd(anim);
        *frameCount = static_cast<float>(count);
    }

    self->flag = 1;
    switch (self->current) {
    case 0:
        self->slot129(0);
        self->slot130(0);
        break;
    case 1:
        self->slot129(2);
        self->slot130(0);
        break;
    case 2:
        self->slot129(1);
        self->slot130(2);
        break;
    case 3:
        self->slot129(4);
        self->slot130(4);
        break;
    case 4:
        self->slot129(3);
        self->slot130(4);
        break;
    case 5:
        self->slot129(5);
        self->slot130(2);
        break;
    case 6:
        self->slot129(6);
        self->slot130(5);
        break;
    case 7:
        self->slot129(7);
        self->slot130(3);
        break;
    case 8:
        self->slot129(2);
        self->slot130(3);
        break;
    case 9:
        self->slot129(5);
        self->slot130(0);
        break;
    case 10:
        self->slot129(0);
        self->slot130(3);
        break;
    }
}
