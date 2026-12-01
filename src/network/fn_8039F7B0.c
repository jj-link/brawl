#pragma force_active on

extern unsigned char *lbl_805A1170;
extern int lbl_805A1190;
extern char *lbl_8059FDBC;
extern char *lbl_8059FDC0;
extern char *lbl_8059FDC4;

extern void fn_80397748(void *, int, int);
extern int fn_80397640(void *);
extern int fn_80397DE0(void *, const char *, ...);
extern int fn_80398BD8(void *, int, int);
extern int fn_8039DAF8(int);
extern int fn_8039DB40(int);

int fn_8039F7B0(int *arg0, int arg1)
{
    char *cursor;
    int *slot;
    char *r26;
    int r25;
    int ret1;
    int ret2;
    int ret3;
    int sum;
    int result;

    fn_80397748(lbl_805A1170, 0, 0x400);
    cursor = (char *)lbl_805A1170;
    slot = arg0 + arg1;
    r26 = (char *)fn_8039DAF8(slot[0x20]);
    r25 = fn_8039DB40(slot[0x20]);
    result = fn_80397640(lbl_8059FDBC) + fn_80397640(lbl_8059FDC0)
           + fn_80397640(lbl_8059FDC4) + fn_80397640(r26) + 4;
    if (result >= 0x400) {
        return -0xB;
    }
    ret1 = fn_80397DE0(cursor, lbl_8059FDBC, r26,
                       (signed char)(arg1 + 0x61), arg0[0], r25);
    if (ret1 <= 0) {
        return -2;
    }
    cursor += ret1;
    ret2 = fn_80397DE0(cursor, lbl_8059FDC0);
    if (ret2 <= 0) {
        return -2;
    }
    cursor += ret2;
    sum = ret1 + ret2;
    ret3 = fn_80397DE0(cursor, lbl_8059FDC4, (signed char)(arg1 + 0x61),
                       arg0[0], r25);
    if (ret3 <= 0) {
        return -2;
    }
    sum += ret3;
    result = fn_80398BD8(lbl_805A1170, sum, lbl_805A1190);
    if (result == 0) {
        arg0[2] += sum;
    }
    return result;
}
