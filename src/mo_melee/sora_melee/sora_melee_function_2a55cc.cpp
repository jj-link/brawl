#include <types.h>
#pragma force_active on
#define Z10 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
#define N10 -1, -1, -1, -1, -1, -1, -1, -1, -1, -1
#define D {-1, -1}
#define M {-2, -1}
#define D10 D, D, D, D, D, D, D, D, D, D
static const s32 sCounts[0x910 / 4] = {
    0, 0, 0, -3, 0, 0, -2, -3, 0, 0,
    -3, -1000, 0, 0, 0, -3, 0, 0, 0, 0,
    -3, 0, 0, -1000, 0, 0, 0, 0, 0, 0,
    0, 0, -2, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, -1000, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -29, 0, 0, 0, 0, 0,
    25, 0, 0, 0, 0, -3, -3, -12, 10, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    -3, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -3, 0, 0, 0, 0, 0, 0,
    Z10, Z10, 0, 0, 0, 0, 0, 0, 0, 0,
    /* 0x2C8 */
    0, 0, 768, 0, 0, 196608, 0, 256,
    Z10, 0, 0, 0, 0, 0,
    66051, 67436544,
    0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 256, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    /* 0x380 */
    N10,
    7, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, 20, -1, -1, -1, -1, -1, -1, -1, -1,
    29, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    N10, N10, N10,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, 49,
    -1, -1, 81, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, 92, 92, 92, 92, 92, -1, -1,
    N10, N10, N10,
    -1, -1, -1, -1, -1, 134, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, 145, -1, -1, -1,
    N10,
    -1, -1, -1, 162, -1, -1, -1, -1, -1, -1,
    N10, N10, N10, N10, N10, N10, N10, N10, N10, N10, N10, N10, N10, N10,
    -1, -1,
    135, 135, 140, 141, 142, 142, 142, 121,
    127, 126, 138, 138, 138, 120, 122, 122, 128, 128, 139, 133, 133, 145, 134, 136,
    129, 125, 125, 124, 143, 143, 144, 144, 144, 146, 137, 137, 131, 137, 137, 132,
    120, 123, 130, 130,
};
static const s32 sRepl[0xB2] = {
    N10, N10, N10, N10, N10, N10, N10, N10, N10,
    -1, -1, -1, -1, -1, -1, -1, -1,
    98, 99, 100, 100, 102, 103, 104, 105, 106, 107, 108, 108, 110, 110, 112,
    113, 114, 115, 115, 117, 118, 118, 120, 121, 122, 123, 124, 125, 125, 127,
    128, 129, 130, 131, 132, 133, 134, 134, 136, 137, 138, 138, 138, 141, 142, 143,
    144, 144, 144, 147, 148, 148, 150, 150, 152, 153, 153, 155, 156, 157, 158, 159,
    159, 161, 162, 162, 164, 164, 164, 167, 171, 171, 170, 171, 171, 173, 147, 175,
    176, 176,
};
static const s16 sDeps[0xB2][7] = {
    /* 0 */ D10,
    /* 10 */ D, D, D, {14, -1}, M, D, {17, -1}, M, D, D,
    /* 20 */ {21, -1}, {22, -2, -1}, M, D, {25, -1}, M, D, D, D, {30, -1},
    /* 30 */ M, D, D, D, D, M, D, {38, -1}, D, D,
    /* 40 */ D, D, D, D, {45, -1}, M, {48, 47, -1}, M, M, D,
    /* 50 */ D, D, D, D, D, D, D, D, {59, -1}, M,
    /* 60 */ D, {62, -1}, M, D, D, D, {38, -1}, D, D, D,
    /* 70 */ D10,
    /* 80 */ D, D, D, D, D, D, {6, 19, 4, -1}, D, D, D,
    /* 90 */ D, D, {93, 94, 95, 96, 97, -1}, M, M, M, M, M, D, {23, -1},
    /* 100 */ {101, -1}, M, D, D, D, D, D, D, {109, -1}, M,
    /* 110 */ {111, -1}, M, {51, -1}, D, D, {116, -1}, M, D, {119, -1}, M,
    /* 120 */ {35, -1}, D, D, D, {11, -1}, {126, -1}, M, D, {47, -1}, D,
    /* 130 */ D, D, D, D, {135, -1}, M, D, D, {139, 140, -1}, M,
    /* 140 */ M, D, D, D, {145, 146, -1}, M, M, {174, -1}, {149, -1}, M,
    /* 150 */ {151, -1}, M, D, {154, -1}, M, D, D, D, D, {160, -1},
    /* 160 */ M, D, {163, -1}, M, {165, 166, -1}, M, M, D, {169, -2, -1}, M,
    /* 170 */ D, {172, 168, 169, -1}, M, {29, 27, 17, -1}, M, D, {177, -1}, M,
};
extern "C" {
extern const u8 lbl_27_data_71EB8[];
extern s32 lbl_27_data_71BF0[];
s32 fn_27_2B23F8(void*);
}
class ItemList {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void** getAt(s32);
    virtual s32 size();
};
struct ItemArchive {
    char pad0[4];
    u8 flag;
    char pad5[3];
    s32 kind;
    s32 count;
};
struct itMgr {
    char pad0[0xC8];
    ItemList list;
    char padCC[0x14A0 - 0xCC];
    u8 unk14A0;
};
static inline s32 getGroup(itMgr* self, s32 kind) {
    s32 group;
    u8 t;
    if (self->unk14A0 != 0) {
        if (kind == -3) return -1;
        if (kind < 0 || kind >= 0xB2) t = 0;
        else t = lbl_27_data_71EB8[kind];
        if (t == 0) return -1;
        if (kind == -3) group = 1;
        else if (kind < 0 || kind >= 0xB2) group = -1;
        else group = lbl_27_data_71BF0[kind];
        switch (group) {
        case 1: case 6: case 7: return kind;
        }
    }
    return -1;
}
static inline ItemArchive* findArchive(itMgr* self, s32 kind, s32 arg) {
    s32 archiveKind;
    s32 i;
    ItemArchive* archive;
    s32 valid = 0;
    s32 count;
    if (kind > -1 && kind < 0xB2) valid = 1;
    if (valid == 0) count = 0;
    else if (arg == 0x1388) count = 0x1388;
    else count = arg & ~(sCounts[kind] >> 31);
    archiveKind = kind;
    if (getGroup(self, kind) >= 0) archiveKind = -3;
    for (i = 0; i < self->list.size(); i++) {
        archive = (ItemArchive*)*self->list.getAt(i);
        if (archive != 0 && archiveKind == archive->kind && count == archive->count)
            return archive;
    }
    return 0;
}
static inline s32 getCount(s32 kind) {
    s32 valid = 0;
    s32 count;
    if (kind > -1 && kind < 0xB2) valid = 1;
    if (valid == 0) count = 0;
    else {
        s32 v = sCounts[kind];
        count = v & ~(v >> 31);
    }
    return count;
}
extern "C" s32 isCompItemKindArchive__9itManagerF6itKindUlb(itMgr* self, s32 kind, s32 arg, bool flag) {
    if (arg == 0x1388) {
        s32 count = getCount(kind);
        if (count <= 0) arg = 0;
        else {
            for (s32 i = 0; i < count; i++) {
                if (!isCompItemKindArchive__9itManagerF6itKindUlb(self, kind, i, flag))
                    return 0;
            }
            return 1;
        }
    }
    ItemArchive* archive = findArchive(self, kind, arg);
    if (archive == 0) return 0;
    if (archive->flag != 0) return 0;
    {
        const s16* kinds = sDeps[kind];
        for (s32 i = 0; i < 7 && *kinds != -1; kinds++, i++) {
            if (*kinds != -2 &&
                !isCompItemKindArchive__9itManagerF6itKindUlb(self, *kinds, 0, false))
                return 0;
        }
    }
    if (flag) {
        s32 repl;
        if (kind == -3) repl = kind;
        else if (kind < 0 || kind >= 0xB2) repl = kind;
        else repl = sRepl[kind];
        if (repl != -1 && repl != kind &&
            !isCompItemKindArchive__9itManagerF6itKindUlb(self, repl, 0, flag))
            return 0;
    }
    return fn_27_2B23F8(archive);
}
