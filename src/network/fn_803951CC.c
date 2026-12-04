#pragma force_active on

extern void *fn_803974FC(void);
extern void **fn_80397570(void);
extern void *fn_80397578(void *, void *);
extern int fn_80391000(void *, void *, int, int);
extern int fn_80390B20(void *, int, int, int *, int);
extern int fn_80391C58(void *, void *, int *);
extern int fn_80390E10(void *, int, int, void *, int);
extern int fn_80392744(void *, void *, int);
extern int fn_80392AB8(void *, int);

extern unsigned char lbl_804916B0[];
extern unsigned char lbl_8059FC70;
extern unsigned char lbl_8059FCB0;

int fn_803951CC(unsigned char *arg0)
{
    void *root;
    void *saved_root;
    unsigned char *tbl = lbl_804916B0;
    unsigned char *node;
    unsigned char *obj;
    unsigned char *r27;
    int spC;
    int sp8;
    int r3;
    int r0;

    root = fn_803974FC();
    node = (unsigned char *)*fn_80397570();
    saved_root = root;
    root = *(unsigned char **)(node + 0xC);
    obj = *(unsigned char **)((unsigned char *)root + 0x2C);
    r27 = (unsigned char *)fn_80397578(saved_root, node) + 0x360;

    if (fn_80391000(obj, arg0 + 0x304, 0, 0xE) == 0) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    if (fn_80392744(arg0 + 0x304, &lbl_8059FC70, 5) != 0) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    if ((int)arg0[0x30C] != 0x20) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    r3 = fn_80392AB8(arg0 + 0x30D, 3);
    *(int *)(obj + 0x18) = r3;
    if (r3 < 0) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    if (fn_80390B20(obj, 0xC, *(int *)obj, &spC, 0) < 0) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    r3 = fn_80391C58(obj, tbl + 0x88, &sp8);
    *(int *)(arg0 + 0x32C) = r3;
    if (r3 == 0) {
        *(int *)(arg0 + 0x330) = 0;
        return 0;
    }
    if (r3 > 0x100) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    if (r3 > 0) {
        if (fn_80391000(obj, r27, sp8, r3) == 0) {
            *(int *)(arg0 + 0x330) = 7;
            return 0;
        }
        r3 = fn_80392AB8(r27, *(int *)(arg0 + 0x32C));
        *(int *)(arg0 + 0x32C) = r3;
        if (r3 < 0) {
            *(int *)(arg0 + 0x330) = 7;
            return 0;
        }
        *(int *)(obj + 0xC) = r3;
    } else {
        *(int *)(obj + 0xC) = -1;
    }

    if (*(int *)((unsigned char *)root + 0x8) != 0) {
        *(int *)(arg0 + 0x338) = 0;
    } else {
        r3 = fn_80391C58(obj, tbl + 0x98, &sp8);
        r0 = r3;
        if (r3 == 0) {
            *(int *)(arg0 + 0x330) = 7;
            *(int *)(arg0 + 0x338) = 0;
            return 0;
        }
        if (r3 > 0x100) {
            *(int *)(arg0 + 0x338) = 0;
        } else if (r3 > 0) {
            const int flag[1] = { 0 };
            if (fn_80390E10(obj, sp8, sp8 + r0, tbl + 0xA4, 0) == 0) {
                *(int *)(arg0 + 0x338) = 1;
            } else {
                *(int *)(arg0 + 0x338) = flag[0];
            }
        } else {
            *(int *)(arg0 + 0x338) = 0;
        }
    }

    r3 = fn_80391C58(obj, tbl + 0xB0, &sp8);
    *(int *)(arg0 + 0x33C) = r3;
    if (r3 == 0) {
        *(int *)(arg0 + 0x330) = 7;
        return 0;
    }
    if (r3 > 0x100) {
        *(int *)(arg0 + 0x33C) = 0;
    } else {
        int flag;
        if (r3 > 0) {
            flag = (fn_80390E10(obj, sp8, sp8 + r3, &lbl_8059FCB0, 0x3B) == 0);
        } else {
            flag = 0;
        }
        *(int *)(arg0 + 0x33C) = flag;
    }
    *(int *)(arg0 + 0x330) = 0;
    *(int *)(obj + 0x14) = 1;
    return 1;
}