#include <types.h>
#include <ft/ft_manager.h>
#include <so/event/so_event_system.h>

#pragma force_active on

struct EventPack {
    void* vtable;
    short id;
    short kind;
    int unit;
    int value;
};

struct Object_vptr_c_base {
    char pad[0xc];
};

class Object_vptr_c : public Object_vptr_c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(unsigned int, unsigned int);
    virtual void slot8();
    virtual void slot9(unsigned short);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual int slot7();
    virtual void slot8();
};

struct FtSub {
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
    virtual int getEvent();
};

extern "C" {
extern char lbl_27_data_261F0[];
extern char lbl_27_data_261B0[];
extern char lbl_27_data_26440[];
extern char __RTTI__11soEventUnit[];

unsigned short fn_27_111AEC(void*);
unsigned int fn_27_111A68(void*, unsigned int);
void fn_27_117344(void*);
void fn_27_157AAC(EventPack*, unsigned int, unsigned int);
void fn_27_157CD0(EventPack*, unsigned int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

inline int getUnit(soEventManager* manager, short kind) {
    Object_vptr_0* unit = (Object_vptr_0*)__dynamic_cast(
        manager->getEventUnit(kind), 0, lbl_27_data_26440,
        __RTTI__11soEventUnit, 0);

    if (unit == 0)
        return 0;

    return unit->slot7();
}

void ftManager::setBeat(int first, int second) {
    short id;
    void* fighter;
    int normalizedFirst;
    EventPack pack2;
    EventPack pack1;
    short eventId;
    int eventResult;
    int playerNo;

    if (first == second) {
        ftEntry* entry = m_entryManager->getEntity(first);
        int normalizedFirst = first;
        if (entry->m_heartSwapEntryId != -1)
            normalizedFirst = entry->m_heartSwapEntryId;

        int recurse;
        if (m_finalStatus == 1 && first != m_finalEntryId) {
            setBeat(first, m_finalEntryId);
            recurse = 1;
        } else {
            recurse = 0;
        }

        if (recurse == 0) {
            ftEntry* target = m_entryManager->getEntity(normalizedFirst);
            fighter = target->m_owner;
            ((Object_vptr_c*)fighter)->slot9(
                (unsigned short)(fn_27_111AEC(fighter) + 1));

            short id = ((FtSub*)&m_eventManageModule)->getEvent();
            int result = 0;
            pack1.id = id;
            pack1.vtable = lbl_27_data_261F0;
            pack1.kind = 0;
            pack1.unit = 0;

            if (id > 0 && id > -1) {
                if (soEventSystem::getInstance()
                        ->getInstanceManager().isContain(id)) {
                    if (soEventSystem::getInstance()
                            ->getManager(pack1.id)
                            ->getObserverCapacity(pack1.kind) == 0) {
                        pack1.unit = result;
                    } else {
                        soEventManager* m1;
                        short k1 = pack1.kind;
                        m1 = soEventSystem::getInstance()->getManager(pack1.id);
                        if (m1->getObserverCapacity(k1) == 0) {
                            result = 0;
                        } else {
                            result = getUnit(m1, k1);
                        }
                        pack1.unit = result;
                    }
                }
            }

            pack1.value = first;
            pack1.vtable = lbl_27_data_261B0;
            fn_27_157CD0(&pack1, normalizedFirst);
        }
    } else {
        unsigned int old;
        ftEntry* firstEntry;
        int normalizedFirst;
        int result;
        unsigned int beat;
        ftEntry* secondEntry;
        short k2;

        secondEntry = m_entryManager->getEntity(second);
        if ((unsigned char)secondEntry->_0xe[1] != 7) {
            firstEntry = m_entryManager->getEntity(first);
            if (secondEntry->m_heartSwapEntryId != -1)
                second = secondEntry->m_heartSwapEntryId;

            normalizedFirst = first;
            if (firstEntry->m_heartSwapEntryId != -1)
                normalizedFirst = firstEntry->m_heartSwapEntryId;

            result = 0;
            beat = m_entryManager->getEntity(normalizedFirst)->m_playerNo;
            fighter = m_entryManager->getEntity(second)->m_owner;
            old = fn_27_111A68(fighter, beat);
            ((Object_vptr_c*)fighter)->slot7(beat, old + 1);
            fn_27_117344(secondEntry);

            id = ((FtSub*)&m_eventManageModule)->getEvent();
            pack2.id = id;
            pack2.vtable = lbl_27_data_261F0;
            pack2.kind = 0;
            pack2.unit = 0;

            if (id > 0 && id > -1) {
                if (soEventSystem::getInstance()
                        ->getInstanceManager().isContain(id)) {
                    if (soEventSystem::getInstance()
                            ->getManager(pack2.id)
                            ->getObserverCapacity(pack2.kind) == 0) {
                        pack2.unit = result;
                    } else {
                        k2 = pack2.kind;
                        soEventManager* m2 = soEventSystem::getInstance()->getManager(pack2.id);
                        if (m2->getObserverCapacity(k2) == 0) {
                            result = 0;
                        } else {
                            result = getUnit(m2, k2);
                        }
                        pack2.unit = result;
                    }
                }
            }

            pack2.value = first;
            pack2.vtable = lbl_27_data_261B0;
            fn_27_157AAC(&pack2, second, normalizedFirst);
            if (m_noDiscretionFinalCount > 0)
                m_noDiscretionFinalCount--;
        }
    }
}
