#include <types.h>
#pragma force_active on

// Item: 16-bit flags at 0xE, state byte is the low byte of that halfword (0xF).
#define ITEM_STATE(p) (((u8*)(p))[0xf])

struct Item {
    char pad[0xe];
    u16 flags;
};

struct Part4 {
    char pad[0x54];
    u8 flags;
};

struct Part8 {
    char pad[0x2c];
    u8 flags;
};

struct Entry {
    Item* item;
    Part4* part4;
    Part8* part8;
    u8 flags;
    u8 flag : 1;

    bool sameLine(const Entry& other) const { return item == other.item; }
    int matches(const Entry& other) const {
        int same = 0;
        if (item == other.item) same = 1;
        return same;
    }
    Item* line() const { return item; }

    int haveLineAndGround() const {
        int valid = 0;
        if (item && part4) valid = 1;
        return valid;
    }

    int haveParts() const {
        int valid = 0;
        if (haveLineAndGround() && part8) valid = 1;
        return valid;
    }

    int isEnabled() const {
        if (haveParts() && ((part4->flags >> 4) & 1) && ((part8->flags >> 7) & 1)) return 1;
        return 0;
    }

    int isEnabledFor(Item* line) const {
        int pair = 0;
        int valid = 0;
        if (line && part4) pair = 1;
        if (pair && part8) valid = 1;
        if (valid && ((part4->flags >> 4) & 1) && ((part8->flags >> 7) & 1)) return 1;
        return 0;
    }

    void clear() {
        item = 0;
        part4 = 0;
        part8 = 0;
        flags = 0;
        flag = 0;
    }
};

struct List {
    char pad[0x1a];
    u16 count;
    Entry* entries;
};

struct Class_8045DA20_base {
    char pad0[8];
    float value;
    char padc[2];
    u8 flagsE;
    u8 flags;
    char pad10[0xc];
    List* list;
    char pad20[0x224 - 0x20];
    Entry owner;
    char pad234[0x32c - 0x234];
};

class Class_8045DA20 : public Class_8045DA20_base {
public:
    virtual void fn_80125930();
    virtual void fn_80125E1C(float);
    virtual void fn_80125E30();
    virtual void fn_80126B48();
    virtual void fn_80126F40();
    virtual void fn_8012C32C();
    virtual void fn_8012C6A8(Entry*);
};

extern "C" {
int fn_80113EC0(void* a, void* b);
int fn_80113DF8(void* a, void* b);
int fn_80113F88(void* a, void* b);
int fn_80114024(void* a, void* b);
int fn_80114670(void* a, void* b);
int fn_80114868(void* a, void* b);
void fn_80116B1C(void* a, void* b);
void fn_80116CD8(void* a, void* b);
void fn_80124080(void* self);
}

extern float lbl_805A295C;
extern float lbl_805A2960;
extern float lbl_805A2994;
extern float lbl_805A29B8;

extern "C" int fn_80124900(Class_8045DA20* self) {
    Entry e38, e28, e18, e8;
    u16 mask;
    Entry* entry;
    u32 offset;
    int count;
    int hasOwner;
    u32 i;
    u8 flags;

    count = 0;
    mask = 0;
    self->value = lbl_805A295C;
    e38.clear();
    e28.clear();
    e18.clear();
    e8.clear();

    flags = self->flags;
    if (flags & 1) mask |= 2;
    if (flags & 8) mask |= 1;
    if (flags & 2) mask |= 4;
    if (flags & 4) mask |= 8;

    hasOwner = 0;
    {
        int t = 0;
        if (self->owner.item != NULL && self->owner.part4 != NULL && self->owner.part8 != NULL) t = 1;
        if (t) hasOwner = 1;
    }

    i = 0;
    offset = 0;
    for (; i < self->list->count; offset += 0x10, i++) {
        entry = (Entry*)((char*)self->list->entries + offset);
        int valid2 = 0;
        int valid1 = 0;
        int ok;
        Item* item = entry->item;

        if (item != NULL && entry->part4 != NULL) valid1 = 1;
        if (valid1 && entry->part8 != NULL) valid2 = 1;
        if (valid2 && ((entry->part4->flags >> 4) & 1) && ((entry->part8->flags >> 7) & 1)) ok = 1;
        else ok = 0;

        if (ok && (item->flags & mask) && entry->flags == 0) {
            if ((ITEM_STATE(item) >> 3) & 1) {
                if (fn_80113EC0(entry, &e28) && ((ITEM_STATE(e28.item) >> 1) & 1) && fn_80113DF8(&e28, &e18) && ((ITEM_STATE(e18.item) >> 1) & 1)) continue;
            } else if ((ITEM_STATE(item) >> 2) & 1) {
                if (fn_80113DF8(entry, &e18) && ((ITEM_STATE(e18.item) >> 1) & 1) && fn_80113EC0(&e18, &e28) && ((ITEM_STATE(e28.item) >> 1) & 1)) continue;
            }

            if (hasOwner) {
                int same;
                Item* current = entry->item;
                if (ITEM_STATE(current) & 1) {
                    same = 0;
                    if (self->owner.item == current) same = 1;
                    if (same) continue;
                    if (fn_80113EC0(&self->owner, &e8)) {
                        same = 0;
                        if (e8.item == entry->item) same = 1;
                        if (same) continue;
                    }
                    if (fn_80113DF8(&self->owner, &e8)) {
                        same = 0;
                        if (e8.item == entry->item) same = 1;
                        if (same) continue;
                    }
                }

                if ((self->flagsE & 2) && ((ITEM_STATE(entry->item) >> 3) & 1)) {
                    int v;
                    int ok2;
                    fn_80116B1C(entry, &e8);
                    fn_80113DF8(&e8, &e38);
                    v = 0;
                    if (e38.item != NULL && e38.part4 != NULL && e38.part8 != NULL) v = 1;
                    if (v && ((e38.part4->flags >> 4) & 1) && ((e38.part8->flags >> 7) & 1)) ok2 = 1;
                    else ok2 = 0;
                    Entry* r = &e38;
                    if (ok2 && (ITEM_STATE(r->item) & 1)) {
                        int same2 = 0;
                        if (e8.item == self->owner.item) same2 = 1;
                        if (same2 || fn_80114868(&self->owner, &e38)) {
                            entry->flags |= 2;
                            continue;
                        }
                    }
                } else if ((self->flagsE & 1) && ((ITEM_STATE(entry->item) >> 2) & 1)) {
                    int v;
                    int ok2;
                    fn_80116CD8(entry, &e8);
                    fn_80113EC0(&e8, &e38);
                    v = 0;
                    if (e38.item != NULL && e38.part4 != NULL && e38.part8 != NULL) v = 1;
                    if (v && ((e38.part4->flags >> 4) & 1) && ((e38.part8->flags >> 7) & 1)) ok2 = 1;
                    else ok2 = 0;
                    Entry* r = &e38;
                    if (ok2 && (ITEM_STATE(r->item) & 1)) {
                        int same2 = 0;
                        if (e8.item == self->owner.item) same2 = 1;
                        if (same2 || fn_80114670(&self->owner, &e38)) {
                            entry->flags |= 1;
                            continue;
                        }
                    }
                } else if ((ITEM_STATE(entry->item) >> 1) & 1) {
                    if (fn_80113F88(entry, &e18)) {
                        Entry* r = &e18;
                        if (ITEM_STATE(r->item) & 1) {
                            int same2 = 0;
                            if (*reinterpret_cast<Item* const*>(&e18) == self->owner.item) same2 = 1;
                            if (same2 || fn_80114670(&self->owner, &e18)) {
                                entry->flags |= 4;
                                continue;
                            }
                        }
                    }
                    if (fn_80114024(entry, &e18) && (ITEM_STATE(e18.item) & 1)) {
                        int same2 = 0;
                        if (*reinterpret_cast<Item* const*>(&e18) == self->owner.item) same2 = 1;
                        if (same2 || fn_80114868(&self->owner, &e18)) {
                            entry->flags |= 4;
                            continue;
                        }
                    }

                    fn_80113EC0(entry, &e38);
                    fn_80113EC0(&self->owner, &e18);
                    {
                        int p3 = e38.isEnabled();
                        Entry* r = &e38;
                        if (p3 && (ITEM_STATE(r->item) & 1) && e18.isEnabled()) {
                                int same3 = 0;
                                if (e38.item == e18.item) same3 = 1;
                                if (same3) {
                                    entry->flags |= 4;
                                    continue;
                                }
                            }
                    }

                    fn_80113DF8(entry, &e38);
                    fn_80113EC0(&self->owner, &e18);
                    {
                        int p3 = e38.isEnabled();
                        Entry* r = &e38;
                        if (p3 && (ITEM_STATE(r->item) & 1) && e18.isEnabled()) {
                                int same3 = 0;
                                if (e38.item == e18.item) same3 = 1;
                                if (same3) {
                                    entry->flags |= 4;
                                    continue;
                                }
                            }
                    }
                }
            }

            self->fn_8012C6A8(entry);
            count++;
        }
    }

    i = 0;
    if (count != 0) {
        if (self->value < lbl_805A2994) self->value = lbl_805A2960;
        if (self->value > lbl_805A2960) self->fn_80125E1C(lbl_805A29B8 * self->value);
        fn_80124080(self);
        if (self->value < lbl_805A295C) i = 1;
    }
    return (int)i;
}
