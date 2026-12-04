#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

extern "C" {
extern char lbl_80410050[];
int fn_802819D0(char* buf, unsigned long n, const char* fmt, ...);
const void* fn_802D4FE4(int index);

struct Entry {
    s32 unk0;
    s32 unk4;
};

struct Self {
    char pad0[0x1C08];
    u8 unk1C08;
    char pad1[0x1C14 - 0x1C09];
    s8 unk1C14;
    char pad2[0x1C18 - 0x1C15];
    Entry* unk1C18;
    s32 unk1C1C;
};

void fn_802CC4EC(Self* arg0, u8* arg1, u8 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, s8* arg7, s32 arg8) {
    char sp10[0x400];
    s32 off;
    s32 i;
    s32 sp41C;
    u8* sp418;
    s32 sp414;
    s32 sp410;
    s8* cells;
    s8* q;
    s32 col;
    s32 row;
    s32 j;
    const void* t25;
    const void* t24;
    const void* t23;
    Entry* e;

    arg0->unk1C08 = 1;
    i = 0;
    off = 0;
    for (; i < arg0->unk1C1C; off += 8, i++) {
        e = (Entry*)((u8*)arg0->unk1C18 + off);
        if (e->unk4 == arg3 || e->unk4 == arg4) {
            if (e->unk4 == arg3) {
                fn_802CC4EC(arg0, arg1, arg2, e->unk0, arg4, arg5, arg6, arg7, arg8 + 1);
            } else {
                fn_802CC4EC(arg0, arg1, arg2, arg3, e->unk0, arg5, arg6, arg7, arg8 + 1);
            }
        }
    }

    s32 depth = arg8;
    sp414 = arg4;
    row = arg3;
    sp410 = arg3 + 1;
    col = arg4 + 1;
    if (arg3 == -1) {
        depth++;
        row = 1;
        sp410 = 0x20;
    }
    if (arg4 == -1) {
        col = 0x20;
        sp414 = 1;
        depth++;
    }

    sp418 = arg1 + (row << 5);
    cells = arg7 + row * 0x60;
    sp41C = sp414 * 4 - sp414;
    for (; row < sp410; row++) {
        j = sp414;
        q = cells + sp41C;
        for (; j < col; j++) {
            sp418[j] = arg2;
            if (arg7 != 0) {
                if (arg0->unk1C14 != 0 && depth > (s8)q[2]) {
                    t25 = fn_802D4FE4((s8)q[0]);
                    t24 = fn_802D4FE4((s8)q[1]);
                    t23 = fn_802D4FE4(arg3);
                    fn_802819D0(sp10, 0x3E8, lbl_80410050, t23, fn_802D4FE4(arg4), t25, t24);
                }
                q[2] = depth;
                q[0] = arg5;
                q[1] = arg6;
            }
            q += 3;
        }
        cells += 0x60;
        sp418 += 0x20;
    }
}
}
