#include <types.h>
#include <string.h>
#pragma force_active on
#pragma use_lmw_stmw on

typedef struct HuffEntry {
    u16 length;
    u16 value;
} HuffEntry;

typedef struct HuffTable {
    HuffEntry *lookup;
    HuffEntry *codes;
    u8 *symbols;
    u8 count;
} HuffTable;

extern s32 fn_80261004(u16 *, void *);
extern s32 fn_80260FC0(u8 *, void *);
extern s32 fn_802610A0(u8 *, u32, void *);
extern void fn_80260DC4(HuffTable *, int, int, u8 *);
extern s32 fn_80260AA4(u8 *, u8 *, HuffTable *);

s32 fn_802635B4(u16 marker, void *input)
{
    int tableClass;
    int tableId;
    u8 *base = (u8 *)input + 0x44;
    s32 result;
    u8 symbols[0x108];
    u8 bits[0x15];
    HuffTable table;
    u16 length;
    u8 value;

    memset(bits, 0, 17);
    result = fn_80261004(&length, input);
    if (result < 0)
        return result;
    length -= 2;
    do {
        u8 *p;
        int i;
        int count;
        length -= 17;
        result = fn_80260FC0(&value, input);
        if (result < 0)
            return result;
        tableClass = value >> 4;
        tableId = value & 15;
        if (tableClass >= 2 || tableId >= 2)
            return -64;

        bits[0] = 0;
        {
        p = bits + 1;
        for (i = 1; i <= 16; i++) {
            result = fn_80260FC0(&value, input);
            if (result < 0)
                return result;
            bits[i] = value;
            length -= bits[i];
        }

        }
        {
        count = 0;
        for (i = 1; i <= 16; i++)
            count += bits[i];
        if (count > 176)
            return -64;
        result = fn_802610A0(symbols, (u8)count, input);
        if (result < 0)
            return result;
        table.count = (u8)count;
        fn_80260DC4(&table, tableClass, tableId, base);
        result = fn_80260AA4(bits, symbols, &table);
        if (result < 0)
            return result;
        }
    } while (length != 0);
    return 0;
}
