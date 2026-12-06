#include <types.h>
#include <gm/gm_global.h>

#pragma force_active on

struct Bytes {
    u8 a[3];

    int get(int i) const { return a[i]; }
};

struct Shorts {
    u16 a[3];
};

extern "C" {
extern char __files[];
extern const char lbl_1_data_7F48[];
extern const char lbl_1_data_7F90[];
extern const char lbl_1_data_7FB4[];
extern const Bytes lbl_1_rodata_22B8;
extern const Shorts lbl_1_rodata_22BC;

int fn_803F86E4(void*, const char*, ...);
void fn_803FC984(void);
}

struct Bits51 {
    u32 w[2];
    inline void reset(unsigned int i) {
        if (i >= 51) {
            fn_803F86E4(__files + 0xA0, lbl_1_data_7F90);
            fn_803FC984();
        }
        w[i >> 5] &= ~(1u << (i & 31));
    }
    inline void set(unsigned int i) {
        if (i >= 51) {
            fn_803F86E4(__files + 0xA0, lbl_1_data_7FB4);
            fn_803FC984();
        }
        w[i >> 5] |= 1u << (i & 31);
    }
};

struct Bits10 {
    u32 w;
    inline void set(u32 i) {
        if (i >= 10) {
            fn_803F86E4(__files + 0xA0, lbl_1_data_7F48);
            fn_803FC984();
        }
        w |= 1u << i;
    }
};

struct BigBits {
    u32 w[1];
    inline bool test(u32 i) const {
        return (w[i >> 5] >> (i & 31)) & 1;
    }
};

struct AdvData {
    char pad0[0x650];
    BigBits flags;
    char pad1[0x4898 - 0x654];
    Bits51 cur;
    char pad2[8];
    Bits51 rows[10];
    Bits10 rowMask;
};

extern "C" void fn_1_3230C(void) {
    AdvData* data = (AdvData*)g_GameGlobal->m_advData;
    int i;
    int k;
    Bytes aa = lbl_1_rodata_22B8;
    Shorts bb = lbl_1_rodata_22BC;

    for (i = 0; i < 3; i++) {
        if (((AdvData*)g_GameGlobal->m_advData)->flags.test(bb.a[i])) {
            const u16 v = aa.get(i);
            for (k = 0; k < 10; k++) {
                data->rows[k].reset(v & 0xFF);
            }
            data->rows[(v >> 8) & 0xFF].set(v & 0xFF);
            data->cur.set(v & 0xFF);
            data->rowMask.set((v >> 8) & 0xFF);
        }
    }
}
