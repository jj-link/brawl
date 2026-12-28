#include <ft/ft_entry.h>
#include <gm/gm_lib.h>
#include <so/so_array.h>
#include <types.h>
#pragma force_active on

struct Entry {
    int id;
    int value;
    int refs;
    int index;
    unsigned char count;
    unsigned char types[15];
};

struct Class_90D8_base { char pad[8]; };
class Class_90D8 : public Class_90D8_base, public soArray<Entry> {};

extern "C" unsigned char fn_27_149BD8(int, int*);

struct Four {
    int a[4];
};

extern "C" const Four lbl_27_rodata_FF8;
extern "C" const Four lbl_27_rodata_1008;

extern "C" int fn_27_1219B4(Class_90D8* self, gmCharacterKind kind, int limit) {
    int types[4];
    int count = self->size();

    for (int i = 0; i < count; ++i) {
        Entry* e = &self->at(i);
        for (unsigned char j = 0; j < e->count; ++j) {
            unsigned char n = fn_27_149BD8(kind, types);
            for (unsigned char k = 0; k < n; ++k) {
                if (e->types[j] == types[k]) {
                    ++e->refs;
                    return e->index;
                }
            }
        }
    }

    Four ids = lbl_27_rodata_FF8;
    Four values = lbl_27_rodata_1008;
    int freeIndex = -1;

    for (unsigned int i = 0; i < 4; ++i) {
        const int count = self->size();
        int j = 0;
        for (; j < count; ++j) {
            if (ids.a[i] == self->at(j).id) break;
        }
        if (j == count) {
            freeIndex = i;
            goto foundFree;
        }
    }
foundFree:
    {
    }

    if (limit != -1 && limit >= freeIndex) {
        return -1;
    }

    if (freeIndex != -1) {
        Entry e;
        e.id = ids.a[freeIndex];
        e.value = values.a[freeIndex];
        e.refs = 1;
        e.index = freeIndex;
        e.count = 0;

        bool special = false;
        if (kind >= Character_Alloy_Red && kind <= Character_Alloy_Green) {
            special = true;
        }

        if (special) {
            e.types[0] = Fighter_Alloy_Red;
            e.types[1] = Fighter_Alloy_Blue;
            e.types[2] = Fighter_Alloy_Yellow;
            e.types[3] = Fighter_Alloy_Green;
            e.count = 4;
        } else if (kind == Character_Charizard_Solo ||
                   kind == Character_Squirtle_Solo ||
                   kind == Character_Ivysaur_Solo) {
            e.types[0] = Fighter_Charizard;
            e.types[1] = Fighter_Ivysaur;
            e.types[2] = Fighter_Squirtle;
            e.count = 3;
        } else {
            int tmp[4];
            unsigned char n = fn_27_149BD8(kind, tmp);
            e.count = n;
            for (unsigned char i = 0; i < n; ++i) {
                e.types[i] = tmp[i];
            }
        }

        self->push(e);
        return e.index;
    }

    return -1;
}
