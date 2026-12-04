#pragma force_active on
#include <types.h>

typedef int bool;
typedef struct OSModuleHeader OSModuleHeader;
#include <revolution/NAND/nand.h>

extern void fn_8020CC4C(char *, const char *);
extern s32 fn_8020CA48(const char *);
extern void fn_8020B34C(u8, u32 *, u32 *, u32 *);
extern s32 fn_8021445C(const char *, u32, u16, u8, u32, u32, u32, void (*)(s32, void *), void *);
extern s32 fn_80214358(const char *, u32, u16, u8, u32, u32, u32);
extern void fn_8020D3E0(s32, void *);

s32 fn_8020B6EC(const char *a, const NANDStatus *b, NANDCommandBlock *c, BOOL d, BOOL e) {
    char buf[FS_MAX_PATH];
    u32 ownerPerm;
    u32 groupPerm;
    u32 otherPerm;
    u8 perm;
    u32 ownerId;
    u16 groupId;
    u8 attr;

    MEMCLR(&buf);

    fn_8020CC4C(buf, a);

    if (e == 0 && fn_8020CA48(buf) != 0) {
        return IPC_RESULT_ACCESS;
    }

    perm = b->perm;
    if (!(perm & NAND_PERM_RUSR)) {
        return IPC_RESULT_INVALID;
    }

    ownerPerm = 0;
    groupPerm = 0;
    otherPerm = 0;
    fn_8020B34C(perm, &ownerPerm, &groupPerm, &otherPerm);

    if (d != 0) {
        return fn_8021445C(buf, b->ownerId, b->groupId, b->attr, ownerPerm, groupPerm, otherPerm, fn_8020D3E0, c);
    }

    return fn_80214358(buf, b->ownerId, b->groupId, b->attr, ownerPerm, groupPerm, otherPerm);
}
