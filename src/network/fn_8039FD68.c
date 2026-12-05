#include <types.h>

typedef u8 bool;
typedef struct OSModuleHeader OSModuleHeader;

#include <revolution/NWC24/NWC24FileApi.h>
#include <revolution/NWC24/NWC24MsgObj.h>

#pragma force_active on

extern BOOL fn_8039A260(void);
extern BOOL fn_8039A274(void);
extern NWC24Err fn_8039B9B0(int mode, u32 id, NWC24File *file);
extern NWC24Err fn_8039BA88(NWC24File *file);
extern NWC24Err fn_80398818(NWC24File *file, s32 offset, NWC24SeekMode whence);
extern NWC24Err fn_80398A08(void *dest, s32 size, NWC24File *file);

static NWC24Err getMode(const NWC24MsgObj *msg, int *mode)
{
    if (msg->flags & 0x10) {
        *mode = 0;
    } else if (msg->flags & 0x20) {
        *mode = 1;
    } else {
        return NWC24_ERR_INVALID_VALUE;
    }
    return NWC24_OK;
}

static inline u32 readFlags(const NWC24MsgObj *msg)
{
    return msg->flags;
}

static inline NWC24Err getModeByFlags(u32 flags, int *mode)
{
    if (flags & 0x10) {
        *mode = 0;
    } else if (flags & 0x20) {
        *mode = 1;
    } else {
        return NWC24_ERR_INVALID_VALUE;
    }
    return NWC24_OK;
}

NWC24Err fn_8039FD68(const NWC24MsgObj *msg, char *dest, u32 length)
{
    NWC24File file;
    int mode;
    NWC24Err ret;
    NWC24Err closeResult;
    u32 size;

    if (fn_8039A260() == FALSE && fn_8039A274() == FALSE) {
        return NWC24_ERR_LIB_NOT_OPENED;
    }
    if (!(((NWC24MsgObj *)msg)->flags & 0x200)) {
        return NWC24_ERR_PROTECTED;
    }

    ret = getMode(msg, &mode);
    if (ret != NWC24_OK) {
        return ret;
    }

    size = msg->subject.size;
    if (size == 0) {
        return NWC24_ERR_NULL;
    }

    ret = fn_8039B9B0(mode, msg->id, &file);
    if (ret != NWC24_OK) {
        return ret;
    }

    if (size > length - 1) {
        size = length - 1;
    }

    fn_80398818(&file, (s32)msg->subject.ptr, NWC24_SEEK_BEG);
    ret = fn_80398A08(dest, size, &file);
    if (ret == NWC24_OK) {
        dest[size] = '\0';
        if (msg->subject.size > length - 1) {
            ret = NWC24_ERR_OVERFLOW;
        }
    }

    closeResult = fn_8039BA88(&file);
    if (ret == NWC24_OK) {
        ret = closeResult;
    }
    return ret;
}
