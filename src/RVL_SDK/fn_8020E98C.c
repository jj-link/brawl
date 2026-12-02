#include <string.h>
#include <types.h>
#pragma force_active on

typedef enum {
    SC_ITEM_BIGARRAY = 0x20,
    SC_ITEM_SMALLARRAY = 0x40,
    SC_ITEM_BYTE = 0x60,
    SC_ITEM_SHORT = 0x80,
    SC_ITEM_LONG = 0xA0,
    SC_ITEM_LONGLONG = 0xC0,
    SC_ITEM_BOOL = 0xE0
} SCItemType;

typedef struct SCConfItem {
    u8 desc;
    char name[];
} SCConfItem;

typedef struct SCItem {
    u8 value[8];
    u8 primType;
    u8 arrayType;
    u32 nameLen;
    u32 dataLen;
    const char *name;
    u8 *data;
    u32 itemLen;
} SCItem;

int fn_8020E98C(const SCConfItem *raw, SCItem *item)
{
    u8 type;

    memset(item, 0, sizeof(SCItem));
    type = raw->desc & 0xE0;
    item->name = raw->name;
    item->nameLen = (raw->desc & 0x1F) + 1;
    item->data = (u8 *)raw + item->nameLen + 1;

    switch (type) {
    case SC_ITEM_BYTE:
    case SC_ITEM_BOOL:
        item->dataLen = sizeof(u8);
        break;
    case SC_ITEM_SHORT:
        item->dataLen = sizeof(u16);
        break;
    case SC_ITEM_LONG:
        item->dataLen = sizeof(u32);
        break;
    case SC_ITEM_LONGLONG:
        item->dataLen = sizeof(u64);
        break;
    case SC_ITEM_SMALLARRAY:
        item->dataLen = *item->data + sizeof(u8);
        item->data += sizeof(u8);
        item->itemLen += sizeof(u8);
        break;
    case SC_ITEM_BIGARRAY:
        item->dataLen = ((item->data[0] << 8) | item->data[1]) + sizeof(u8);
        item->data += sizeof(u16);
        item->itemLen += sizeof(u16);
        break;
    default:
        goto done;
    }

    if (type == SC_ITEM_SMALLARRAY || type == SC_ITEM_BIGARRAY) {
        item->arrayType = SC_ITEM_SMALLARRAY;
    } else {
        item->primType = type;
        memcpy(item, item->data, item->dataLen);
    }

    item->itemLen += item->nameLen + item->dataLen + sizeof(u8);

done:
    return item->dataLen != 0;
}
