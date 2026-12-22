#include <types.h>
#include <ft/ft_manager.h>
#include <ft/ft_entry_manager.h>
#include <ft/ft_create.h>

#pragma force_active on

struct Class_90D8_base {
    char pad[0x8];
};

class Class_90D8_interface {
public:
    virtual void fn_27_7B274();
    virtual ftEntry*& fn_27_7AC18(int);
    virtual void fn_27_7AC28();
    virtual int fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0(int);
};

class Class_90D8 : public Class_90D8_base, public soArray<ftEntry*> {};

struct EntryFlags {
    u8 high : 1;
    u8 rest : 7;
};

extern "C" {

void fn_27_12AA4C(void*);
void fn_27_10B464(void*, int, int);
void fn_27_1249D0(void*, void*);
void fn_27_124010(void*, int);
void fn_8009EE60(void*, int);
void fn_27_13F500(void*);
void fn_27_124754();

static inline bool entryMatches(const ftEntry* entry, int id) {
    return entry->m_entryId == id;
}

static inline void eraseEntry(Class_90D8* manager, int index, int count, int id) {
    for (; index < count; ++index) {
        if (manager->at(index)->m_entryId == id) {
            manager->erase(index);
            return;
        }
    }
}

void fn_27_1137D4(ftEntry* self) {
    int id;
    int index;
    Class_90D8* manager;
    int count;
    for (u8 i = 0; i < self->m_entryCount; ++i) {
        Fighter* p = self->m_instances[i].m_fighter;
        if (p) {
            fn_27_12AA4C(p);
        }
    }

    u8 j;
    for (j = 0; j < self->m_entryCount; ++j) {
        u8 i = j;
        if (self->m_instances[i].m_fighter) {
            fn_27_10B464(
                g_ftManager,
                self->m_slotIndex,
                self->m_instances[i].m_kind
            );
            fn_27_1249D0(
                &g_ftInstanceManager,
                self->m_instances[i].m_fighter
            );
            self->m_instances[i].m_fighter = 0;
        }
    }

    self->m_entryCount = 0;
    self->m_slotIndex = -1;

    if (self->m_input) {
        fn_27_124010(self->m_input, 1);
        self->m_input = 0;
    }

    if (self->m_owner) {
        delete self->m_owner;
        self->m_owner = 0;
    }

    if (*(void**)((char*)self + 0x190)) {
        fn_8009EE60(*(void**)((char*)self + 0x190), 1);
        *(void**)((char*)self + 0x190) = 0;
    }

    manager = (Class_90D8*)g_ftEntryManager;
    count = (id = self->m_entryId, manager->size());
    eraseEntry(manager, index = 0, count, id);

    self->m_entryId = -1;
    self->_0xe[1] = 7;
    fn_27_13F500((char*)self + 0x78);
    ((EntryFlags*)&self->_0x11)->high = 0;
    fn_27_124754();
}

}
