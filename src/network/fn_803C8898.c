#include <types.h>
#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSTime.h>
typedef int bool;
typedef struct OSModuleHeader OSModuleHeader;
#include <revolution/NAND/nand.h>
#pragma force_active on

typedef struct NandCallbacks {
    s32 (*create)(const char *, u8, u8);
    s32 (*open)(const char *, NANDFileInfo *, u8);
    s32 (*read)(NANDFileInfo *, void *, u32);
    s32 (*remove)(const char *);
} NandCallbacks;

extern NandCallbacks lbl_80563798[];
extern s32 lbl_805A1228;
extern s32 lbl_805A122C;
extern s32 fn_8020B9BC(const char *, NANDFileInfo *, u8);
extern s32 fn_8020BA48(const char *, NANDFileInfo *, u8);

static inline s32 open_public(const char *path, NANDFileInfo *file, u8 access)
{
    s32 count = lbl_805A1228;
    s32 result = 0;

    while (count-- > 0) {
        result = fn_8020B9BC(path, file, access);
        if (result != NAND_RESULT_BUSY && result != NAND_RESULT_ALLOC_FAILED) {
            return result;
        }
        OSSleepTicks(OS_MSEC_TO_TICKS((s64)lbl_805A122C));
    }
    return result;
}

static inline s32 open_private(const char *path, NANDFileInfo *file, u8 access)
{
    s32 count = lbl_805A1228;
    s32 result = 0;

    while (count-- > 0) {
        result = fn_8020BA48(path, file, access);
        if (result != NAND_RESULT_BUSY && result != NAND_RESULT_ALLOC_FAILED) {
            return result;
        }
        OSSleepTicks(OS_MSEC_TO_TICKS((s64)lbl_805A122C));
    }
    return result;
}

s32 fn_803C8898(const char *path, u32 file, u8 access, u32 type)
{
    NANDFileInfo *info = (NANDFileInfo *)file;

    if (type < 26) {
        if (lbl_80563798[type].open) {
            return lbl_80563798[type].open(path, info, access);
        }
        return open_public(path, info, access);
    }
    if (type == (u32)-10) {
        return open_public(path, info, access);
    }
    return open_private(path, info, access);
}
