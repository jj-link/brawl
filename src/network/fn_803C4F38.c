#pragma force_active on
extern unsigned int lbl_805A1210;
extern unsigned int lbl_805A1220;
extern char *lbl_80563218[];

extern void fn_803A976C(void *dest, int value, int size);
extern int fn_803AE498(int arg0, int arg1, int *arg2);
extern int fn_803C2AB0(void);
extern void fn_803C7CB8(int arg0, int arg1);
extern void fn_803C7D64(int arg0, int arg1);

typedef struct Dev {
    int d0;
    int d4;
    int type;
} Dev;

typedef struct Entry {
    Dev *a0;
    int a4;
    int a8;
    int aC;
    void *a10;
    int a14;
    int a18;
    int a1C;
    int a20;
    int a24;
    int a28;
    int a2C;
    int a30;
    short a34;
    short a36;
    int a38;
    int a3C;
    char buf[0x100];
} Entry;

static inline void zero_path(int length, char *dst, int fill) {
    fn_803A976C(dst, fill, length);
}

static inline void init_entry_path(int length, char *dst, Entry *e, char *path) {
    e->a4 = (int)(path + 0x10);
    fn_803A976C(dst, 0, length);
}


int fn_803C4F38(unsigned int arg0, char *arg1, int arg2) {
    Entry *e;
    int i;
    char c;
    char *dst;

    if (arg0 < lbl_805A1210 && lbl_805A1220 != 0) {
        e = (Entry *)(lbl_805A1220 + arg0 * 0x140);
    } else {
        e = 0;
    }

    if (e == 0 || e->a0 == 0) {
        return 0xB003;
    }
    if (e->a8 == 0) {
        return 0xB003;
    }
    if (e->a10 != 0) {
        return 0xB005;
    }
    if (e != 0 && e->a8 != 0) {
        fn_803C7D64(e->a8, 0);
    }

    e->a2C = e->a24;
    e->a30 = e->a28;
    e->a34 = (short)e->a20;
    e->a36 = (short)e->a20;
    e->a38 = 1;

    if (fn_803AE498(e->a8, 0, &e->a18) == 0) {
        e->aC = e->a18;
        e->a10 = &e->a2C;

        switch (e->a0->type) {
        case 1:
            e->a4 = arg2;
            break;

        case 0: {
            char *src = arg1;
            dst = e->buf;
            e->a4 = (int)(lbl_80563218[arg0] + 0x10);
            fn_803A976C(dst, 0, 0xFF);
            for (i = 0; i < 0xFF && (c = *src) != 0; src++, dst++, i++) {
                if (c == 0x5C) {
                    *dst = 0x2F;
                } else {
                    *dst = c;
                }
            }
            break;
        }

        case 2: {
            char *src = arg1;
            dst = e->buf;
            e->a4 = (int)(lbl_80563218[arg0] + 0x10);
            fn_803A976C(dst, 0, 0xFF);
            for (i = 0; i < 0xFF && (c = *src) != 0; src++, dst++, i++) {
                if (c == 0x2F) {
                    *dst = 0x5C;
                } else {
                    *dst = c;
                }
            }
            break;
        }

        case 3:
            break;

        default: {
            char *src = arg1;
            dst = e->buf;
            fn_803A976C(dst, 0, 0xFF);
            for (i = 0; i < 0xFF && (c = *src) != 0; src++, dst++, i++) {
                if (c == 0x2F) {
                    *dst = 0x5C;
                } else {
                    *dst = c;
                }
            }
            break;
        }
        }

        fn_803C7D64(e->a8, 0);
        fn_803C7CB8(e->a8, 0x19000);
        return 0;
    }

    return fn_803C2AB0();
}
