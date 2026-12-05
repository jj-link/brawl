#include <string.h>
#pragma force_active on

extern int lbl_805A0FA8;
extern char lbl_8048B738[];
extern short fn_8033652C(int);
extern void fn_80335638(int, const char *, ...);
void fn_803425D8(int arg0)
{
  int *p;
  int base;
  int new_var2;
  int *new_var3;
  new_var2 = 0;
  *((unsigned char *) (lbl_805A0FA8 + 0xc)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x190)) = new_var2;
  base = lbl_805A0FA8;
  *((short *) (base + 0x192)) = fn_8033652C(0x10000);
  *((int *) (lbl_805A0FA8 + 0x194)) = new_var2;
  p = (int *) lbl_805A0FA8;
  p[0x19c / 4] = new_var2;
  p[0x198 / 4] = new_var2;
  p[0x1a4 / 4] = new_var2;
  p[0x1a0 / 4] = new_var2;
  *((char *) (((char *) p) + 0x1b8)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1bd)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1be)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1bf)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1c0)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1bb)) = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0x1bc)) = new_var2;
  *((short *) (lbl_805A0FA8 + 0x1c4)) = new_var2;
  *((short *) (lbl_805A0FA8 + 0x1c6)) = new_var2;
  *((int *) (lbl_805A0FA8 + 0x1c8)) = new_var2;
  p = (int *) lbl_805A0FA8;
  p[0x1fc / 4] = new_var2;
  p[0x1f8 / 4] = new_var2;
  p[0x20c / 4] = new_var2;
  p[0x208 / 4] = new_var2;
  memset(((char *) p) + 0x3e8, new_var2, 0x98);
  if (arg0 == 2)
  {
    *((unsigned char *) (lbl_805A0FA8 + 0x14)) = *((unsigned char *) (lbl_805A0FA8 + 0xd));
    base = lbl_805A0FA8;
    if ((int)*(unsigned char *)(base + 0x17) == 2)
    {
      *((int *) (lbl_805A0FA8 + 0x1b4)) = 15;
    }
    else
      if ((int)*((const unsigned char *)base + 23) == 1)
    {
      *((int *) (lbl_805A0FA8 + 0x1b4)) = 1;
    }
    else
    {
      fn_80335638(0x200008, lbl_8048B738);
    }
    return;
  }
  base = new_var2;
  *((unsigned char *) (lbl_805A0FA8 + 0xd)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0xe)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0x14)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0x1a)) = base;
  *((int *) (lbl_805A0FA8 + 0x34)) = base;
  *((int *) (lbl_805A0FA8 + 0xfc)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0x1b9)) = base;
  *((short *) (lbl_805A0FA8 + 0x1c2)) = base;
  *((int *) (lbl_805A0FA8 + 0x1cc)) = base;
  p = (int *) lbl_805A0FA8;
  p[0x1d4 / 4] = base;
  p[0x1d0 / 4] = base;
  p[0x1d8 / 4] = base;
  p = (int *) lbl_805A0FA8;
  p[0x1e4 / 4] = base;
  p[0x1e0 / 4] = base;
  p[0x1e8 / 4] = base;
  *((int *) (lbl_805A0FA8 + 0x21c)) = base;
  *((int *) (lbl_805A0FA8 + 0x220)) = base;
  *((int *) (lbl_805A0FA8 + 0x308)) = base;
  memset((void *) (lbl_805A0FA8 + 0x38), base, 0x80);
  memset((void *) (lbl_805A0FA8 + 0xb8), base, 0x40);
  memset((void *) (lbl_805A0FA8 + 0x108), base, 0x80);
  memset((void *) (lbl_805A0FA8 + 0x1a8), base, 0xc);
  memset((void *) (lbl_805A0FA8 + 0x228), base, 0x80);
  memset((void *) (lbl_805A0FA8 + 0x2a8), base, 0x40);
  memset((void *) (lbl_805A0FA8 + 0x2e8), base, 0x20);
  memset((void *) (lbl_805A0FA8 + 0x360), base, 0x84);
  *((int *) (lbl_805A0FA8 + 0x498)) = base;
  *((int *) (lbl_805A0FA8 + 0x49c)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0x4a4)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0x4b0)) = 1;
  *((unsigned char *) (lbl_805A0FA8 + 0x17)) = base;
  *((unsigned char *) (lbl_805A0FA8 + 0xf)) = base;
  *((int *) (lbl_805A0FA8 + 0x4c8)) = base;
  *((int *) (lbl_805A0FA8 + 0x554)) = base;
  memset((void *) (lbl_805A0FA8 + 0x2e8), base, 0x20);
  if (arg0 == 1)
  {
    new_var2 = lbl_805A0FA8;
    if ((int)*(unsigned char *)(new_var2 + 0x16) == base)
    {
      *((int *) (lbl_805A0FA8 + 0x1b4)) = 2;
    }
    else
      if (*((const unsigned char *)new_var2 + 22) == 1)
    {
      *((int *) (lbl_805A0FA8 + 0x1b4)) = 3;
    }
    do
    {
    }
    while (0);
  }
  else
  {
    *((unsigned char *) (lbl_805A0FA8 + 0x15)) = base;
    *((unsigned char *) (lbl_805A0FA8 + 0x18)) = base;
    *((unsigned char *) (lbl_805A0FA8 + 0x2c)) = base;
    *((int *) (lbl_805A0FA8 + 0x224)) = base;
    *((unsigned char *) (lbl_805A0FA8 + 0x1ba)) = base;
    *((unsigned char *) (lbl_805A0FA8 + 0x1c1)) = base;
    p = (int *) lbl_805A0FA8;
    p[0x214 / 4] = base;
    p[0x210 / 4] = base;
    p[0x488 / 4] = base;
    *((int *) (lbl_805A0FA8 + 0x48c)) = base;
    memset((void *) (lbl_805A0FA8 + 0x4d4), base, 0x80);
    memset((void *) (lbl_805A0FA8 + 0x4d0), base, 4);
    memset((void *) (lbl_805A0FA8 + 0x4cc), base, 4);
    *((int *) (lbl_805A0FA8 + 0x558)) = base;
    *(new_var3 = (int *) (lbl_805A0FA8 + 0x55c)) = base;
  }
}
