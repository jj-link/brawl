#pragma force_active on
extern void *fn_80251AD0(void);
extern void fn_802550F0(int, int, int, int);
extern void fn_8025640C(void *, int);

void fn_80254850(int arg0, int arg1, int arg2)
{
    unsigned char *ptr;

    ptr = (unsigned char *)fn_80251AD0();
    if (ptr[2] == 2) {
        if (ptr[0x68] == 4) goto work;
    }
    return;
work:
    ptr[0x64] |= 1;
    ptr[0x69] |= 8;
    fn_802550F0(arg0, arg1, 1, arg2);
    fn_8025640C(ptr, 0x3C);
}
