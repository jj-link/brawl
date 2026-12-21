#include <types.h>
#include <ft/fighter.h>
#include <ft/ft_manager.h>
#include <so/event/so_event_system.h>
#include <ec/ec_mgr.h>
#pragma force_active on

#include <ft/ft_owner.h>

struct FlagBits {
    unsigned char f80:1, f40:1, f20:1, f10:1, f08:1, f04:1, f02:1, f01:1;
};
struct EffectObject { char pad[8]; unsigned int kind : 3; unsigned int low : 29; };
struct Self {
    unsigned int unk0, unk4;
    unsigned char b8, b9, index, bB, state, bD, mode, bF, b10;
    FlagBits flags;
    unsigned char pad12[2];
    unsigned int unk14;
    unsigned char pad18[0x10];
    ftOwner* object;
    void* resource;
    struct Participant {
        int id;
        Fighter* fighter;
    } participants[2];
    unsigned char pad40[0xc];
    Fighter* model;
    unsigned char pad50[8];
    void* arg58;
    unsigned char pad5c[0x1c];
    Vec3f vec;
    unsigned char pad84[0x50];
    float rate;
    unsigned char padD8[0x9c];
    int effect;
    unsigned char pad178[0x18];
    EffectObject* effectObj;
    int effectHandle;
};
inline bool active(Self* self) { return self->flags.f10; }
struct FighterSub {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual int getValue();
};
struct FighterManager { unsigned char pad[0xb4]; FighterSub sub; };

typedef soInstanceManagerFullProperty<ftOutsideEventObserver*> OutsideObserverList;
struct Pack { void* vptr; short a, b; OutsideObserverList* c; int d; };
extern "C" {
extern char lbl_27_data_261B0[], lbl_27_data_261F0[], lbl_27_data_26440[], __RTTI__11soEventUnit[];
void fn_27_1241D8(void*, int);
void fn_27_111B7C(Vec3f*, void*);
float fn_27_111B44(void*);
void fn_27_111BBC(Vec3f*, void*);
int fn_27_112E20(void*);
void fn_27_112E54(void*, int);
void fn_27_114AC0(void*, int);
void fn_27_114D84(void*);
void fn_27_1153BC(void*);
void fn_27_1244CC(void*);
void fn_27_158104(Pack*, int, unsigned char, int);
void fn_27_13FE4C(void*);
void fn_27_13F49C(void*);
void fn_8009EFCC(void*);
void fn_8009EF38(void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}
inline OutsideObserverList* getUnit(soEventManager* manager, short id) {
    soEventUnitWrapper<ftOutsideEventObserver>* unit =
        static_cast<soEventUnitWrapper<ftOutsideEventObserver>*>(
            __dynamic_cast(manager->getEventUnit(id), 0, lbl_27_data_26440, __RTTI__11soEventUnit, 0));
    if (unit == 0) return 0;
    return unit->getObserverListSub();
}
inline OutsideObserverList* getObserverList(soEventManager* manager, short unitId) {
    if (manager->getObserverCapacity(unitId) == 0) return 0;
    return getUnit(manager, unitId);
}
inline OutsideObserverList* getObserverList(soEventManager& manager, short unitId) {
    if (manager.getObserverCapacity(unitId) == 0) return 0;
    return getUnit(&manager, unitId);
}
inline void initPack(Pack* pack, Self* self) {
    soEventManager* manager2;
    OutsideObserverList* result;
    unsigned int unk4;
    short id = (short)((FighterSub*)((char*)g_ftManager + 0xb4))->getValue();
    unk4 = self->unk4;
    result = 0;
    pack->vptr = lbl_27_data_261F0;
    pack->a = id;
    pack->b = 0;
    pack->c = 0;
    if (id > 0 && id > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(id)) {
            if (soEventSystem::getInstance()->getManager(pack->a)->getObserverCapacity(pack->b) == 0) {
                pack->c = result;
            } else {
                struct EventLookup { soEventManager* manager; short unitId; };
                EventLookup lookup;
                lookup.unitId = pack->b;
                soEventManager* manager = soEventSystem::getInstance()->getManager(pack->a);
                short unitId = lookup.unitId;
                result = getObserverList(manager, unitId);
                pack->c = result;
            }
        }
    }
    pack->d = unk4;
    pack->vptr = lbl_27_data_261B0;
}
extern "C" void fn_27_1143B0(Self* self) {
    Fighter* fighter;
    Pack pack;
    struct VecStorage { Vec3f pad; Vec3f pos; Vec3f other; } storage;
    ftOwner* object;
    switch (self->state) {
    case 1: {
        fn_27_1241D8(self->resource, 0);
        object = self->object;
        float frame = object->getStartDamage();
        object->setDamage(frame, false);
        fn_27_111B7C(&storage.pos, self->object);
        float scale = fn_27_111B44(self->object);
        if (self->mode & 1) {
            fn_27_111BBC(&storage.other, self->object);
            self->model->trainerStart(scale, &storage.other, &storage.pos, 0, false);
        } else if (self->mode & 2) {
            struct StartParams { Fighter* fighter; ftOwner* owner; };
            StartParams params = {self->participants[0].fighter, self->object};
            params.fighter->start(&storage.pos, scale, params.owner->getDamage(), 0, 0);
            if (fn_27_112E20(self->object) == 0) {
                struct StartParams { Fighter* fighter; ftOwner* owner; };
                StartParams params = {self->participants[1].fighter, self->object};
                params.fighter->start(&storage.pos, scale, params.owner->getDamage(), 0, 0);
            }
        } else {
            unsigned int index = self->index;
            struct StartParams { Fighter* fighter; ftOwner* owner; };
            StartParams params = {self->participants[index].fighter, self->object};
            params.fighter->start(&storage.pos, scale, params.owner->getDamage(), 0, 0);
        }
        fn_27_1241D8(self->resource, 1);
        self->bF = 6;
        break;
    }
    case 2: {
        fn_27_1241D8(self->resource, 0);
        object = self->object;
        object->setDamage(object->getStartDamage(), false);
        fn_27_114AC0(self, 0);
        fn_27_1241D8(self->resource, 1);
        self->bF = 6;
        break;
    }
    case 5: {
        fn_27_1241D8(self->resource, 0);
        object = self->object;
        object->setDamage(object->getStartDamage(), false);
        fn_27_114AC0(self, 1);
        fn_27_1241D8(self->resource, 1);
        self->bF = 6;
        break;
    }
    case 3: {
        fn_27_1241D8(self->resource, 0);
        object = self->object;
        object->setDamage(object->getStartDamage(), false);
        fn_27_112E54(self->object, 1);
        fn_27_114D84(self);
        if (self->bF != 3) {
            fn_27_1241D8(self->resource, 1);
            self->bF = 6;
        }
        break;
    }
    case 4: {
        fn_27_1241D8(self->resource, 0);
        object = self->object;
        float frame = object->getStartDamage();
        object->setDamage(frame, false);
        fn_27_111B7C(&storage.pad, self->object);
        float scale = fn_27_111B44(self->object);
        if (self->mode & 1) {
            self->model->trainerRestart((float*)&storage.pad, true, false);
        } else if (self->mode & 2) {
            struct StartParams { Fighter* fighter; ftOwner* owner; };
            StartParams params = {self->participants[0].fighter, self->object};
            params.fighter->start(&storage.pad, scale, params.owner->getDamage(), 1, 1);
            if (fn_27_112E20(self->object) == 0) {
                struct StartParams { Fighter* fighter; ftOwner* owner; };
                StartParams params = {self->participants[1].fighter, self->object};
                params.fighter->start(&storage.pad, scale, params.owner->getDamage(), 1, 1);
            }
        } else {
            unsigned int index = self->index;
            struct StartParams { Fighter* fighter; ftOwner* owner; };
            StartParams params = {self->participants[index].fighter, self->object};
            params.fighter->start(&storage.pad, scale, params.owner->getDamage(), 1, 1);
        }
        fn_27_1241D8(self->resource, 1);
        self->bF = 6;
        break;
    }
    case 6:
        fn_27_1241D8(self->resource, 1);
        fn_27_1153BC(self);
        fn_27_1241D8(self->resource, 0);
        self->bF = 6;
        break;
    case 7: {
        fn_27_1241D8(self->resource, 0);
        if ((unsigned int)active(self) == 1 && self->b9 != 0xff) {
            initPack(&pack, self);
            unsigned char index = self->index;
            fn_27_158104(&pack, (int)self->arg58, index, self->participants[index].id);
            fn_27_1244CC(self->resource);
        }
        self->rate = self->object->getDamage();
        {
            unsigned char index = self->index;
            self->participants[index].fighter->change(&self->vec, self->unk14);
        }
        if ((unsigned int)active(self) == 1) {
            EffectObject* eo = self->effectObj;
            if (eo) {
                eo->kind = 1;
                fn_8009EFCC(self->effectObj);
                fn_8009EF38(self->effectObj);
            }
            self->effectHandle = -1;
            if (self->effect) {
                g_ecMgr->endEffect((unsigned int)self->effect);
                self->effect = 0;
            }
            fn_27_13FE4C(&self->vec);
            fn_27_13F49C(&self->vec);
            self->flags.f10 = 0;
        }
        fn_27_1241D8(self->resource, 1);
        self->bF = 6;
        break;
    }
    }
    self->flags.f02 = 0;
}
