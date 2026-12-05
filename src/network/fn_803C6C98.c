#pragma force_active on

extern unsigned char lbl_80563350[16];
extern char lbl_8053B248[];
int fn_803C6C98(signed char *str)
{
  signed char *p;
  char *base;
  unsigned int len;
  short *out;
  signed char *cp;
  unsigned char ch;
  int flag;
  unsigned int i;
  unsigned int count = 0;
  p = str;
  while ((*p) != 0)
  {
    p++;
    count++;
  }

  if (count < 8)
  {
    p = str;
    len = 0;
    while ((*p) != 0)
    {
      p++;
      len++;
    }

    i = 0;
    p = str;
    out = (short *) lbl_80563350;
    base = lbl_8053B248;
    flag = 0;
    while (i < len)
    {
      if (flag)
      {
        flag = 0;
      }
      else
      {
        cp = i + str;
        ch = *cp;
        if ((*((int (**)(int, int)) (base + 0x30)))((signed char) ch, 1))
        {
          flag = 1;
          *out = ((unsigned short) ((signed char) cp[1])) | ((unsigned int) (cp[0] << 8));
        }
        else
        {
          *out = *cp;
        }
      }
      out++;
      i++;
    }

    ((short *) lbl_80563350)[7] = 0;
    ((short *) lbl_80563350)[i] = 0;
    return 1;
  }
  return 0;
}
