#pragma force_active on

#include <types.h>

static inline u32 cell(u32* arr, u32 cols, u32 rows, u32 col, u32 y) {
    u32 r = 0;
    if (col >= cols || y >= rows) {
        r = 2;
    } else if (((1U << col) & arr[y]) != 0) {
        r = 1;
    }
    return r;
}

static inline u32 probe(u32& r, u32* arr, u32 cols, u32 rows, u32 col, u32 y) {
    r = 0;
    if (col >= cols || y >= rows) {
        r = 2;
    } else if (((1U << col) & arr[y]) != 0) {
        r = 1;
    }
    return r;
}

union Tile {
    u32 word;
    struct {
        unsigned int unused : 20;
        unsigned int kind : 2;
        unsigned int variant : 4;
        unsigned int flip : 1;
        unsigned int size : 2;
        unsigned int low : 3;
    } fields;
};

static inline bool getTile(u8* base, u32 col, u32 y, Tile* out) {
    if (col >= *(u32*)(base + 0x2b4) || y >= *(u32*)(base + 0x2b8)) {
        return false;
    }
    u32 tile = *(u8*)(base + 0x3f4 + col * 14 + y);
    if (tile >= *(u32*)(base + 0x2c0)) {
        return false;
    }
    out->word = *(u32*)(base + 0x4f4 + tile * 24);
    return true;
}

static inline int runLen(u32* a, int rows, int row, u32 mask) {
    if (mask == 0) {
        return 0;
    }
    int count = 1;
    u32* p;
    int i = row + 1;
    p = a + i;
    while (i < rows) {
        if ((mask & *p) == 0) {
            break;
        }
        count++;
        i++;
        p++;
    }
    return count;
}

extern "C" u32 fn_27_22D33C(u8* self, u32 flags, u32 idx, u32* a, u32* b, u32 cols, int rows) {
    u32 result;
    u32 col = idx % 18;
    int row = idx / 18;
    u32 bit = 1U << col;
    u32 mask = bit & a[row];
    if (row > 0) {
        mask &= ~a[row - 1];
    }
    int count = runLen(a, rows, row, mask);
    if (count != 0) {
        result = flags | (((u32)count & 31) << 16);
        if (cell(b, cols, rows, col, row - 1) == 1) {
            Tile v;
            result |= 0x200000U;
            if (getTile(self, col, row - 1, &v)) {
                int clear = 0;
                Tile data = v;
                u32 mode = *(u32*)(self + 0x1d8);
                int shape = 0;
                switch (data.fields.kind) {
                case 0:
                    if ((data.fields.variant) <= 3) shape = 4;
                    break;
                case 1:
                    shape = 4;
                    break;
                case 2:
                    if (mode == 0) {
                        switch (data.fields.variant) {
                        case 3:
                            if (((u32)data.fields.size) >= 2) shape = 2;
                            break;
                        case 4:
                            shape = 4;
                            break;
                        case 5:
                            if (((u32)data.fields.size) >= 1) shape = 2;
                            break;
                        case 8:
                            if (((u32)data.fields.size) >= 1) shape = 3;
                            else shape = 4;
                            break;
                        case 9:
                            shape = 2;
                            break;
                        case 10: {
                            u32 e = data.fields.size;
                            if (e == 1) shape = 5;
                            else if (e == 2) shape = 6;
                            break;
                        }
                        }
                    } else if (mode == 1) {
                        switch (data.fields.variant) {
                        case 1:
                            if (((u32)data.fields.size) >= 2) shape = 3;
                            break;
                        case 5:
                            shape = 4;
                            break;
                        }
                    }
                    break;
                case 3:
                    if ((data.fields.variant) <= 3) shape = 4;
                    break;
                }
                if (((u32)data.fields.flip) == 1) {
                    if (shape == 1) shape = 2;
                    else if (shape == 2) shape = 1;
                    else if (shape == 6) shape = 7;
                    else if (shape == 7) shape = 6;
                }
                u32 status1;
                u32 status2;
                u32 status3;
                u32 status4;
                u32 status5;
                u32 status6;
                u32 status7;
                u32 status8;
                u32 status9;
                u32 status10;
                u32 status11;
                u32 status12;
                switch (shape) {
                case 1:
                    if (probe(status1, b, cols, rows, col + 1, row - 1) != 1) clear = 1;
                    break;
                case 2:
                    if (probe(status2, b, cols, rows, col - 1, row - 1) != 1) clear = 1;
                    break;
                case 3:
                    if (probe(status3, b, cols, rows, col + 1, row - 1) != 1 ||
                        probe(status4, b, cols, rows, col - 1, row - 1) != 1) clear = 1;
                    break;
                case 4:
                    clear = 1;
                    break;
                case 5:
                    if (probe(status5, b, cols, rows, col + 1, row - 1) == 1) {
                        if (probe(status6, b, cols, rows, col - 1, row - 1) == 1) clear = 1;
                    }
                    break;
                case 6:
                    if (probe(status7, b, cols, rows, col - 2, row - 1) != 1 ||
                        probe(status8, b, cols, rows, col - 1, row - 1) != 1 ||
                        probe(status9, b, cols, rows, col + 1, row - 1) != 1) clear = 1;
                    break;
                case 7:
                    if (probe(status10, b, cols, rows, col - 1, row - 1) != 1 ||
                        probe(status11, b, cols, rows, col + 1, row - 1) != 1 ||
                        probe(status12, b, cols, rows, col + 2, row - 1) != 1) clear = 1;
                    break;
                }
                if (clear) {
                    result &= ~0x200000U;
                }
            }
        }
        if (cell(b, cols, rows, col, row + count) == 1) {
            result |= 0x400000U;
        }
        flags = result;
    } else {
        flags &= ~15U;
    }
    return flags;
}