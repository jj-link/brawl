#include <types.h>
#include <it/it_manager.h>
#include <it/it_create.h>
#include <it/it_archive.h>
#include <mt/mt_prng.h>

#pragma force_active on

#define FIELD(T, object, offset) (*(T*)((char*)(object) + (offset)))

extern "C" {
s32 fn_80051A6C();
u16 fn_80051844(u8);
u16 fn_800516F0();
void fn_80056DB0(s32);
s32 fn_27_2A5EE0(itManager*, s32, s32, s32);
void fn_27_2A96F4(itManager*, s32, s32);
}

extern s32 lbl_27_rodata_47C8[];
extern const u8 lbl_27_data_71EB8[];
extern s32 lbl_27_data_71BF0[];
extern u32 lbl_27_bss_64A0[];

static inline s32 kindTableEntry(const s32* const& tables, s32 tableOffset, s32 kind) {
    s32 index = kind * sizeof(s32);
    union Ptr { u32 raw; const char* ptr; };
    Ptr start, end;
    start.raw = (u32)tables + tableOffset + sizeof(s32);
    end.ptr = start.ptr - sizeof(s32);
    const char* begin = end.ptr;
    return *(const s32*)(begin + index);
}

static inline s32 category(s32 kind) {
    if (kind == Item_Common) return 1;
    if (kind < 0 || kind >= NUM_IT_KINDS) return -1;
    return lbl_27_data_71BF0[kind];
}

static inline s32 commonKind(itManager* self, s32 kind) {
    if (FIELD(u8, self, 0x14A0)) {
        if (kind == Item_Common) return -1;
        u8 enabled;
        if (kind < 0 || kind >= NUM_IT_KINDS) enabled = 0;
        else enabled = lbl_27_data_71EB8[kind];
        if (!enabled) return -1;
        switch (category(kind)) {
        case 1: case 6: case 7:
            return kind;
        }
    }
    return -1;
}

static inline s32 hasSpecial(const s32* table, s32 kind) {
    s32 i;
    u32 cached;
    u32* cache = lbl_27_bss_64A0;
    cached = cache[kind];
    if (cached) return (cached - 1) == 0;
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

#pragma opt_dead_assignments off
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_loop_invariants off
extern "C" BaseItem* fn_27_2A66B8(itManager* self, Vec3f* safePos, Vec3f* pos,
    s32 kind, s32 variation, s32 owner, s32 teamOwner, soResourceModule* resource,
    f32 lr, u8 group, s32 brresId, s32 texIndex, s32 texId, s32 teamNo) {
    s32* table = lbl_27_rodata_47C8;
    itArchive* entry;
    itArchive* archive;
    s32 parentKind;
    itArchive* parent;
    BaseItem* item;
    itCreate create;
    if (FIELD(s32, self, 0x4C) != 6) return NULL;
    if (FIELD(u8, self, 0xBC)) return NULL;

    if (variation == 5000) {
        switch (kind) {
        case Item_Food: {
            s32 n;
            s32 valid = 0;
            if (kind > -1 && kind < NUM_IT_KINDS) valid = 1;
            if (!valid) n = 0;
            else {
                s32 t = kindTableEntry(table, 0, kind);
                s32 sign = t >> 31;
                n = (sign ^ t) - sign;
            }
            variation = randi(n - 1);
            break;
        }
        case Item_CD:
            variation = 0;
            if (!FIELD(u8, self, 0xBD) && fn_80051A6C()) {
                if (FIELD(s32, self, 0x11A0) & 0x80000) {
                    kind = Item_Sticker;
                    variation = fn_80051844((u8)FIELD(s32, self, 0x14B0));
                } else return NULL;
            }
            break;
        case Item_Sticker:
            variation = fn_80051844((u8)FIELD(s32, self, 0x14B0));
            break;
        case Item_Trophy:
            variation = fn_800516F0();
            break;
        case Item_Crate: case Item_RollingCrate: case Item_Barrel:
            variation = self->m_crateVariation;
            break;
        default:
            variation = 0;
            break;
        }
    } else if (kind == Item_Sticker && variation == 0) {
        variation = fn_80051844((u8)FIELD(s32, self, 0x14B0));
    } else if (kind == Item_Trophy && variation == 0) {
        variation = fn_800516F0();
    }

    if (kind == Item_Dragoon_Part) {
        if (variation == 0 && (FIELD(s32, self, 0x1494) & 2)) variation = 1;
        if (variation == 1 && (FIELD(s32, self, 0x1494) & 4)) variation = 2;
        if (variation == 2 && (FIELD(s32, self, 0x1494) & 8)) variation = 0;
        if (variation == 0 && (FIELD(s32, self, 0x1494) & 2)) return NULL;
    }
    if (!fn_27_2A5EE0(self, kind, variation, 1)) return NULL;
    {
    s32 key;
    s32 valid = 0;
    if (kind > -1 && kind < NUM_IT_KINDS) valid = 1;
    if (!valid) key = 0;
    else if (variation == 5000) key = 5000;
    else key = variation & ~(kindTableEntry(table, 0, kind) >> 31);
    s32 i;
    s32 wanted = kind;
    if (commonKind(self, kind) >= 0) wanted = Item_Common;
    for (i = 0; i < ((const soArrayFixed<itArchive*>&)self->m_itArchiveArrayList).size(); ++i) {
        entry = ((const soArrayFixed<itArchive*>&)self->m_itArchiveArrayList).at(i);
        if (entry && wanted == entry->m_itKind && key == (s32)entry->m_itVariation)
            { archive = entry; goto archiveFound; }
    }
    archive = NULL;
    }
archiveFound:
    if (!archive) return NULL;
    parent = NULL;
    if (kind == Item_Common) parentKind = kind;
    else if (kind < 0 || kind >= NUM_IT_KINDS) parentKind = kind;
    else {
        parentKind = kindTableEntry(table, 0x910, kind);
    }
    if (parentKind != -1) {
    {
    s32 key;
    s32 valid = 0;
    if (parentKind > -1 && parentKind < NUM_IT_KINDS) valid = 1;
    if (!valid) key = 0;
    else if (variation == 5000) key = 5000;
    else key = variation & ~(kindTableEntry(table, 0, parentKind) >> 31);
    s32 i;
    s32 wanted = parentKind;
    if (commonKind(self, parentKind) >= 0) wanted = Item_Common;
    for (i = 0; i < ((const soArrayFixed<itArchive*>&)self->m_itArchiveArrayList).size(); ++i) {
        itArchive* entry = ((const soArrayFixed<itArchive*>&)self->m_itArchiveArrayList).at(i);
        if (entry && wanted == entry->m_itKind && key == (s32)entry->m_itVariation)
            { parent = entry; goto parentFound; }
    }
    parent = NULL;
    }
parentFound:
        if (!parent) return NULL;
    }

    create.m_index = ++self->m_numItems;
    create.m_createOwnerTaskId = owner;
    create.m_teamOwnerTaskId = teamOwner;
    create.m_kind = (itKind)kind;
    create.m_variation = variation;
    create.m_safePos = safePos;
    create.m_pos = pos;
    create.m_lr = lr;
    create.m_teamNo = teamNo;
    create.m_resourceModule = resource;
    create.m_groupNo = group;
    create.m_brresId = brresId;
    create.m_texResIndex = texIndex;
    create.m_texResId = texId;
    item = self->createItemInstance(&create);
    if (!item) return NULL;

    ++self->m_itemNums[kind];
    if (archive) ++archive->m_numItemsActive;
    if (parent) {
        ++parent->m_numItemsActive;
        if (parentKind == kind && category(kind) == 3) {
            ++FIELD(s32, self, 0x1164);
            switch (kind) {
            case 0x7C: fn_80056DB0(0); break;
            case 0x63: fn_80056DB0(1); break;
            case 0x70: fn_80056DB0(2); break;
            }
        }
    }

    if (FIELD(s32, self, 0x50) == 2 && !hasSpecial(table, kind)) {
        s32 bucket;
        switch (kind) {
        case Item_Subspace_Trophy: bucket = 2; break;
        case Item_CD: case Item_Trophy: case Item_Sticker: bucket = 1; break;
        default:
            switch (category(kind)) {
            case 5: bucket = 2; break;
            case 0: case 1: case 8: bucket = 0; break;
            default: bucket = 3; break;
            }
            break;
        }
        ++((s32*)((char*)self + 0xFF8))[bucket];
    }
    if (category(kind) == 2) ++FIELD(s32, self, 0x10C0);
    if (kind == Item_PokeBall) ++FIELD(s32, self, 0x1168);
    else if (kind == Item_Dragoon_Part) fn_27_2A96F4(self, variation, 1);
    else if (kind == Item_Dragoon_Set)
        FIELD(s32, self, 0x1494) = (FIELD(s32, self, 0x1494) & ~1) | 0x10;
    return item;
}
#pragma opt_loop_invariants reset
#pragma opt_lifetimes reset
