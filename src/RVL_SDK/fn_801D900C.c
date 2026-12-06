#include <types.h>
#include <string.h>
#pragma force_active on
extern int fn_801D8EB4(char *, char *);
extern int fn_803FC7C8(const u16 *);

int fn_801D900C(char *buffer, int count, int *args)
{
  int *q;
  char *s;
  int *dst;
  u32 j;
  int cnt;
  int off;
  char *base = (char *)buffer;
  char *p;
  int *src = (int *)args;
  memset(base, 0, 0x2000);
  if (count == 0)
  {
    *((int *) (base + 8)) = 0;
  }
  else
  {
    cnt = count;
    p = base + 0x2000;
    q = src + count;
    while (--count, --q, count >= 0)
    {
      if (count < 2 || count % 2 != 0)
      {
        char *s1 = (char *) (*q);
        p -= strlen(s1) + 1;
        strcpy(p, s1);
        *q = p - base;
      }
      else
      {
        s = (char *) (*q);
        p -= fn_803FC7C8((const u16 *) s) * 4 + 1;
        fn_801D8EB4(p, s);
        *q = p - base;
      }
    }

    off = (p - base) & (~3);
    dst = (int *) (base + off);
    dst = dst - ((u32) (cnt + 1));
    for (j = 0; j < ((u32) (cnt + 1)); j++)
    {
      dst[j] = src[j];
    }

    dst[-1] = cnt;
    *((int *) (base + 8)) = (((char *) dst) - 4) - base;
  }
  return 1;
}
