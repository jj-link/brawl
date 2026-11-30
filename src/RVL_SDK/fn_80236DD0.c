#include <types.h>

#pragma force_active on

extern char lbl_80480198[];
extern char lbl_804801B4[];
extern char lbl_80529AC8[];
extern u8 lbl_805A0D30;

typedef void (*CB3)(int, void *, void *);

void fn_802319FC(u32, void *, u8);
void fn_802322C0(u32, u8, void *);
void fn_802322F4(u32, u8, void *);
void fn_80232328(u32, u8, void *);
u8 fn_80247EBC(u8, u8, u8, u16, u8, s32);

void fn_80236DD0(u8 *arg0, u8 *arg1)
{
    u8 buf[8];
    u8 var_r31;
    u8 temp_r3;
    s32 t;

    *(u16 *)buf = 0;
    var_r31 = arg1[8];
    buf[1] = arg0[0x16];
    temp_r3 = fn_80247EBC(arg0[0x16], arg1[8], arg1[9],
                          *(u16 *)(arg1 + 0xC), arg1[0xA],
                          *(s32 *)(arg1 + 0x10));
    if (temp_r3 != 0) {
        if (lbl_805A0D30 >= 1) {
            fn_802319FC(0x500, lbl_80480198, temp_r3);
        }
        buf[0] = 6;
        if (arg1[8] != 1 && arg1[8] != 0xA) {
            (*(CB3 *)(lbl_80529AC8 + 0x224))(var_r31, buf, lbl_80529AC8);
        } else if (arg1[9] == 5) {
            (*(CB3 *)(lbl_80529AC8 + 0x224))(0xD, buf, lbl_80529AC8);
        }
    } else {
        t = arg1[8];
        switch (t) {
        case 4: case 5: case 6: case 7: case 8: case 9:
            *(u16 *)(arg0 + 0x10) = var_r31;
            break;
        case 1: case 10:
            if (arg1[9] == 5) arg0[0x17] = 1;
            break;

        case 11:
        default:
            if (lbl_805A0D30 >= 5) fn_802319FC(0x504, lbl_804801B4, t);
            break;
        }

        if (arg1[8] != 1) {
            fn_80232328(0x17, arg0[0x15], arg0 + 8);
            fn_802322F4(0x17, arg0[0x15], arg0 + 8);
        } else if (arg1[9] == 3) {
            fn_802322C0(0x17, arg0[0x15], arg0 + 8);
        } else if (arg1[9] == 4) {
            fn_80232328(0x17, arg0[0x15], arg0 + 8);
        }
    }
}
