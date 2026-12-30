#include <types.h>
#pragma force_active on
typedef struct Entry {
    u16 index;
    u16 pad02;
    u32 flags;
    u32 address;
    u32 title_hi;
    u32 title_lo;
    u16 id;
    u8 pad16[4];
    u16 unk1A;
    u8 pad1C[4];
    u32 unk20;
    u8 unk24;
    u8 unk25;
    u8 pad26[2];
    u32 unk28;
} Entry;
typedef struct Context {
    u8 pad00[0x12];
    u16 limit;
    u16 count;
} Context;
extern unsigned char *lbl_805A1170;
extern int fn_8039A274(void);
extern u32 fn_80399AC8(void);
extern u16 fn_80399B14(void);
extern int fn_803A230C(s64 *);
extern s64 fn_803F1470(s64, s64);
extern int fn_803A50EC(Entry *);
static int same_address(u32 address) {
    return (fn_80399AC8() & 0xFFFFFF00) == (address & 0xFFFFFF00);
}
static int same_id(u32 flags, u16 id) {
    int result = 0;
    if ((flags & 0x40) && id == fn_80399B14())
        result = 1;
    return result;
}
static Context *get_context(void) {
    if (lbl_805A1170 != 0)
        return (Context *)(lbl_805A1170 + 0x3600);
    return 0;
}
static inline int validate(Entry *entry) {
    Context *context = get_context();
    int result;
    if (entry == 0)
        result = -3;
    else if (context == 0)
        result = -9;
    else if (fn_8039A274() == 0 && (same_address(entry->address) & 1) == 0 && !same_id(entry->flags, entry->id))
        result = -7;
    else if (entry->index != 0xFFFF && entry->index >= context->count)
        result = -3;
    else
        result = 0;
    return result;
}
static inline int check_entry(Entry *entry, Context *context) {
    if (entry == 0)
        return -3;
    if (context == 0)
        return -9;
    if (entry->index != 0xFFFF && entry->index >= context->count)
        return -3;
    return 0;
}
static inline void store_time(const u16 index, unsigned char *base, s64 time) {
    u32 *p;
    u32 v = (u32)fn_803F1470(time, 60);
    Context *context = base ? (Context *)(base + 0x3600) : 0;
    p = (u32 *)((u8 *)context + index * 16 + 0x88);
    *p = v;
}
static inline int set_time(Entry *entry, s64 time) {
    unsigned char *base = lbl_805A1170;
    Context *context = get_context();
    u32 r;
    if (entry == 0)
        r = -3;
    else if (context == 0)
        r = -9;
    else if (entry->index != 0xFFFF && entry->index >= context->count)
        r = -3;
    else
        r = 0;
    if (r != 0)
        return r;
    {
        const u16 index = entry->index;
        if (index == 0xFFFF)
            return -2;
        store_time(index, base, time);
    }
    return 0;
}
static inline int update_time(Entry *entry) {
    s64 time;
    int t = fn_803A230C(&time);
    if (t >= 0) {
        t = set_time(entry, time);
        if (t < 0)
            return t;
    }
    return t;
}
static inline void reset_entry(Entry *entry) {
    if (validate(entry) == 0) {
        entry->unk20 = 0;
        entry->unk1A = 0;
    }
}
static inline int check_bit(Entry *entry, u8 b) {
    Context *ctx = lbl_805A1170 == 0 ? 0 : (Context *)(lbl_805A1170 + 0x3600);
    int r = check_entry(entry, ctx);
    if (r != 0)
        return r;
    if (entry->unk25 == 0)
        return -40;
    if (entry->unk28 == 0)
        return -1;
    if (b > 31)
        return -3;
    r = 0;
    if (!((1 << b) & entry->unk28))
        r = -39;
    return r;
}
int fn_803A38C0(Entry *entry) {
    int result = validate(entry);
    if (result != 0)
        return result;
    if (entry->index == 0xFFFF || entry->index >= get_context()->count)
        return -3;
    result = update_time(entry);
    if (result < 0)
        return result;
    reset_entry(entry);
    if (entry->unk25 == 1) {
        while ((result = check_bit(entry, entry->unk24)) == -39)
            entry->unk24 = (entry->unk24 + 1) & 0x1F;
        if (result < 0)
            return result;
    }
    return fn_803A50EC(entry);
}
