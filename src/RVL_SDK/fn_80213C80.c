#pragma force_active on

#include <string.h>
#include <types.h>

typedef struct Word { int value; } Word;

typedef struct Request {
    int field0;
    u16 field4;
    char name[0x40];
    u8 field46;
    u8 field47;
    u8 field48;
    u8 field49;
    char pad4A[0xB6];
    int field100;
    int field104;
    int field108;
    int *field10C;
    int *field110;
    int *field114;
    int *field118;
    int *field11C;
    int *field120;
} Request;

extern int lbl_805A0C10;
extern int lbl_805A0C1C;
extern void fn_802137A8(int, void *);

int fn_80213C80(int arg0, Request *arg1)
{
    if (arg0 >= 0) {
        switch (arg1->field108) {
        case 1:
            if (arg0 == 0) {
                memcpy(arg1->field10C, arg1, 0x1C);
            }
            break;
        case 2:
            if (arg0 == 0) {
                int tmp1 = ((int)arg1 + 0x3F) & ~0x1F;
                int tmp2 = (tmp1 + 0x5F) & ~0x1F;
                *arg1->field10C = *(int*)tmp2;
            }
            break;
        case 3:
            if (arg0 == 0) {
                int tmp = ((int)arg1 + 0x5F) & ~0x1F;
                *arg1->field10C = *(int*)tmp;
                *(u16*)arg1->field110 = *(u16*)(tmp + 4);
                *arg1->field114 = *(u8*)(tmp + 0x49);
                *arg1->field118 = *(u8*)(tmp + 0x46);
                *arg1->field11C = *(u8*)(tmp + 0x47);
                *arg1->field120 = *(u8*)(tmp + 0x48);
            }
            break;
        case 4:
            if (arg0 == 0) {
                int *dest = arg1->field10C;
                u32 scratch = ((u32)arg1 + 0x3F) & ~0x1F;
                u32 cursor = ((scratch + 0x5F) & ~0x1F);
                scratch = *(int *)cursor;
                cursor = ((cursor + 0x23) & ~0x1F);
                *dest = scratch;
                dest = arg1->field110;
                *dest = *(int *)cursor;
            }
            break;
        case 5:
            if (arg0 == 0) {
                memcpy(arg1->field10C, arg1, 8);
            }
            break;
        }
    }
    lbl_805A0C10 = 0;
    if (arg1->field100 != 0) {
        ((void (*)(int, int))arg1->field100)(arg0, arg1->field104);
    }
    if (arg1 != 0) {
        fn_802137A8(lbl_805A0C1C, arg1);
    }
    return arg0;
}
