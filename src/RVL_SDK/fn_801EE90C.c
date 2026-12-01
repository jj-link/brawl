#include <types.h>
#include <revolution/GX/GXInternal.h>
#include <revolution/OS/OSError.h>
#pragma force_active on

extern GXFifoObjImpl lbl_804DED60;
extern GXFifoObjImpl lbl_804DED84;
extern u8 lbl_805A0898;
extern u8 lbl_805A0899;
extern char lbl_80475C80[];
extern char lbl_80475C98[];

static int sameSign(s32 a, s32 b)
{
    return (a > 0 && b > 0) || (a < 0 && b < 0);
}

s32 fn_801EE90C(void)
{
    u32 count = 0;

    if (lbl_805A0898 == 0 || lbl_805A0899 == 0)
        return 0;

    if (lbl_804DED84.base == lbl_804DED60.base)
        count = 1;

    if (lbl_804DED84.end == lbl_804DED60.end)
        count += 1;

    if (count == 2)
        return 1;

    if (sameSign((char *)lbl_804DED84.end - (char *)lbl_804DED60.base,
                 (char *)lbl_804DED60.end - (char *)lbl_804DED84.base)) {
        OSReport(lbl_80475C80, (unsigned int)lbl_804DED84.base, (unsigned int)lbl_804DED84.end);
        OSReport(lbl_80475C98, (u32)lbl_804DED60.base, (u32)lbl_804DED60.end);
    }

    return 0;
}
