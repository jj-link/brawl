#include <types.h>
#pragma force_active on

typedef struct Lbl8048DC08 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC[0x54 - 0xC];
    s32 unk54;
} Lbl8048DC08;

extern Lbl8048DC08 lbl_8048DC08;
extern s32 fn_80335A80(void);
extern s32 fn_80335E3C(s32, s32, s32, void (*)(void), void (*)(void), s32);
extern void fn_80354760(void);
extern void fn_80354764(void);

u32 fn_80355268(void) {
    s32 temp;
    s32 state = lbl_8048DC08.unk0;

    switch (state) {
    case 8:
        break;
    case 4:
        temp = fn_80335E3C(lbl_8048DC08.unk54, 0, 0, fn_80354760, fn_80354764, 0);
        lbl_8048DC08.unk8 = temp;
        if (temp >= 0) {
            lbl_8048DC08.unk0 = 5;
        } else {
            lbl_8048DC08.unk0 = 1;
        }
        break;
    case 5:
        if (fn_80335A80() == 0) {
            lbl_8048DC08.unk0 = 1;
        }
        break;
    case 6:
        temp = fn_80335E3C(lbl_8048DC08.unk54, 0, 0, fn_80354760, fn_80354764, 0);
        lbl_8048DC08.unk8 = temp;
        if (temp >= 0) {
            lbl_8048DC08.unk0 = 7;
        } else {
            lbl_8048DC08.unk0 = 1;
        }
        break;
    case 7:
        if (fn_80335A80() == 0) {
            lbl_8048DC08.unk0 = 1;
        }
    case 0:
        break;
    }
done:
    return lbl_8048DC08.unk0;
}