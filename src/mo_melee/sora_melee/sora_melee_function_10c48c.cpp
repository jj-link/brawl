#include <types.h>
#include <ft/ft_manager.h>
#include <gm/gm_global.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

struct Object_vptr_4_base {
    char pad[4];
};

class Object_vptr_4 : public Object_vptr_4_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual unsigned long long slot3();
    virtual void* slot4();
};

typedef soEventUnitWrapper<ftOutsideEventObserver> OutsideEventUnit;
typedef soInstanceManagerFullProperty<ftOutsideEventObserver*> OutsideObserverList;
typedef s32 EntryId;
typedef s16 ManagerId;

struct PresenterArgs {
    ManagerId managerId;
    EntryId entryId;
};

struct PresenterState {
    void* vt;
    s16 id1;
    s16 id2;
    OutsideObserverList* cache;

    PresenterState(ManagerId id, s32& unitId);
    OutsideObserverList* getObservers(s32& unitId);
    static OutsideObserverList* getUnit(soEventManager* mgr, s16 unitId);
    static bool contains(ManagerId id) {
        return soEventSystem::getInstance()->getInstanceManager().isContain(id);
    }
};

struct OutsideEventPresenter : PresenterState {
    s32 entryId;

    OutsideEventPresenter(ManagerId id, EntryId entry, s32& unitId);
};

extern "C" {
u32 fn_8004E958(GameGlobal*);
s32 fn_27_112194(void*, void*, void*, void*);
void fn_27_112158(void*, void*, void*, void*);
Object_vptr_4* fn_27_1240B8(ftInput*);
void fn_27_15AEB4(OutsideEventPresenter*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_261F0[];
extern char lbl_27_data_261B0[];
extern char lbl_27_data_26440[];
extern char __RTTI__11soEventUnit[];
}

static inline s32 checkEntry(ftEntry* entry, Object_vptr_4* provider) {
    unsigned long long first;
    unsigned long long second;
    first = provider->slot3();
    second = provider->slot2();
    void* dest = entry->m_owner;
    return fn_27_112194(dest, provider->slot4(), &second, &first);
}

static inline void applyEntry(ftEntry* entry, Object_vptr_4* provider) {
    unsigned long long first;
    unsigned long long second;
    first = provider->slot3();
    second = provider->slot2();
    void* dest = entry->m_owner;
    fn_27_112158(dest, provider->slot4(), &second, &first);
}

static inline ftEntry* getEntry(ftManager* self, s32 index) {
    char* manager = reinterpret_cast<char*>(self->m_entryManager);
    return reinterpret_cast<soArrayFixed<ftEntry*>*>(manager + 8)->at(index);
}

static inline Object_vptr_4* getProvider(ftEntry* entry) {
    return fn_27_1240B8(entry->m_input);
}

static inline EntryId getEntryId(const ftEntry* entry) {
    return entry->m_entryId;
}

inline OutsideObserverList* PresenterState::getUnit(soEventManager* mgr, s16 unitId) {
    OutsideEventUnit* unit = static_cast<OutsideEventUnit*>(
        __dynamic_cast(mgr->getEventUnit(unitId), 0, lbl_27_data_26440,
                       __RTTI__11soEventUnit, 0));
    if (unit == 0) {
        return 0;
    }
    return unit->getObserverListSub();
}

inline OutsideObserverList* PresenterState::getObservers(s32& unitId) {
    unitId = id2;
    soEventManager* mgr = soEventSystem::getInstance()->getManager(id1);
    if (mgr->getObserverCapacity(unitId) == 0) {
        return 0;
    }
    return getUnit(mgr, unitId);
}

inline PresenterState::PresenterState(ManagerId id, s32& unitId) {
    vt = lbl_27_data_261F0;
    id1 = id;
    id2 = 0;
    cache = 0;
    if (id > 0 && id > -1) {
        if (contains(id1)) {
            soEventManager* mgr = soEventSystem::getInstance()->getManager(id1);
            if (mgr->getObserverCapacity(id2) == 0) {
                cache = 0;
            } else {
                cache = getObservers(unitId);
            }
        }
    }
}

inline OutsideEventPresenter::OutsideEventPresenter(ManagerId id, EntryId entry, s32& unitId)
    : PresenterState(id, unitId) {
    vt = lbl_27_data_261B0;
    entryId = entry;
}


extern "C" void fn_27_10C48C(ftManager* self) {
    if (fn_8004E958(g_GameGlobal) == 1 &&
        ((reinterpret_cast<const u8*>(self)[0x6C] >> 4) & 1U) == 1U) {
        s32 count = reinterpret_cast<soArrayFixed<ftEntry*>*>(
            reinterpret_cast<char*>(self->m_entryManager) + 8)->size();
        for (int i = 0; i < count; i++) {
            ManagerId id;
            ftEntry* entry = getEntry(self, i);
            s32 value = reinterpret_cast<s32>(getProvider(entry));
            if (checkEntry(entry, reinterpret_cast<Object_vptr_4*>(value)) == 0) {
                applyEntry(entry, reinterpret_cast<Object_vptr_4*>(value));
                id = self->m_eventManageModule.getManageId();
                OutsideEventPresenter presenter(id, entry->m_entryId, value);
                fn_27_15AEB4(&presenter);
            }
        }
    }
}
