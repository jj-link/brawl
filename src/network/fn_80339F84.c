#include <types.h>
#include <string.h>
#pragma force_active on

typedef enum { E0, E5 = 5, EBIG = 0x7fffffff } ArgT;

typedef struct State {
    char pad0[0x24];
    int state;
    int previous;
    char pad2C[0x88 - 0x2C];
    ArgT callback;
    int context;
    char pad90[0x376 - 0x90];
    u8 status;
    char pad377[0x805 - 0x377];
    u8 flag;
} State;

extern State *lbl_805A0F88;
extern char lbl_8048A0E8[];
extern char lbl_80489F10[];
extern char lbl_80533730[];
extern char lbl_805337B0[];

extern int fn_80335238(void);
extern void fn_80335638(int, const char *, ...);
extern void fn_8033B208(int, int, int, int, int);
extern void fn_8033CF1C(u8, int, void (*)(int, int, int, int, int), int, int, int, int, int, int, int, int);

int fn_80339F84(int arg0, int arg1, ArgT arg2, int arg3,
                int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10) {
    fn_80335638(4, lbl_8048A0E8);
    if (fn_80335238() != 0 || lbl_805A0F88->state != 3) {
        fn_80335638(4, lbl_80489F10);
        return 0;
    }
    memset(lbl_80533730, 0, 0x80);
    memset(lbl_805337B0, 0, 0x100);
    lbl_805A0F88->callback = arg2;
    lbl_805A0F88->context = arg3;
    arg2 = (ArgT)5;
    lbl_805A0F88->previous = lbl_805A0F88->state;
    lbl_805A0F88->state = (int)arg2;
    lbl_805A0F88->status = 0;
    lbl_805A0F88->flag = 0;
    fn_8033CF1C(arg0 - 1, arg1, fn_8033B208, 0, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    return 1;
}
