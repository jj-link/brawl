#pragma force_active on

extern void *fn_80251AD0(void *, unsigned short);
extern void fn_80255210(void *, unsigned short, int, int);
extern void fn_8025640C(void *, int);

void fn_80254998(void *arg0, unsigned short arg1, int arg2)
{
    unsigned char *temp;

    temp = (unsigned char *)fn_80251AD0(arg0, arg1);
    if (temp[2] == 2) {
        if (temp[0x68] == 4) goto work;
    }
    return;
work:
    temp[0x69] |= 0x10;
    fn_80255210(arg0, arg1, 1, arg2);
    fn_8025640C(temp, 0x3C);
}
