#include <types.h>
#include <revolution/OS/OSError.h>

#pragma global_optimizer off
#pragma force_active on

typedef union {
    unsigned word;
    struct {
        unsigned : 31;
        unsigned open : 1;
    } bits;
} Flags;

typedef struct {
    Flags flags;
    int field4;
    int *field8;
    int fieldC;
    int field10;
    int field14;
    char field18;
} State;

extern int lbl_80599680[8];
extern const char lbl_80493464[];
extern const char lbl_804934A8[];
extern int fn_803CC9F4(int *);
extern int fn_803CC170(int *);

int fn_803EE67C(int arg0)
{
    int ret;
    Flags flags;
    int zero = 0;
    int *p = lbl_80599680;
    State *state = (State *)lbl_80599680;

    if (arg0 == 0)
        return 1;

    if (*(const unsigned int *)lbl_80599680 & 2)
        lbl_80599680[0] &= ~2;

    if (lbl_80599680[0] & 1) {
        ret = fn_803CC9F4((int *)lbl_80599680[2]);
        if (ret != 0)
            OSReport(lbl_80493464, ret);

        ret = fn_803CC170((int *)lbl_80599680[2]);
        if (ret != 0)
            OSReport(lbl_804934A8, ret);

        lbl_80599680[2] = 0;
    }

    lbl_80599680[0] &= ~1;
lbl_80599680[4 + zero] = 0;
    lbl_80599680[3] = 0;
    ((char *)lbl_80599680)[0x18 + zero] = 0;
    return 0;
}