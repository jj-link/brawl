#include <types.h>
#pragma force_active on

extern void fn_802319FC(u32, void *, u32);
extern void fn_80231A14(u32, void *, u32, u32);
extern void fn_8023D97C(u32, void *, void *);
extern u8 fn_8023DB4C(void *, u8 *);
extern u8 fn_802451F8(u32, u32);
extern u8 lbl_804808F8[];
extern u8 lbl_80529CF8[];

typedef struct {
    u8 pad[8];
    u8 flag;
} Info;

void fn_80239A24(s32 arg0)
{
    u8 *strings = lbl_804808F8;
    u16 v25;
    u16 v26;
    u32 i, j;
    u8 *p = lbl_80529CF8 + 0x34;
    u16 m654;
    u32 t;
    u16 v5;
    u8 sp8;
    u8 sp14;
    Info spC;

    if (arg0 != 0) {
        for (i = 0; i < 4; i++, p += 0x11C) {
            if (p[0x119] != 0) {
                if (lbl_80529CF8[0x27C0] >= 5)
                    fn_802319FC(0xD0004, strings + 0x38C, *(u16 *)p);
                *(u16 *)(p + 4) = *(u16 *)(p + 2);
                v5 = 0x18;
                if (lbl_80529CF8[0x636] >= 3)
                    v5 |= 0x3300;
                m654 = *(u16 *)(lbl_80529CF8 + 0x654);
                t = v5 & m654 & 0xCC18;
                if (lbl_80529CF8[0x636] >= 3)
                    v25 = (u16)(t | ((v5 | m654) & 0x3306));
                else
                    v25 = t & ~0x3306;
                if (lbl_80529CF8[0x27C0] >= 4)
                    fn_802319FC(0xD0003, strings + 0x40, v25);
                if (fn_802451F8(*(u16 *)p, v25) != 0)
                    *(u16 *)(p + 2) = v25;
            }
        }
        return;
    }

    for (j = 0; j < 4; j++, p += 0x11C) {
        if (p[0x119] != 0 && *(u16 *)(p + 4) != 0) {
            if (fn_8023DB4C(p + 8, &sp8) == 0) {
                if (sp8 == 2) {
                    if (lbl_80529CF8[0x27C0] >= 5)
                        fn_802319FC(0xD0004, strings + 0x3BC, *(u16 *)p);
                    spC.flag = 0;
                    fn_8023D97C(0x80, p + 8, &spC);
                } else {
                    if (lbl_80529CF8[0x27C0] >= 5)
                        fn_80231A14(0xD0004, strings + 0x3EC,
                                    *(u16 *)p, *(u16 *)(p + 2));
                    v5 = *(u16 *)(p + 4);
                    m654 = *(u16 *)(lbl_80529CF8 + 0x654);
                    t = v5 & m654 & 0xCC18;
                    if (lbl_80529CF8[0x636] >= 3)
                        v26 = (u16)(t | ((v5 | m654) & 0x3306));
                    else
                        v26 = t & ~0x3306;
                    if (lbl_80529CF8[0x27C0] >= 4)
                        fn_802319FC(0xD0003, strings + 0x40, v26);
                    if (fn_802451F8(*(u16 *)p, v26) != 0)
                        *(u16 *)(p + 2) = v26;
                    *(u16 *)(p + 4) = 0;
                }
            }
        }
    }
}
