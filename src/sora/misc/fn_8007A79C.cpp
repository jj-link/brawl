#include <snd/snd_system.h>
#include <types.h>

#pragma force_active on

struct HeapEntry {
    int type;
    int unk4;
    int id;
    int value;
    u8 active;
    u8 padding[3];
};

static inline HeapEntry* getEntry(sndHeapSys* self, unsigned int i) {
    if (i < 30) {
        return &reinterpret_cast<HeapEntry*>(self->_0)[i];
    }
    return 0;
}

static inline void removeEntries(sndHeapSys* self, int type, int id, unsigned int& i) {
    for (i = 0; i < 30; i++) {
        HeapEntry* e = getEntry(self, i);
        if (e->active && e->type == type && id == e->id) {
            self->m_heapCurrSizeArr[type] -= e->value;
            e->active = 0;
        }
    }
}

static inline int lowPart(u32 id) {
    return id & 0xff;
}

static inline void getLowPart(u32 id, int& low) {
    low = id & 0xff;
}

static inline void splitParts(u32 id, int& type, int& low) {
    type = (id >> 8) & 0xff;
    low = id & 0xff;
}

struct IdParts {
    int type;
    int low;
};

static inline IdParts getParts(u32 id) {
    IdParts parts;
    parts.type = (id >> 8) & 0xff;
    parts.low = id & 0xff;
    return parts;
}

extern "C" void fn_8007A79C(sndHeapSys* self, u32 id, int arg2) {
    int low;
    int type;
    type = (id >> 8) & 0xff;
    low = lowPart(id);

    unsigned int i = 0;

    if (arg2 == 0x1b && id == 0) {
        for (i = 0; i < 30; i++) {
            HeapEntry* e = &reinterpret_cast<HeapEntry*>(self->_0)[i];
            if (e->active &&
                (e->type == 1 || (e->type >= 3 && e->type <= 6))) {
                e->active = 0;
            }
        }

        self->m_heapCurrSizeArr[1] = 0;
        self->m_heapCurrSizeArr[3] = 0;
        self->m_heapCurrSizeArr[4] = 0;
        self->m_heapCurrSizeArr[5] = 0;
        self->m_heapCurrSizeArr[6] = 0;
    } else {
        removeEntries(self, type, id, i);

        int* slots = reinterpret_cast<int*>(self->_468);
        if (type < 3) return;
        if (type > 6) return;
        if (low != 0) return;
        {
            if (type == slots[0]) {
                slots[0] = 0x1c;
            } else if (type == slots[1]) {
                slots[1] = 0x1c;
            } else if (type == slots[2]) {
                slots[2] = 0x1c;
            }
        }
    }
}
