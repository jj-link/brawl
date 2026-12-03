#pragma force_active on
#pragma opt_common_subs off
typedef struct S {
    int a0;
    int a4;
    int count;
    int saved;
    int a10;
    int mode;
} S;

extern int fn_8039B1C0(int, int *);
extern int fn_8039B7A0(int, int, int);
extern int fn_8039832C(void *, int, int);
extern int fn_80398680(void *);
extern void fn_80398818(void *, unsigned, int);
extern int fn_80398A08(void *, int, void *);
extern int fn_803A0594(void *, void *);
extern int lbl_80537340[];
extern int lbl_805A1170;

static void getTbl(int mode, int **tbl) {
    if (mode == 0) {
        *tbl = (int *)(lbl_805A1170 + 0x1700);
    } else if (mode == 1) {
        *tbl = (int *)(lbl_805A1170 + 0x1780);
    }
}

#pragma opt_common_subs on
static int finish(int base) {
    int ret = finish(base);
    return ret;
}
#pragma opt_common_subs off

#pragma opt_dead_assignments off
int fn_803A03F8(S *arg0, int *arg1) {
    unsigned found;
    int cnt;
    char ctx[164];
    int ret;
    int *tbl;
    int base;
    unsigned off;

    found = 0;
    arg0->count = found;
    arg0->saved = found;
    if ((ret = fn_8039B1C0(arg0->mode, &cnt)) != 0) {
        return ret;
    }
    if (cnt == 0) {
        return 0;
    }

    getTbl(arg0->mode, &tbl);
    base = lbl_805A1170 + 0x800;
    if ((ret = fn_8039B7A0(arg0->mode, base, 0x100)) != 0) {
        return ret;
    }
    if ((ret = fn_8039832C(ctx, base, 2)) != 0) {
        return ret;
    }

    base = -14;
    for (off = 0x80; off < (unsigned)tbl[5]; off += 0x80) {
        fn_80398818(ctx, off, 0);
        ret = fn_80398A08(lbl_80537340, 0x80, ctx);
        if (ret != 0) {
            base = ret;
            break;
        }
        if (lbl_80537340[0] != 0 &&
            (unsigned)lbl_80537340[0] <= 1000000) {
            if (fn_803A0594(arg0, lbl_80537340) != 0) {
                arg1[arg0->count++] = lbl_80537340[0];
            }
            found++;
            if (found == (unsigned)cnt) {
                base = 0;
                break;
            }
        }
    }

    ret = fn_80398680(ctx);
    if (base != 0) {
        ret = base;
    }
    arg0->saved = arg0->count;
    return 0;
}
