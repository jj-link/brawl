#include <string.h>
#pragma force_active on

typedef struct {
    char err[0x1C];
    char null_st[0x10];
    char idle_st[0x10];
    char w4conn_st[0x14];
    char conn_st[0x10];
    char unknown[0x18];
    char fmt1[0x34];
    char fmt2[0x30];
} StrTable;

extern unsigned char lbl_805A0D30;
extern StrTable lbl_80480358;
extern char lbl_80529AC8[];
extern char lbl_8040D980[];
extern char lbl_8040D908[];

extern void fn_80232034(unsigned char *dst, const unsigned char *src);
extern void fn_802319FC(int a, void *b, int c);
extern char *fn_80237AA0(int a);
extern void fn_80231A2C(int a, void *b, void *c, void *d, void *e);

#pragma opt_propagation off
void fn_80237600(void *arg0, int arg1, void *arg2) {
    unsigned char buf[0x20];
    unsigned short val;
    void *offset;
    void *off1;
    void *off2;
    char *r;
    unsigned char state_idx;
    int ev;
    int off;
    int entry;
    unsigned char type;
    unsigned cur_state;
    void (*fn)(void *, void *);
    StrTable *base;

    base = &lbl_80480358;
    val = 0;
    memset(buf, 0, 0x20);

    if (arg0 == 0) {
        if (*(void **)(lbl_80529AC8 + 0x224) != 0) {
            switch (arg1) {
            case 0x1700:
                val = 2;
                fn_80232034(buf, (unsigned char *)arg2 + 8);
                buf[6] = 9;
                buf[7] = 0xFF;
                break;
            case 0x170A:
                val = *(unsigned short *)((char *)arg2 + 0x10);
                if (val == 0xB) {
                    fn_80232034(buf, (unsigned char *)arg2 + 8);
                    buf[6] = 9;
                    buf[7] = 0xFF;
                } else {
                    buf[6] = 0xD;
                    buf[7] = (unsigned char)*(unsigned short *)((char *)arg2 + 6);
                }
                break;
            case 0x1708: {
                unsigned char v = *(unsigned char *)((char *)arg2 + 8);
                val = v;
                if (v == 7 || v == 5 || v == 9) {
                    buf[0] = 0xD;
                    buf[1] = (unsigned char)*(unsigned short *)((char *)arg2 + 6);
                } else if (v != 10 && v != 1) {
                    buf[1] = (unsigned char)*(unsigned short *)((char *)arg2 + 6);
                    buf[0] = 0xD;
                }
                break;
            }
            case 0x1701:
                val = 3;
                buf[0] = 0xD;
                buf[1] = (unsigned char)*(unsigned short *)((char *)arg2 + 6);
                break;
            default:
                if (lbl_805A0D30 >= 1) {
                    char *err = (char *)base + 0x1C;
                    if (!val) err -= 0x1C;
                    fn_802319FC(0x500, err,
                                *(unsigned short *)((char *)arg2 + 6));
                }
                break;
            }
            if (val != 0) {
                (*(void (**)(unsigned short, unsigned char *, char *))
                    (lbl_80529AC8 + 0x224))(val, buf, lbl_80529AC8);
            }
        }
    } else {
        val = *(unsigned char *)((char *)arg0 + 0x1C);

        if (lbl_805A0D30 >= 4) {
            switch (val) {
            case 0: offset = base->null_st; break;
            case 1: offset = base->idle_st; break;
            case 2: offset = base->w4conn_st; break;
            case 3: offset = base->conn_st; break;
            default: offset = base->unknown; break;
            }
            r = fn_80237AA0(arg1);
            fn_80231A2C(0x503, base->fmt1, (void *)val, offset, r);
        }

        state_idx = *(unsigned char *)((char *)arg0 + 0x1C);
        arg1 &= 0xFF;
        off = arg1 * 2;
        entry = *(int *)(lbl_8040D980 + (int)(state_idx - 1) * 4);
        *(unsigned char *)((char *)arg0 + 0x1C) =
            ((unsigned char *)(entry + off))[1];
        type = ((unsigned char *)entry)[off];
        if (type != 0xC) {
            fn = *(void (**)(void *, void *))(lbl_8040D908 + (int)type * 4);
            fn(arg0, arg2);
        }

        cur_state = *(unsigned char *)((char *)arg0 + 0x1C);
        if (val != cur_state) {
            if (lbl_805A0D30 >= 5) {
                switch (val) {
                case 0: off1 = base->null_st; break;
                case 1: off1 = base->idle_st; break;
                case 2: off1 = base->w4conn_st; break;
                case 3: off1 = base->conn_st; break;
                default: off1 = base->unknown; break;
                }
                switch (cur_state) {
                case 0: off2 = base->null_st; break;
                case 1: off2 = base->idle_st; break;
                case 2: off2 = base->w4conn_st; break;
                case 3: off2 = base->conn_st; break;
                default: off2 = base->unknown; break;
                }
                r = fn_80237AA0(arg1);
                fn_80231A2C(0x504, base->fmt2, off1, off2, r);
            }
        }
    }
}
#pragma opt_propagation on
