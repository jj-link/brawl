// Six lines in the compiler diff remain in removeParentArchives.
// The compiler exchanges the registers for the table pointer and archive slot.
#include <types.h>
#include <it/it_manager.h>
#pragma force_active on

extern "C" {
extern s32 lbl_27_rodata_47C8[];
extern s32 lbl_27_data_71BF0[];
extern const u8 lbl_27_data_71EB8[];
extern u32 lbl_27_bss_64A0[];
s32 fn_27_2B24C4(itArchive*);
}

#define FIELD(T, object, offset) (*(T*)((char*)(object) + (offset)))

static inline s32 category(s32 kind) {
    if (kind == -3)
        return 1;
    if (kind < 0 || kind >= 0xB2)
        return -1;
    return lbl_27_data_71BF0[kind];
}

static inline s32 mapped(itManager* self, s32 kind) {
    s32 r;

    if (((u8*)self)[0x14A0]) {
        if (kind == -3)
            return -1;

        if (kind < 0 || kind >= 0xB2)
            r = 0;
        else
            r = lbl_27_data_71EB8[kind];

        if (!r)
            return -1;

        r = category(kind);
        switch (r) {
        case 1:
        case 6:
        case 7:
            return kind;
        }
    }

    return -1;
}

struct ItemTables {
    s32 variants[0xB2];
    char pad2C8[0x648];
    s32 parents[0xB2];
    s16 specialRows[0xB2][7];
};

static inline s32 kindTableEntry(const s32* const& tables, s32 tableOffset, s32 kind) {
    s32 index = kind * sizeof(s32);
    union Pointer {
        u32 address;
        const char* bytes;
    };
    Pointer start, end;
    start.address = (u32)tables + tableOffset + sizeof(s32);
    end.bytes = start.bytes - sizeof(s32);
    const char* begin = end.bytes;
    return *(const s32*)(begin + index);
}

static inline s32 variant(s32 kind, s32 value, const s32* table) {
    bool valid = false;

    if (kind > -1 && kind < 0xB2)
        valid = true;

    if (!valid)
        return 0;

    if (value == 5000)
        return 5000;

    return value & ~(kindTableEntry(table, 0, kind) >> 31);
}

static inline s32 parent(s32 kind, const s32* table) {
    if (kind == -3)
        return kind;
    if (kind < 0 || kind >= 0xB2)
        return kind;
    return ((const s32*)((const char*)table + 0x910))[kind];
}

static inline s32 special(s32 kind, const s32* table) {
    s32 i;
    u32 cached;
    u32* cache = lbl_27_bss_64A0;
    cached = cache[kind];
    if (cached)
        return (cached - 1) == 0;
    s32 offset = kind * 14;
    const char* special = (const char*)table + 0xBD8;
    i = 0;
    const s16* p = (const s16*)(special + offset);

    while (i < 7 && *p != -1) {
        if (*p == -2) {
            cache[kind] = 1;
            return 1;
        }
        ++p;
        ++i;
    }

    cache[kind] = 2;
    return 0;
}

static inline itArchive* find(itManager* self, s32 key, s32 v) {
    for (s32 i = 0; i < static_cast<const soArrayFixed<itArchive*>&>(self->m_itArchiveArrayList).size(); ++i) {
        itArchive* e = static_cast<const soArrayFixed<itArchive*>&>(self->m_itArchiveArrayList).at(i);
        if (e && key == e->m_itKind && v == (s32)e->m_itVariation)
            return e;
    }
    return 0;
}

static inline s32 parentInTable(s32 kind, const s32* lookupTable);

static inline void removeParentArchives(itManager* self, s32 other, const ItemTables* tables) {
    const s32* pt = (const s32*)((const char*)tables + 0x910);
    for (s32 i = 0; i < static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).size(); ++i) {
        itArchive*& slot = static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).at(i);
        itArchive* ent = slot;
        s32 pk = parentInTable(ent->m_itKind, pt);
        if (pk == other) {
            if (fn_27_2B24C4(ent)) {
                static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).erase(i);
                delete slot;
                --i;
            } else {
                slot->m_4 = 1;
            }
        }
    }
}

static inline s32 categoryInTable(s32 kind, const s32* lookupTable) {
    if (kind == -3)
        return 1;
    if (kind < 0 || kind >= 0xB2)
        return -1;
    return lookupTable[kind];
}

static inline s32 parentInTable(s32 kind, const s32* lookupTable) {
    if (kind == -3)
        return kind;
    if (kind < 0 || kind >= 0xB2)
        return kind;
    return lookupTable[kind];
}

static inline void removeParentArchivesUsingTable(
    itManager* self, s32 other, const s32*& lookupTable
) {
    for (s32 i = 0; i < static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).size(); ++i) {
        itArchive*& slot = static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).at(i);
        itArchive* ent = slot;
        s32 pk = parentInTable(ent->m_itKind, lookupTable);
        if (pk == other) {
            if (fn_27_2B24C4(ent)) {
                static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).erase(i);
                delete slot;
                --i;
            } else {
                slot->m_4 = 1;
            }
        }
    }
}

#pragma opt_dead_assignments off
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_27_2A7114(
    itManager* self, s32 kind, s32 value, s32 arg3, s32 arg4
) {
    s32* table;
    s32 key2;
    s32 key;
    s32 v2;
    s32 v;
    s32 other;
    s32 finished;
    const s32* lookupTable;
    itArchive** archiveSlot;
    s32 archiveIndex;
    table = lbl_27_rodata_47C8;
    v = variant(kind, value, table);
    key = kind;

    if (mapped(self, kind) >= 0)
        key = -3;

    itArchive* e = find(self, key, v);
    if (e)
        --e->m_numItemsActive;

    other = arg3;
    if (kind == 0x2A && arg4 != -1)
        other = arg4;

    finished = false;
    if (other != -1) {
        v2 = variant(other, value, table);
        key2 = other;
        if (mapped(self, other) >= 0)
            key2 = -3;

        e = find(self, key2, v2);
        if (e) {
            s32 remaining = e->m_numItemsActive - 1;
            e->m_numItemsActive = remaining;
            finished = remaining <= 0;
        }
    }

    if (category(kind) == 2) {
        s32& count = FIELD(s32, self, 0x10C0);
        if (--count <= 0) {
            FIELD(s32, self, 0x10BC) = -1;
            s32& timer = FIELD(s32, self, 0x10C4);
            if (timer >= 0)
                timer = 30;

            for (s32 i = 0; i < static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).size(); ++i) {
                itArchive*& slot = static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).at(i);
                if (slot && category(slot->m_itKind) == 2) {
                    if (fn_27_2B24C4(slot)) {
                        static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).erase(i);
                        delete slot;
                        --i;
                    } else {
                        slot->m_4 = 1;
                    }
                }
            }
        }
    } else if (category(kind) == 3 || other != arg3) {
        if (other == kind)
            --FIELD(s32, self, 0x1164);

        if (finished) {
            s32 found = 0;
            for (s32 i = 0; i < static_cast<soArray<itManager::ItemInfo>&>(self->m_pokemonInfoArrayList).size(); ++i) {
                if (other == reinterpret_cast<const s32&>(static_cast<soArray<itManager::ItemInfo>&>(self->m_pokemonInfoArrayList).at(i))) {
                    if (!found) {
                        static_cast<soArray<itManager::ItemInfo>&>(self->m_pokemonInfoArrayList).erase(i);
                        s32& index = FIELD(s32, self, 0x1160);
                        if (index > i && index > 0)
                            --index;
                        --i;
                    }
                    ++found;
                }
            }

            if (found == 1) {
                arg3 = (s32)((const char*)table + 0x910);
                for (s32 i = 0; i < static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).size(); ++i) {
                    arg4 = (s32)&static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).at(i);
                    itArchive* ent = (*(itArchive**)arg4);
                    s32 pk = parentInTable(ent->m_itKind, (const s32*)arg3);
                    if (pk == other) {
                        if (fn_27_2B24C4(ent)) {
                            static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).erase(i);
                            delete (*(itArchive**)arg4);
                            --i;
                        } else {
                            ((*(itArchive**)arg4))->m_4 = 1;
                        }
                    }
                }
            }

            s32& timer = FIELD(s32, self, 0x116C);
            if (timer >= 0)
                timer = 16;
        }
    } else if (FIELD(s32, self, 0x50) == 2 && !special(kind, table)) {
        s32 index;

        switch (kind) {
        case 0x46:
            index = 2;
            break;
        case 0xB:
        case 0x17:
        case 0x33:
            index = 1;
            break;
        default:
            switch (category(kind)) {
            case 5:
                index = 2;
                break;
            case 0:
            case 1:
            case 8:
                index = 0;
                break;
            default:
                index = 3;
                break;
            }
            break;
        }

        --((s32*)((char*)self + 0xFF8))[index];
    }

    if (kind == 0x2A)
        --FIELD(s32, self, 0x1168);

    self->m_itemNums[kind]--;
}
