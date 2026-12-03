#include <types.h>
#pragma force_active on

struct Matrix {
    float m[3][4];
};

struct Entry {
    u8 a;
    u8 b;
    u8 kind;
    u8 flags;
    Matrix matrix;
};

struct Data {
    u32 flags;
    int value;
    char other[0xa0];
    Entry entries[8];
};

struct Context {
    Data* data;
};

struct Callback {
    void (*func)(Matrix*, int, int);
    int value;
};

extern "C" {
extern int lbl_804A46D0[];
extern Callback lbl_804A4700[];
extern u32 lbl_805A0540;

void fn_801EC158(void*);
void fn_801EC184(void*, void*);
void fn_801EC1B8(void*, void*, void*);
void fn_801A4D08(void*, int, void*, int, int);
void fn_801F5304(void*, int, int);
}

extern "C" void fn_801A04EC(Context* self) {
    Entry* entry;
    int shift;
    int entryOffset;
    int* out;
    int dataOffset;
    int index;
    unsigned int i;

    i = 0;
    out = lbl_804A46D0;
    shift = 0;
    entryOffset = 0;
    dataOffset = 0;
    index = 0x40;

    do {
        Data* data = self->data;
        if (data ? ((1 << shift) & data->flags) != 0 : 0) {
            entry = (Entry*)((char*)data + entryOffset + 0xa8);
            int empty = 1;
            Matrix m;

            fn_801EC158(&m);
            unsigned int kind = entry->kind;
            if (kind != 0) {
                int b = (s8)entry->b;
                int a = (s8)entry->a;
                if (kind >= 0x100)
                    kind = 0;
                if (a >= 0x20)
                    a = -1;
                if (b >= 0x80)
                    b = -1;

                lbl_804A4700[kind].func(&m, a, b);
                kind = entry->kind;
                if (kind >= 0x100)
                    kind = 0;
                empty = 0;
                *out = lbl_804A4700[kind].value;
            } else {
                *out = 0;
            }

            data = self->data;
            int special = 0;
            if (((data->flags >> shift) & 15) == 15 &&
                (((Entry*)((char*)data + entryOffset + 0xa8))->flags & 1)) {
                special = 1;
            }

            if (!special) {
                if (empty) {
                    if (!(entry->flags & 1)) {
                        empty = 0;
                        fn_801EC184(&entry->matrix, &m);
                    }
                } else {
                    fn_801EC1B8(&entry->matrix, &m, &m);
                }

                if (entry->kind == 0) {
                    data = self->data;
                    fn_801A4D08(&m, empty, (char*)data + dataOffset + 8,
                                (data->flags >> shift) & 15, data->value);
                } else {
                    Matrix n;
                    data = self->data;
                    fn_801A4D08(&n, 1, (char*)data + dataOffset + 8,
                                (data->flags >> shift) & 15, data->value);

                    float y;
                    float x;
                    x = n.m[0][2];
                    y = n.m[0][3];
                    float z = n.m[1][2];
                    n.m[0][2] = y;
                    n.m[0][3] = x;
                    n.m[1][2] = n.m[1][3];
                    n.m[1][3] = z;
                    fn_801EC1B8(&n, &m, &m);
                }
                empty = 0;
            }

            if (empty) {
                u32 bit = 1UL << i;
                if (!(*(const u32*)&lbl_805A0540 & bit)) {
                    lbl_805A0540 |= bit;
                    Matrix n;
                    fn_801EC158(&n);
                    fn_801F5304(&n, index, 0);
                }
            } else {
                lbl_805A0540 &= ~(1 << i);
                fn_801F5304(&m, index, 0);
            }
        } else {
            *out = 0;
        }

        ++i;
        shift += 4;
        entryOffset += 0x34;
        ++out;
        dataOffset += 0x14;
        index += 3;
    } while (i < 8);
}
