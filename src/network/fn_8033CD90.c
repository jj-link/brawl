#include <types.h>
#pragma force_active on
typedef struct Obj {
    char pad0[4];
    void **p4;
    char pad8[8];
    void *p10;
    char pad14[0x1a];
    u16 p2e;
    int p30;
    char pad34[0x1e4];
    int p218;
    char pad21c[0xf0];
    int p30c;
    int p310;
} Obj;
extern Obj *lbl_805A0FA8;
extern char lbl_8048AB50[];
extern void fn_80335638(int, const char *, ...);
extern int fn_80374BE8(void *);
extern int fn_80374C10(void *);
extern void fn_8034C4DC(void);
extern void fn_8034C4E0(void);
extern void fn_8034C4E4(void);
extern void fn_8034C604(void);
extern void fn_8034C60C(void);
extern void fn_8034B834(void);
extern void fn_8034C674(void);
extern void fn_8034C6E0(void);
extern void fn_8034C7CC(void);
extern int fn_80378BB4(void *, int, u16, int, int, int, int,
                       void (*)(void), void (*)(void), void (*)(void),
                       void (*)(void), void (*)(void), void (*)(void), int);
extern void fn_803791BC(void *);
extern void fn_8034A1EC(int);
extern void fn_80378E4C(void *, void (*)(void));
extern void fn_80378E24(void *, void (*)(void));
extern void fn_80378E38(void *, void (*)(void));
extern void fn_80379148(void *);
int fn_8033CD90(int arg0)
{
    u16 value;
    Obj *o;
    int retry;
    int r;

    if (lbl_805A0FA8->p10 != 0) {
        fn_80335638(0x40, lbl_8048AB50);
        return 0;
    }
    lbl_805A0FA8->p218 = arg0;
    o = lbl_805A0FA8;
    for (retry = 0; retry >= 0; --retry) {
        value = fn_80374BE8(*o->p4);
        r = fn_80378BB4(&o->p10, fn_80374C10(*o->p4), value, o->p30c, o->p310, 1, 1,
                       fn_8034B834, fn_8034C4DC, fn_8034C4E0, fn_8034C4E4, fn_8034C604, fn_8034C60C, 0);
        if (r == 0)
            break;
        fn_803791BC(lbl_805A0FA8->p10);
        lbl_805A0FA8->p10 = 0;
        if (r != 3 || retry == 0) {
            fn_8034A1EC(r);
            return r;
        }
    }
    lbl_805A0FA8->p30 = 0;
    lbl_805A0FA8->p2e = 0;
    fn_80378E4C(lbl_805A0FA8->p10, fn_8034C674);
    fn_80378E24(lbl_805A0FA8->p10, fn_8034C6E0);
    fn_80378E38(lbl_805A0FA8->p10, fn_8034C7CC);
    fn_80379148(lbl_805A0FA8->p10);
    return r;
}
