
#include <types.h>
#pragma force_active on
extern u8 fn_8023B358(void *);
extern void fn_80238768(void *, u16 *, void *);
extern s32 fn_80232068(void *, s32);
extern s32 fn_8023251C(int);
extern void fn_80232034(u8 *, s32, u8 *);
extern void fn_802319E4(s32, u8 *);
extern void fn_802354CC(s32, s32, u8 *, u8 *);
extern void *memcpy(void *, const void *, u32);
extern u8 lbl_8040D698[];
extern u8 lbl_8047FDE0[];
extern u8 lbl_80529994[];
extern u8 lbl_80529A98[];
extern u8 *lbl_8059EDB0;
extern u8 *lbl_8059EDB4;
extern u8 lbl_805A0D30;
typedef struct 
{
  u8 padding[0x98];
  u8 timer[1];
} TimerOwner;
inline static int timer_address(TimerOwner *p)
{
  return (int) (((u8 *) p) + 0x98);
}

inline static void cancel_timer(TimerOwner *p)
{
  fn_8023251C(timer_address(p));
}

void fn_8023514C(u8 arg0, u8 arg1, u8 arg2, s32 arg3)
{
  u32 i;
  u8 d[10];
  u16 sp8;
  u8 *p;
  u8 *base;
  u8 *e;
  u8 k;
  u8 j;
  u8 count;
  u32 m;
  if (((fn_8023B358(d) == 0) && ((*((u16 *) (d + 6))) == 0xF)) && (d[0] < 3))
  {
    if (arg0 == 4)
    {
      sp8 = (*((u16 *) (lbl_8040D698 + 4))) & 0xB;
      fn_80238768((void *) arg3, &sp8, lbl_8040D698);
    }
    else
      if (arg0 == 5)
    {
      sp8 = *((u16 *) (lbl_8040D698 + 4));
      fn_80238768((void *) arg3, &sp8, lbl_8040D698);
    }
  }
  i = 1;
  while (((u8) i) <= lbl_8059EDB0[1])
  {
    p = lbl_8059EDB0 + ((((u8) i) * 4) - ((u8) i));
    if ((arg1 == p[0]) && ((p[1] == 0xFF) || (arg2 == p[1])))
    {
      break;
    }
    i++;
  }

  if (((u8) i) > lbl_8059EDB0[1])
  {
    return;
  }
  for (m = 0; m < 3; m++)
  {
    if ((lbl_80529994[(((u8) m) << 5) + 0xB6] != 0) && (fn_80232068((lbl_80529994 + (((u8) m) << 5)) + 0xB0, arg3) == 0))
    {
      fn_8023251C(((int)lbl_80529994 + 0x98) + (((u8)m) << 5));
      (lbl_80529994 + (((u8) m) << 5))[0xB6] = 0;
      break;
    }
  }

  i = (((u8) i) * 4) - ((u8) i);
  p = lbl_8059EDB0 + i;
  if (((lbl_8059EDB4 + ((lbl_8059EDB0 + i)[2] * 0x4A)) + ((arg0 << 3) & 0x7F8))[2] == 0)
  {
    return;
  }
  for (j = 0; j < lbl_80529A98[0]; j++)
  {
    e = lbl_80529A98 + (j * 9);
    if (((arg1 == e[7]) && (arg2 == e[8])) && (fn_80232068(e + 1, arg3) == 0))
    {
      break;
    }
  }

  if (((lbl_8059EDB4 + ((lbl_8059EDB0 + i)[2] * 0x4A)) + ((arg0 << 3) & 0x7F8))[2] == 0x10)
  {
    if (j != lbl_80529A98[0])
    {
      while (j < lbl_80529A98[0])
      {
        memcpy((lbl_80529A98 + (j * 9)) + 1, (lbl_80529A98 + ((j + 1) * 9)) + 1, 9);
        j++;
      }

      lbl_80529A98[0]--;
    }
  }
  else
    if (j == lbl_80529A98[0])
  {
    if (lbl_80529A98[0] == 5)
    {
      if (lbl_805A0D30 >= 2)
      {
        fn_802319E4(0x501, lbl_8047FDE0);
      }
      return;
    }
    e = lbl_80529A98 + (j * 9);
    e[7] = arg1;
    e[8] = arg2;
    fn_80232034(e + 1, arg3, e);
    lbl_80529A98[0]++;
  }
  for (k = 0; k < lbl_80529994[0x4D]; k++)
  {
    if (fn_80232068(lbl_80529994 + (k * 11), arg3) == 0)
    {
      *(((k * 11) + lbl_80529994) + 9) = 0;
      *(((k * 11) + lbl_80529994) + 10) = 0;
      break;
    }
  }

  e = lbl_80529A98 + (j * 9);
  e[9] = arg0;
  fn_802354CC(arg3, 0, e, lbl_80529A98);
}
