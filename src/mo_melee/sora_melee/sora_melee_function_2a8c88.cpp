#include <it/it_manager.h>
#include <sr/sr_common.h>
#pragma force_active on


typedef itGenSheetKind Id;
typedef itGenArchive Entry;
typedef itManager Obj;

inline soArray<Entry*>& archiveList(Obj* self) {
    return self->m_genArchiveArrayList;
}

inline Id getId(const Entry* entry) {
    return entry->m_sheetKind;
}

inline Entry* find(Obj* self, const Id& id) {
    for (int i = 0; i < archiveList(self).size(); ++i) {
        Entry* entry = static_cast<const soArray<Entry*>&>(archiveList(self)).at(i);
        if (entry && id.m_stageKind == getId(entry).m_stageKind &&
            static_cast<unsigned int>(id.m_levelId) ==
                static_cast<unsigned int>(getId(entry).m_levelId)) {
            return entry;
        }
    }
    return 0;
}

extern "C" const char* fn_27_2A8B34(Obj*, const Id&);
extern "C" Entry* fn_27_2B2830(Entry*, const Id&, const char*, int);

extern "C" Entry* fn_27_2A8C88(Obj* self, Id id, int arg) {
    Entry* created;
    if ((unsigned int)(*reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 0x4C) - 3) <= 1U) {
        return 0;
    }
    Id lookup;
    Id name;
    Id key;
    lookup = id;
    Entry* entry = find(self, lookup);
    if (entry) {
        if (entry->m_16)
            return 0;
        return entry;
    }
    created = static_cast<Entry*>(operator new(sizeof(Entry), Heaps::ItemResource));
    if (created) {
        name = id;
        key = id;
        created = fn_27_2B2830(created, key, fn_27_2A8B34(self, name), arg);
    }
    entry = created;
    if (!entry)
        return 0;
    archiveList(self).push(entry);
    return entry;
}
