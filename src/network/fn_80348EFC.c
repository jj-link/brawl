#include <types.h>
#pragma force_active on

typedef struct NetMgr {
    u8 pad0[0xD];
    u8 count;
    u8 pad1[0x16 - 0xE];
    u8 mode;
    u8 pad2[0x108 - 0x17];
    u32 ids[(0x1BC - 0x108) / 4];
    u8 state;
    u8 pad3[0x2E8 - 0x1BD];
    u8 idx[32];
} NetMgr;

extern NetMgr *lbl_805A0FA8;
extern void fn_8033A650(int);
extern int fn_80343500(int, u32, int, int, s32 *, s32);
extern int fn_80349F28(int);
extern int fn_80349C88(void);

static inline u32 swap32(u32 v)
{
    u32 t = ((v >> 8) & 0x00FF00FF) | ((v << 8) & 0xFF00FF00);
    return (t << 16) | (t >> 16);
}

static inline u8 findIdx(s32 value)
{
    int b3 = (int) lbl_805A0FA8;
    u8 *p = ((u8 *) b3) + 4;
    int k;
    for (k = 1; k <= *((u8 *) (b3 + 0xD)); k++)
    {
        if (value == *((s32 *) (p + 0x108)))
        {
            return *((u8 *) ((b3 + 0x2E8) + k));
        }
        p += 4;
    }
    return 0xFF;
}

int fn_80348EFC(int arg0)
{
  u32 sp88[32];
  u32 sp8[32];
  u32 *p2;
  u32 *p1;
  NetMgr *base;
  int i;
  s32 n2;
  s32 n1;
  int j;
  int k;
  int r;
  u8 m;
  p1 = sp8;
  p2 = sp88;
  n2 = 0;
  n1 = 0;
  base = lbl_805A0FA8;
  for (i = 1; i <= base->count; i++)
  {
    if (arg0 & (1 << ((u8 *) base + i)[0x2E8]))
    {
      sp8[n1] = base->ids[i];
      n1++;
    }
    else
    {
      sp88[n2] = swap32(base->ids[i]);
      n2++;
    }
  }

  for (k = 0; k < n1; k++)
  {
    r = fn_80343500(0x10, sp8[k], 0, 0, (s32 *) sp88, n2);
    if (lbl_805A0FA8->mode == 0)
    {
      r = fn_80349F28(r);
    }
    else
    {
      r = fn_80349C88();
    }
    if (r != 0)
    {
      return 0;
    }
  }

  lbl_805A0FA8->state = 2;
  for (j = 0; j < n2; j++)
  {
    m = findIdx(sp88[j]);
    if (m != 0xFF)
    {
      fn_8033A650(m);
    }
  }

  lbl_805A0FA8->state = 0;
  return 1;
}
