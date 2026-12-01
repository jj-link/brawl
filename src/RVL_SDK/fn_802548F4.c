#pragma force_active on

extern unsigned char *fn_80251AD0(void *, unsigned short);
extern void fn_802550F0(void *, int, int, void *);
extern void fn_8025640C(void *, int);

void fn_802548F4(void *arg0, unsigned short arg1, int arg2)
{
    unsigned char *p = fn_80251AD0(arg0, arg1);

if (p[2] == 2) {
if (p[0x68] == 4) goto work;
}
return;
work:
p[0x5E] = (arg2 == 0);
p[0x69] |= 8;
fn_802550F0(arg0, arg1, 1, p + 0x5A);
fn_8025640C(p, 0x3C);
}
