#include <types.h>
#pragma force_active on
extern u8 fn_80230500(void);
extern void fn_8023052C(void);
extern void fn_80230508(void);
extern u8 lbl_804FD448[];
void *fn_8022F450(u32 arg0) {
    u8 index = fn_80230500();
    void *result = 0;
    u32 block;
    u32 taskOffset;
    u32 offset;
    u8 *row;
    if ((index >= 8) || (arg0 >= 4)) return 0;
    fn_8023052C();
    row = (u8 *)((index << 4) + ((u32)lbl_804FD448 + 0x30000) - 0x7720);
    offset = (arg0 & 0xFF) * 4;
    block = *(u32 *)((u32)row + offset);
    if (block != 0) {
        result = (u8 *)block + 8;
        *(u32 *)(offset + row) = *(u32 *)block;
        *(u32 *)block = 0;
        ((u8 *)block)[6] = 1;
    }
    fn_80230508();
    return result;
}
