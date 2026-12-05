#include <revolution/OS/OSError.h>
#pragma force_active on

extern "C" int fn_8004F978(unsigned int value);
extern "C" int randi__Fl(long max);
extern char lbl_804544F8[];

struct Entry {
    unsigned int value;
    unsigned char pad4[2];
    unsigned char key;
    unsigned char weight;
};

struct Obj {
    Entry* table;
    unsigned char pad004[0xb4];
    unsigned int start[0x2e];
    Entry* sel;
    int id;
    unsigned int fade;
    int pad17c;
    int unk180;
    int saved;
};

extern "C" int fn_8007923C(Obj* self, int arg1, int arg2, unsigned int arg3) {
    int sum = 0;
    int i;

    self->id = arg1;
    self->saved = arg2;
    if (arg3 == 0) {
        if (arg1 == 0x2c) {
            return 0x26f9;
        }
        i = self->start[arg1];
        while (self->table[i].key == arg1) {
            if (fn_8004F978(self->table[i].value) != 0) {
                sum += self->table[i].weight;
            }
            i++;
        }
        if (sum == 0) {
            arg3 = self->table[self->start[arg1]].value;
            self->sel = &self->table[self->start[arg1]];
        } else {
            int r = randi__Fl(sum);
            i = self->start[arg1];
            while (self->table[i].key == arg1) {
                if (fn_8004F978(self->table[i].value) != 0) {
                    if (r < self->table[i].weight) {
                        Entry* e = &self->table[i];
                        arg3 = e->value;
                        self->sel = e;
                        OSReport(lbl_804544F8, arg3, i);
                        break;
                    }
                    r -= self->table[i].weight;
                }
                i++;
            }
        }
        switch (arg3) {
        case 0x2751:
            if ((unsigned int)(arg2 - 2) <= 1U) {
                arg3 = 0x2756;
            }
            break;
        }
        return arg3;
    } else {
        self->sel = 0;
        {
            Entry* v;
            Entry* k;
            Entry* table;
            int idx;
            table = self->table;
            idx = self->start[arg1];
            k = table + idx;
            v = k;
            while (arg1 == k->key) {
                if (arg3 == v->value) {
                    self->sel = table + idx;
                    break;
                }
                v++;
                k++;
                idx++;
            }
        }
        return arg3;
    }
}
