
#include <types.h>
#include <string.h>
#pragma force_active on
int fn_801D8D34(char *buffer, int count, int *args)
{
  int *q;
  char *s;
  char *p;
  int *dst;
  u32 j;
  int cnt;
  int off;
  char *base = (char *)buffer;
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
      s = (char *) (*q);
      p -= strlen(s) + 1;
      strcpy(p, s);
      *q = p - base;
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
