#pragma force_active on
struct Cell {
    unsigned int pos : 8;
    unsigned int width : 3;
    unsigned int height : 3;
    unsigned int unk : 6;
    unsigned int type : 2;
    unsigned int kind : 4;
    unsigned int flag : 1;
    unsigned int unk2 : 2;
    unsigned int rot : 3;
};

struct Entry {
    Cell cell;
    unsigned char pad[0x14];
};

struct Grid {
    unsigned char pad0[0x2B4];
    unsigned int rows;
    unsigned int cols;
    unsigned int pad2BC;
    unsigned int numEntries;
    unsigned char pad2C4[0x3F4 - 0x2C4];
    unsigned char cells[18][14];
    unsigned char pad4F0[4];
    Entry entries[1];
};

static inline unsigned int getFlag(const Cell* p) {
    Cell c = *p;
    unsigned int flag = 0;

    switch (c.type) {
    case 0:
        switch (c.kind) {
        case 4:
            flag = 2;
            break;
        case 5:
            flag = 15;
            break;
        case 6:
        case 7:
        case 9:
            if (!c.flag)
                flag = 6;
            else
                flag = 10;
            break;
        }
        break;
    case 3:
        switch (c.kind) {
        case 5:
            flag = 15;
            break;
        }
        break;
    }

    return flag;
}

static inline bool getCell(Grid* self, unsigned int row, unsigned int col,
                           Cell* value) {
    if (row >= self->rows || col >= self->cols)
        return false;

    unsigned int index = self->cells[row][col];

    if (index >= self->numEntries)
        return false;

    *value = self->entries[index].cell;
    return true;
}

extern "C" int fn_27_22E68C(Grid* self, Cell* arg1) {
    unsigned int flag = getFlag(arg1);
    Cell other;

    if (flag == 0)
        return 0;

    unsigned int mask;
    unsigned int bit;
    int width;
    int height;
    unsigned int x;
    unsigned int y;
    int result;
    int direction;
    unsigned int row;
    unsigned int col;
    int rowStep;
    int colStep;
    int length;
    int count;
    unsigned int top;
    top = arg1->pos;
    width = arg1->width;
    x = top % 18;
    y = top / 18;
    height = arg1->height;

    if (!(arg1->height & 1) &&
        (arg1->rot == 2 || arg1->rot == 5))
        y++;

    x -= width / 2;
    y -= height / 2;
    result = 0;

    for (direction = 0; direction < 4; direction++) {
        bit = 1 << direction;

        if (flag & bit) {

            switch (direction) {
            case 0:
                row = x;
                length = width;
                col = y - 1;
                rowStep = 1;
                colStep = 0;
                break;
            case 1:
                row = x;
                col = y + height;
                length = width;
                rowStep = 1;
                colStep = 0;
                break;
            case 2:
                col = y;
                length = height;
                row = x - 1;
                rowStep = 0;
                colStep = 1;
                break;
            case 3:
                row = x + width;
                col = y;
                length = height;
                rowStep = 0;
                colStep = 1;
                break;
            }

            mask = (bit & 5) ? (bit << 1) : (bit >> 1);

            for (count = 0; count < length; count++) {
                if (!getCell(self, row, col, &other))
                    break;

                unsigned int f = getFlag(&other);
                if (!(f & mask))
                    break;

                row += rowStep;
                col += colStep;
            }

            if (count == length)
                result |= bit;
        }
    }

    return result;
}
