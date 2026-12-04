#pragma force_active on
#pragma opt_propagation off
#include <types.h>
#include <mt/mt_prng.h>

extern u16 lbl_8042D180[];
extern u8 lbl_805A00E8;

typedef s32 Row[5];

extern "C" s32 fn_80056518(u32 mask, s32 arg1) {
    char* base = (char*)lbl_8042D180;
    Row* weights;
    s32* p;
    s32 col;
    s32 total;
    s32 random;
    s32 cumulative;
    s32 i;
    s32 m;
    s32 w;
    s32* c;

    if (!lbl_805A00E8) {
        return 0;
    }
    col = --arg1;
    s32 firstIndex = arg1 * 4;
    weights = (Row*)(base + 0x9DC);
    total = 0;
    p = (s32*)(base + 0xA80);
    for (i = 0; i < 6; p++, i++) {
        m = *p;
        if (m != -1 && (mask & (1 << i))) {
            total += *(s32*)((char*)weights + firstIndex + m * 20);
        }
    }
    random = randi(total);
    s32 offset;
    offset = 0;
    total = 0;
    s32 index;
    s32 j;
    j = 0;
    index = 0;
    for (; j < 5; j++, index += 4) {
        if (j == col) {
            break;
        }
        weights = (Row*)(base + 0x9DC);
        offset += *(s32*)((char*)weights + index + 80);
        offset += *(s32*)((char*)weights + index + 60);
        offset += *(s32*)((char*)weights + index + 40);
        offset += *(s32*)((char*)weights + index + 20);
        offset += *(s32*)((char*)weights + index + 0);
    }
    s32 displacement = col << 2;
    weights = (Row*)(base + 0x9DC);
    Row* t2 = weights;
    offset += *(s32*)((char*)t2 + displacement + 80);
    for (i = 0; i < 6; i++) {
        m = ((s32*)(base + 0xA80))[i];
        if (m != -1) {
            if (mask & (1 << i)) {
                if (total + t2[m][col] > random) {
                    break;
                }
                total += t2[m][col];
            }
            offset += t2[m][col];
        }
    }
    s32 delta = random - total;
    random = (s32)(base + 0x440);
    return (((u16*)random)[offset + delta] >> 6) & 0x3FF;
}
