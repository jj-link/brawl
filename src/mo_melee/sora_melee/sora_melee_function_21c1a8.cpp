#include <types.h>
#pragma opt_common_subs off
#include <mt/mt_vector.h>
#pragma force_active on

struct Vec2 {
    f32 x;
    f32 y;

    Vec2(f32 x_, f32 y_) : x(x_), y(y_) {}

    Vec2 operator-(const Vec2& other) const {
        Vec2 result(*this);
        result.x -= other.x;
        result.y -= other.y;
        return result;
    }
};

struct Entry {
    u32 id;
    u16 unused;
    u16 flags;
    s32 value;
    Vec3f position;
    Vec2f delta;
    f32 scale;
};

struct Manager {
    char padding[0x370];
    s32 mode;
};

struct StageData {
    u8 padding[2];
    u8 type;
    u8 padding2[5];
    u8 enabled[4];
    f32 positions[24];
};

struct ListItem {
    u32 id;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual ListItem* slot1(s32 index);

    char padding[0x188];
    s32 count;
};

struct Self {
    Entry entries[32];
    s32 count;
};

extern "C" {
extern Manager* g_aiMgr;
extern Object_vptr_0* lbl_27_bss_5B98;
extern const f32 lbl_27_rodata_3280;
extern const f32 lbl_27_rodata_3284;

StageData* fn_27_1F2B58(s32);
void fn_27_1F25C8(Manager*, s32, s32);
void fn_27_21CA50(Entry*);
}

inline void initializeEntry(Entry* entry, u32 id) {
    entry->id = id;
    entry->flags = 1;
    entry->value = -1;
    entry->position = Vec3f(lbl_27_rodata_3280, lbl_27_rodata_3280, lbl_27_rodata_3280);
    entry->delta = Vec2f(lbl_27_rodata_3280, lbl_27_rodata_3280);
    entry->scale = lbl_27_rodata_3280;
}

inline void updateEntry(Entry* entry, const Vec3f& point) {
    entry->flags = 1;
    entry->value = -1;
    Vec2f old = *entry->position.xy();
    entry->position = point;
    old.m_x = entry->position.m_x - old.m_x;
    old.m_y = entry->position.m_y - old.m_y;
    entry->delta = old;
    entry->scale = lbl_27_rodata_3284;
}

inline Entry* findEntry(Self* self, u8* active, u32 id, s32& index) {
    Entry* entry = self->entries;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return entry;
}

inline void scan0(Entry*& entry, const u8* active, u32 id, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan1(u32 id, const u8* active, Entry*& entry, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan2(s32& index, u32 id, const u8* active, Entry*& entry) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan3(Entry*& entry, u32 id, const u8* active, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan4(const u8* active, Entry*& entry, u32 id, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan5(const u8* active, u32 id, Entry*& entry, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scan6(u32 id, Entry*& entry, const u8* active, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scanItem(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    entry = self->entries;
    u32 id = item->id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void scanItem2(const ListItem* item, const u8* active, Self* self, s32& result, Entry*& entry) {
    u32 id = item->id;
    entry = self->entries;
    s32 index;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    result = index;
}

inline void scanFree(Entry*& entry, s32& index) {
    for (index = 0; index < 32; ++index, ++entry) {
        if (!(entry->flags & 1))
            break;
    }
}

inline Entry* scanFree2(Self* self, s32& result) {
    s32 index;
    Entry* entry = self->entries;
    for (index = 0; index < 32; ++index, ++entry) {
        if (!(entry->flags & 1))
            break;
    }
    result = index;
    return entry;
}

inline u32 findItem0(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    entry = self->entries;
    u32 id = item->id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return id;
}

inline void findItem1(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item, u32& id) {
    entry = self->entries;
    id = item->id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
}

inline void findItem2(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item, u32& result) {
    entry = self->entries;
    u32 id = item->id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    result = id;
}

inline void findItem3(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item, u32& id) {
    entry = self->entries;
    id = item->id;
    const u32 key = id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == key)
            break;
    }
}

inline u32 findItem4(Self* self, s32& index, Entry*& entry, const u8* active, const u32 id) {
    entry = self->entries;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return id;
}

inline u32 findItem5(Self* self, s32& index, Entry*& entry, const u8* active, const u32& id) {
    entry = self->entries;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return id;
}

inline u32 findItem6(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    u32 id = item->id;
    entry = self->entries;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return id;
}

inline u32 findItem7(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    entry = self->entries;
    s32& slot = index;
    u32 id = item->id;
    for (slot = 0; slot < 32; ++slot, ++entry) {
        if (active[slot] && entry->id == id)
            break;
    }
    return id;
}

inline u32 findItem8(Self* self, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    entry = self->entries;
    u32 id = item->id;
    s32 slot;
    for (slot = 0; slot < 32; ++slot, ++entry) {
        if (active[slot] && entry->id == id)
            break;
    }
    index = slot;
    return id;
}

inline u32 findItem9(Entry* begin, s32& index, Entry*& entry, const u8* active, const ListItem* item) {
    entry = begin;
    u32 id = item->id;
    for (index = 0; index < 32; ++index, ++entry) {
        if (active[index] && entry->id == id)
            break;
    }
    return id;
}

extern "C" void fn_27_21C1A8(Self* self) {
    u8 active[32];

    if (g_aiMgr->mode != 0x1c && lbl_27_bss_5B98 == 0)
        return;

    s32 i;
    s32 j;
    Entry* entry;
    Entry* current = self->entries;
    for (i = 0; i < 32; ++i, ++current) {
        if (current->flags & 4)
            current->flags = 0;
    }

    u8* dst = active;
    Entry* src = self->entries;
    for (s32 k = 0; k < 32; ++k, ++src, ++dst) {
        *dst = (src->flags & 1) ? 1 : 0;
    }

    if (g_aiMgr->mode == 0x1c) {
        StageData* stage = fn_27_1F2B58(0);
        if (stage != 0) {
          switch (stage->type) {
          case 6:
          case 7: {
            s32 count = stage->type == 6 ? 3 : 12;

            for (s32 i = 0; i < count; ++i) {
                u32 id = i + 1;
                Vec3f point;

                switch (stage->type) {
                case 6:
                    if (!stage->enabled[i])
                        continue;
                    point.m_x = stage->positions[i * 2];
                    point.m_y = stage->positions[i * 2 + 1];
                    break;
                case 7:
                    if (!stage->enabled[i])
                        continue;
                    point.m_x = stage->positions[i * 2 + 2];
                    point.m_y = stage->positions[i * 2 + 3];
                    break;
                }

                point.m_z = lbl_27_rodata_3280;
                entry = self->entries;
                for (j = 0; j < 32; ++j, ++entry) {
                    if (active[j] && entry->id == id)
                        break;
                }

                if (j >= 32) {
                    entry = self->entries;
                    for (j = 0; j < 32; ++j, ++entry) {
                        if (!(entry->flags & 1))
                            break;
                    }

                    if (j < 32) {
                        initializeEntry(entry, id);

                        updateEntry(entry, point);
                        ++self->count;
                    }
                } else {
                    updateEntry(entry, point);
                    active[j] = 0;
                }
            }
            break;
          }
          }
        }
    } else if (lbl_27_bss_5B98 != 0) {
        s32 i;
        s32 count = lbl_27_bss_5B98->count;
        for (i = 0; i < count; ++i) {
            ListItem* item = lbl_27_bss_5B98->slot1(i);
            Entry* entry;
            u32 id = findItem0(self, j, entry, active, item);

            if (j >= 32) {
                entry = self->entries;
                for (j = 0; j < 32; ++j, ++entry) {
                    if (!(entry->flags & 1))
                        break;
                }

                if (j < 32) {
                    initializeEntry(entry, id);
                    fn_27_21CA50(entry);
                    ++self->count;
                }
            } else {
                fn_27_21CA50(entry);
                active[j] = 0;
            }
        }
    }

    for (i = 0; i < 32; ++i) {
        if (active[i]) {
            fn_27_1F25C8(g_aiMgr, i + 14, 0);
            self->entries[i].flags |= 4;
            --self->count;
        }
    }
}
