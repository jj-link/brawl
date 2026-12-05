#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

extern "C" {
extern int lbl_1_data_7F20;
extern const u16 lbl_1_rodata_2098[];
extern char lbl_1_data_7F48[];
extern char lbl_1_data_7F6C[];
extern char lbl_1_data_7F90[];
extern char lbl_1_data_7FB4[];
extern char __files[];

int fn_803F86E4(void*, const char*, ...);
void fn_803FC984() __attribute__((noreturn));
void fn_1_31E4C(void*);
void fn_1_3230C(void*);
}

#define ERROR(s)                        \
    {                                   \
        fn_803F86E4(__files + 0xa0, s); \
        fn_803FC984();                  \
    }

#define RESET_ROWS()                                                                     \
    *(u32*)(data + 0x48a8) = lbl_1_data_7F20; *(u32*)(data + 0x48ac) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48b0) = lbl_1_data_7F20; *(u32*)(data + 0x48b4) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48b8) = lbl_1_data_7F20; *(u32*)(data + 0x48bc) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48c0) = lbl_1_data_7F20; *(u32*)(data + 0x48c4) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48c8) = lbl_1_data_7F20; *(u32*)(data + 0x48cc) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48d0) = lbl_1_data_7F20; *(u32*)(data + 0x48d4) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48d8) = lbl_1_data_7F20; *(u32*)(data + 0x48dc) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48e0) = lbl_1_data_7F20; *(u32*)(data + 0x48e4) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48e8) = lbl_1_data_7F20; *(u32*)(data + 0x48ec) = lbl_1_data_7F20; \
    *(u32*)(data + 0x48f0) = lbl_1_data_7F20; *(u32*)(data + 0x48f4) = lbl_1_data_7F20

static inline bool anyBits(u8* row) {
    for (int q = 0; q < 2; q++) {
        if (((u32*)(row + 0x48a8))[q] != 0) return true;
    }
    return false;
}

extern "C" void fn_1_318F0(void* self, int count) {
    void* savedSelf = self;
    u8* data;
    const u16* p;
    int j;
    u32 removeRow;
    u32 indexSet;
    u32 removeIndex;
    u8* base;
    u8* removeBase;
    u32 off;
    u32 removeMask;
    u8* rowWrite;
    u8* rowScan;
    u32 mask;
    u8* groupBase;
    u32 index;
    int n;
    u8* removeScan;
    u8* w;
    u32 maskSet;
    int k;
    u32 rowIndex;
    u8* removeWrite;
    u16 v;
    u32 id;
    u32 bit;
    u32 row;
    u8* selectedRow;
    if (count >= 31) {
        count = 30;
    }
    int zero = 0;
    data = (u8*)g_GameGlobal->m_advData;

    *(u32*)(data + 0x4898) = lbl_1_data_7F20;
    *(u32*)(data + 0x489c) = lbl_1_data_7F20;
    *(u32*)(data + 0x48f8) = zero;
    RESET_ROWS();

    if (count != 0) {
        p = lbl_1_rodata_2098;
        n = 0;
        while (n < count) {
            v = *p;
            if (v == 0xffff) {
                n++;
                if (n == 1) {
                    for (k = 0; k < 2; ++k) {
                        id = k == 0 ? 0x800e : 0x800f;
                        if ((data[0x607] >> 1) & 1) {
                            id = 0x800d;
                        }
                        index = id & 0xff;
                        groupBase = data + ((id >> 3) & 0x1c);
                        mask = ~(1u << (id & 31));
                        rowScan = data;
                        rowWrite = groupBase;
                        for (rowIndex = 0; rowIndex < 10; ++rowIndex) {
                            if (index >= 0x33)
                                ERROR(lbl_1_data_7F90);
                            *(u32*)(rowWrite + 0x48a8) &= mask;
                            if (!anyBits(rowScan)) {
                                if (rowIndex >= 10)
                                    ERROR(lbl_1_data_7F6C);
                                *(u32*)(data + 0x48f8) &= ~(1u << rowIndex);
                            }
                            rowWrite += 8;
                            rowScan += 8;
                        }
                        if (index >= 0x33)
                            ERROR(lbl_1_data_7F90);
                        *(u32*)(groupBase + 0x4898) &= ~(1u << (index & 31));
                    }
                }
            } else if (v == 0x4000) {
                RESET_ROWS();
                *(u32*)(data + 0x48f8) = 0;
                *(u32*)(data + 0x4898) = lbl_1_data_7F20;
                *(u32*)(data + 0x489c) = lbl_1_data_7F20;
            } else if (v & 0x8000) {
                u32 removeMask;
                u8* removeBase;
                u32 removeIndex;
                removeIndex = v & 0xff;
                removeBase = data + ((v >> 3) & 0x1c);
                removeMask = ~(1u << (v & 31));
                removeScan = data;
                removeWrite = removeBase;
                for (u32 removeRow = 0; removeRow < 10; ++removeRow) {
                    if (removeIndex >= 0x33)
                        ERROR(lbl_1_data_7F90);
                    *(u32*)(removeWrite + 0x48a8) &= removeMask;
                    if (!anyBits(removeScan)) {
                        if (removeRow >= 10)
                            ERROR(lbl_1_data_7F6C);
                        *(u32*)(data + 0x48f8) &= ~(1u << removeRow);
                    }
                    removeWrite += 8;
                    removeScan += 8;
                }
                if (removeIndex >= 0x33)
                    ERROR(lbl_1_data_7F90);
                *(u32*)(removeBase + 0x4898) &= ~(1u << (removeIndex & 31));
            } else {
                u32 off = (v >> 3) & 0x1c;
                u8* base = data + off;
                u32 indexSet = v & 0xff;
                maskSet = ~(1u << (v & 31));
                w = base;
                for (int j = 0; j < 10; ++j) {
                    if (indexSet >= 0x33)
                        ERROR(lbl_1_data_7F90);
                    *(u32*)(w + 0x48a8) &= maskSet;
                    w += 8;
                }
                if (indexSet >= 0x33)
                    ERROR(lbl_1_data_7FB4);
                selectedRow = data + ((v >> 5) & 0x7f8) + off;
                bit = 1u << (indexSet & 31);
                row = (v >> 8) & 0xff;
                *(u32*)(selectedRow + 0x48a8) |= bit;
                if (indexSet >= 0x33)
                    ERROR(lbl_1_data_7FB4);
                *(u32*)(base + 0x4898) |= bit;
                if (row >= 10)
                    ERROR(lbl_1_data_7F48);
                *(u32*)(data + 0x48f8) |= 1u << row;
            }
            p++;
        }
        fn_1_31E4C(savedSelf);
        fn_1_3230C(savedSelf);
    }
}
