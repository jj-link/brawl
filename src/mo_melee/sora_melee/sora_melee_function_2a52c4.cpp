#pragma force_active on

#include <types.h>
#include <it/it_manager.h>

extern "C" void fn_27_2A7970(itManager*, BaseItem*, s32, s32);

extern s32 lbl_27_data_71BF0[];
extern const s32 lbl_27_rodata_50D8[];

template <class T>
static inline soArray<T>& asArray(soArray<T>& array) {
    return array;
}

static inline soArray<itKind>& pokemonQueue(itManager* manager) {
    return reinterpret_cast<soArray<itKind>&>(manager->m_pokemonInfoArrayList);
}

static inline s32 getPokemonKind(s32 kind) {
    if (kind == -3)
        return kind;
    if (kind < 0 || kind >= 0xb2)
        return kind;
    return lbl_27_rodata_50D8[kind];
}

static inline void removePokemon(itManager* self, s32 top) {
    const s32* table = lbl_27_rodata_50D8;
    s32 i = 0;
    while (i < static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).size()) {
        BaseItem*& pe = static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).at(i);
        BaseItem* it = pe;
        if (it != 0) {
            s32 k = it->m_kind;
            s32 m;
            if (k == -3)
                m = k;
            else if (k < 0 || k >= 0xb2)
                m = k;
            else
                m = table[k];

            if (top == m || k == 0x2a) {
                static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).erase(i);
                fn_27_2A7970(self, pe, 0, 1);
                i--;
            }
        }
        i++;
    }
}

extern "C" s32 fn_27_2A52C4(itManager* self, itKind kind) {
    s32 found;
    s32 state = *reinterpret_cast<s32*>(reinterpret_cast<char*>(self) + 0x4c);
    if ((u32)(state - 3) <= 1u)
        return 0;
    if (state == 7)
        return 0;

    s32 mapped;
    if (kind == -3)
        mapped = 1;
    else if (kind < 0 || kind >= 0xb2)
        mapped = -1;
    else
        mapped = lbl_27_data_71BF0[kind];

    if (mapped != 3)
        return 0;

    if (reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).size() < 5) {
        s32 capacity = reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).capacity();
        if (reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).size() < capacity)
            goto preload;
    }
    {
        s32 top = reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).at(0);
        s32 count = self->m_nextPokemonIndex;
        if (count > 0 && count > 0)
            self->m_nextPokemonIndex = count - 1;
        reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).erase(0);

        s32 i = 0;
        while (i < static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).size()) {
            BaseItem*& pe = static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).at(i);
            BaseItem* it = pe;
            if (it != 0) {
                s32 k = it->m_kind;
                s32 m = getPokemonKind(k);

                if (top == m || k == 0x2a) {
                    static_cast<soArray<BaseItem*>&>(self->m_itemArrayList).erase(i);
                    fn_27_2A7970(self, pe, 0, 1);
                    i--;
                }
            }
            i++;
        }

        bool found = false;
        s32 j = 0;
        while (j < static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).size()) {
            itArchive* a = static_cast<soArray<itArchive*>&>(self->m_itArchiveArrayList).at(j);
            if (a != 0) {
                s32 k = a->m_itKind;
                s32 m = getPokemonKind(k);

                if (top == m) {
                    a->m_4 = 1;
                    found = true;
                }
            }
            j++;
        }

        if (found) {
            if (self->m_preloadPokemonTimer <= 0)
                self->m_preloadPokemonTimer = 0x10;
            return 0;
        }
    }

preload:
    if (self->preloadItemKindArchive(kind, 0x1388, itArchive::Assist, true) == 0)
        return 0;

    reinterpret_cast<soArray<itKind>&>(self->m_pokemonInfoArrayList).push(kind);
    return 1;
}
