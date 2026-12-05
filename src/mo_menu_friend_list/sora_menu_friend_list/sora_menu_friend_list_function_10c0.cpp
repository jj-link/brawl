#pragma force_active on
extern "C" {
extern int lbl_14_rodata_8[][4];
struct Entry { char pad[0x7C]; int kind; };
struct Object {
    char pad0[0x240];
    Entry entries[64];
    char pad1[0x78];
    unsigned char order[0x208];
    int count;
    char pad2[0x564];
    int mode;
    char pad3[4];
    unsigned char enabled;
};
static inline void orderDefault(Object* p) {
    unsigned int n = 0;
    for (unsigned char i = 0; i < p->count; ++i) {
        int kind = p->entries[i].kind;
        int special;
        if (kind >= 19 && kind < 25) {
            if (kind == 22 && p->enabled == 0)
                special = 0;
            else
                special = 1;
        } else {
            special = 0;
        }
        if (special)
            p->order[n++] = i;
    }
    for (unsigned char i = 0; i < p->count; ++i) {
        int kind = p->entries[i].kind;
        int special;
        if (kind >= 19 && kind < 25) {
            if (kind == 22 && p->enabled == 0)
                special = 0;
            else
                special = 1;
        } else {
            special = 0;
        }
        if (!special && kind != 0 && kind != 2)
            p->order[n++] = i;
    }
    for (unsigned char i = 0; i < p->count; ++i) {
        int kind = p->entries[i].kind;
        int valid;
        if (kind == 0 || kind == 2)
            valid = 0;
        else
            valid = 1;
        if (!valid)
            p->order[n++] = i;
    }
}
void fn_14_10C0(Object* p) {
    int m = p->mode;
    if (m != 0 || (m < 0 && m != m)) {
        int* masks = lbl_14_rodata_8[m];
        int mask;
        int remaining = -1;
        unsigned int n = 0;
        for (unsigned int j = 0; j < 4; ++j) {
            mask = masks[j];
            if (mask == 0)
                break;
            for (unsigned char k = 0; k < p->count; ++k) {
                if (mask & (1 << p->entries[k].kind))
                    p->order[n++] = k;
            }
            remaining &= mask ^ -1;
        }
        for (unsigned char i = 0; i < p->count; ++i) {
            int valid;
            int kind = p->entries[i].kind;
            if (kind == 0 || kind == 2)
                valid = 0;
            else
                valid = 1;
            if (valid && (remaining & (1 << kind)))
                p->order[n++] = i;
        }
        for (unsigned char i = 0; i < p->count; ++i) {
            int kind = p->entries[i].kind;
            int valid;
            if (kind == 0 || kind == 2)
                valid = 0;
            else
                valid = 1;
            if (!valid)
                p->order[n++] = i;
        }
    } else {
        orderDefault(p);
    }
}
}
