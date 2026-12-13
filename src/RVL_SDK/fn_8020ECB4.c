#include <types.h>
#pragma force_active on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_lifetimes off

typedef int BOOL;
typedef int SCItemID;

#define TRUE 1
#define FALSE 0

#define SC_ITEM_BIGARRAY (1 << 5)
#define SC_ITEM_SMALLARRAY (2 << 5)
#define SC_ITEM_BYTE (3 << 5)
#define SC_ITEM_SHORT (4 << 5)
#define SC_ITEM_LONG (5 << 5)
#define SC_ITEM_LONGLONG (6 << 5)
#define SC_ITEM_BOOL (7 << 5)

#define SC_SMALLARRAY_MAX 0xFF
#define SC_BIGARRAY_MAX 0xFFFF

typedef struct SCConfHeader {
    u32 magic;
    u16 numItems;
    u16 itemOffsets[];
} SCConfHeader;

typedef struct SCNameAndID {
    const char* name;
    SCItemID id;
} SCNameAndID;

extern u8 lbl_805A0BCD;
extern u32 lbl_805A0BBC;
extern u32 lbl_805A0BC0;
extern u32 lbl_805A0BC4;
extern u32 lbl_805A0BC8;
extern u8 lbl_804ED520[];
extern SCNameAndID lbl_8047C398[];

extern void* fn_803F602C(void*, const void*, u32);
extern void* memcpy(void*, const void*, u32);
extern u32 strlen(const char*);

static inline BOOL is_null(const void *p) { return p == NULL; }
static inline u8* __SCGetConfBuf(void) { return lbl_804ED520; }
static inline void __SCSetDirtyFlag(void) { lbl_805A0BCD = TRUE; }

BOOL fn_8020ECB4(SCItemID id, u8 primType, const void* src, u32 len) {
    u8* conf;
    u32 itemNameLen;
    u32 itemSize;
    u32 itemsEndOfs;
    const char* itemName;
    u8* newItem;
    u16* confItemsBegin;
    u16* confItemsEnd;
    u16* confLut;
    SCNameAndID* it;
    u16* ofsIter;

    conf = __SCGetConfBuf();
    itemSize = 1;
    it = lbl_8047C398;

    if (id >= lbl_805A0BC4) {
        goto _error;
    }

    {
        const void* n0 = NULL;
        if (src == n0) {
            goto _error;
        }
    }

    if (lbl_805A0BC0 >= 0xFFFF) {
        goto _error;
    }

    if (lbl_805A0BC8 == 0) {
        goto _error;
    }

    switch (primType) {
    case SC_ITEM_BYTE:
    case SC_ITEM_BOOL:
        len = sizeof(u8);
        break;
    case SC_ITEM_SHORT:
        len = sizeof(u16);
        break;
    case SC_ITEM_LONG:
        len = sizeof(u32);
        break;
    case SC_ITEM_LONGLONG:
        len = sizeof(u64);
        break;
    case SC_ITEM_SMALLARRAY:
        if (len == 0) {
            goto _error;
        }
        if (len > SC_BIGARRAY_MAX + 1) {
            goto _error;
        }
        if (len > SC_SMALLARRAY_MAX + 1) {
            itemSize += 2;
            primType = SC_ITEM_BIGARRAY;
        } else {
            itemSize += 1;
        }
        break;
    default:
        goto _error;
    }

    itemSize += len;

    {
        const void* n1 = NULL;
        for (; (itemName = it->name) != n1; it++) {
            SCItemID cid = it->id;
            if (cid == id) {
                break;
            }
        }
    }

    {
        const void* n2 = NULL;
        if (itemName == n2) {
            goto _error;
        }
    }

    itemNameLen = strlen(itemName);
    if (itemNameLen > 0b00011111 + 1) {
        goto _error;
    }

    itemSize += itemNameLen;
    if (lbl_805A0BBC < itemSize + sizeof(u16)) {
        goto _error;
    }

    confItemsBegin = ((SCConfHeader*)conf)->itemOffsets;
    confItemsEnd = &confItemsBegin[lbl_805A0BC0];
    itemsEndOfs = *confItemsEnd;

    fn_803F602C(confItemsBegin[0] + sizeof(u16) + conf, confItemsBegin[0] + conf,
                itemsEndOfs - confItemsBegin[0]);

    ofsIter = confItemsBegin;
    do {
        *ofsIter++ += sizeof(u16);
    } while (ofsIter <= confItemsEnd);

    itemsEndOfs = *confItemsEnd;
    newItem = conf + itemsEndOfs;

    *newItem = primType | (itemNameLen - 1);
    memcpy(newItem + 1, itemName, itemNameLen);
    newItem += itemNameLen + 1;

    if (primType == SC_ITEM_SMALLARRAY) {
        *newItem++ = len - 1;
    } else if (primType == SC_ITEM_BIGARRAY) {
        *newItem++ = (len - 1) >> 8 & 0xFF;
        *newItem++ = (len - 1) >> 0 & 0xFF;
    }

    memcpy(newItem, src, len);
    newItem += len;

    confLut = (u16*)(conf + lbl_805A0BC8);
    confLut[-id] = (u8*)confItemsEnd - conf;
    confItemsEnd[1] = confItemsEnd[0] + itemSize;

    lbl_805A0BBC -= itemSize + sizeof(u16);
    lbl_805A0BC0++;
    ((SCConfHeader*)conf)->numItems = lbl_805A0BC0;
    __SCSetDirtyFlag();
    return TRUE;

_error:
    return FALSE;
}
