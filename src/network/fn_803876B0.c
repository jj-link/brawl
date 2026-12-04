#pragma force_active on
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;

u8 fn_80387608(u8 *arg0, u32 arg1, u8 *arg2, u32 arg3, u8 *arg4, u32 *arg5);

static void fill_rev(u8 *table) {
    s32 i;
    s32 v;
    for (i = 0, v = 0xFF; i < 0x100; v--, i++) {
        table[i] = v;
    }
}

void fn_803876B0(u8 *table, u8 *data, u32 size) {
    s32 i;
    s32 v;
    s32 idx;
    s32 tmp;
    u8 sp8;
    s32 spC;
    if (size < 1) {
        table[0x100] = 1;
        table[0x101] = 3;
        table[0x102] = 5;
        table[0x103] = 7;
        table[0x104] = 0x0B;
        fill_rev(table);
        return;
    }
    for (i = 0; i < 0x100; i++) {
        table[i] = (u8)i;
    }
    spC = 0;
    sp8 = 0;
    for (i = 0xFF; i >= 0; i--) {
        idx = fn_80387608(table, (u32)i, data, size, &sp8, (u32 *)&spC);
        tmp = table[i];
        table[i] = table[idx];
        table[idx] = (u8)tmp;
    }
    table[0x100] = table[1];
    table[0x101] = table[3];
    table[0x102] = table[5];
    table[0x103] = table[7];
    table[0x104] = table[sp8];
}
