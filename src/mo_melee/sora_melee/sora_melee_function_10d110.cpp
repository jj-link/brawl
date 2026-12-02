#include <types.h>
#include <ft/ft_entry_manager.h>
#include <ft/ft_entry.h>
#include <so/so_array.h>
#pragma force_active on

extern "C" s32 fn_27_116F60(ftEntry* entry, u32 flag, u32 unk);
extern "C" void fn_27_116A78(ftEntry* entry, u32 kind, u32 type);

class Owner {
public:
    char pad0[0x6E];
    u8 m_b7 : 1;
    u8 m_b6 : 1;
    u8 m_rest : 6;
    char pad1[0x154 - 0x6F];
    ftEntryManager* m_entryManager;

    bool isTeam() {
        bool r = false;
        if (m_b7 == 1 && m_b6 == 1) {
            r = true;
        }
        return r;
    }
    s32 getTeam(u32 id) {
        return fn_27_116F60(m_entryManager->getEntity(id), isTeam(), 1);
    }
};

extern "C" void fn_27_10D110(Owner* self, s32 id, s32 arg) {
    s32 count;
    ftEntry* entry;
    s32 i;
    count = ((soArrayFixed<ftEntry*>*)((char*)self->m_entryManager + 8))->size();
    for (i = 0; i < count; i++) {
        entry = ((soArrayFixed<ftEntry*>*)((char*)self->m_entryManager + 8))->at(i);
        if (id != entry->m_entryId) {
            if (self->getTeam(id) != self->getTeam(entry->m_entryId)) { fn_27_116A78(entry, 2, arg); }
        }
    }
}
