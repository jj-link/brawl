#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

extern const u8 lbl_11_rodata_150[];

extern "C" s32 fn_11_2320(void) {
    s32 result = 0;
    u8* sel = (u8*)g_GameGlobal->m_selCharData;

    if (sel[4] == 1) {
        if (sel[3] == 0) {
            result = 5;
            goto done;
        }
        return 4;
    }

    const u8* p = lbl_11_rodata_150;
    s32 i;
    for (i = 0; i < 6; i++) {
        if (p[0] == sel[4]) {
            break;
        }
        p += 3;
    }

    if (i < 6) {
        result = p[1];
        if ((((u32)p[2] >> 7) & 1) == 1 && sel[0x33] == 1) {
            return 2;
        }
    }
done:
    return result;
}
