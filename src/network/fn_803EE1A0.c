#include <revolution/OS/OSError.h>
#include <types.h>

#pragma global_optimizer off
#pragma force_active on

extern int lbl_80599680[8];
extern int lbl_805996A0[10];
extern int lbl_805A12C0;
extern char lbl_804931C0[];

extern void *fn_803D634C(void *, int, unsigned int);
extern int fn_803CC1B0(void);
extern int fn_803CC014(unsigned int, int **);
extern int fn_803CB314(int *, int *);
extern int fn_803CC930(int *, void (*)(void), int *);
extern void fn_803CC170(int *);
extern void fn_803EE098(void);
extern void fn_803EDF84(void);

int fn_803EE1A0(u32 arg0)
{
    char *s = lbl_804931C0;
    int *p;
    int flags;
    int e;
    int zero = 0;

    if (arg0 == zero)
        return 1;

    if (lbl_80599680[0] & 1) {
        OSReport(s + 0x7C);
        if (arg0 != (u32)lbl_80599680[3])
            return 11;
        return 0;
    }

    if (!( *(const unsigned int *)lbl_80599680 & 4)) {
        lbl_80599680[1] = 0x200;
        fn_803D634C(lbl_805996A0, 0, 0x28);
        if (fn_803CC1B0() != 0) {
            OSReport(s + 0xBC);
            return 0x15;
        }
        lbl_80599680[0] |= 4;
    }

    fn_803D634C(lbl_805996A0, 0, 0x28);
    p = lbl_805996A0;
    e = fn_803CC014(0, &p);
    if (e != 0) {
        OSReport(s + 0xF4, e);
        return 0x15;
    }

    e = fn_803CB314(p, &flags);
    if (e != 0) {
        OSReport(s + 0x130, e);
        return 0x15;
    }

    if (flags & 1)
        lbl_80599680[4] = 1;

    lbl_80599680[2 + zero] = (int)p;
    if (lbl_80599680[4] != 0) {
        lbl_805A12C0 = 2;
        e = fn_803CC930(p, fn_803EE098, &lbl_805A12C0);
        if (e != 0) {
            OSReport(s + 0x160, e);
            fn_803CC170(p);
            lbl_80599680[2] = 0;
            return 0x15;
        }
    } else {
        lbl_805A12C0 = 1;
        e = fn_803CC930(p, fn_803EDF84, &lbl_805A12C0);
        if (e != 0) {
            OSReport(s + 0x160, e);
            fn_803CC170(p);
            lbl_80599680[2] = 0;
            return 0x15;
        }
    }

    lbl_80599680[3 + zero] = arg0;
    lbl_80599680[0] |= 1;
    return 0;
}
