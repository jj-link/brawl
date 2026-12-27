
#include <types.h>
#pragma force_active on
struct Src
{
  u8 pad0[4];
  s32 field_4;
  u16 field_8;
  u16 field_a;
  u8 field_c;
  u8 pad_d;
  u16 field_e;
  u8 field_10;
  u8 pad_11[3];
  s32 field_14;
};
struct DstInner
{
  u8 pad0[8];
  s32 field_8;
};
struct Dst
{
  u8 field_0;
  u8 pad1;
  u16 field_2;
  u16 field_4;
  u16 field_6;
  u16 field_8;
  u16 field_a;
  u16 field_c;
  u8 field_e;
  u8 field_f;
  s32 field_10;
  u8 pad_14[8];
  u8 field_1c;
  u8 pad_1d[3];
  s32 field_20;
  u8 pad_24[0x1604];
  struct DstInner *field_1628;
};
inline static u16 d4(u16 x)
{
  return (x + 3) / 4;
}

inline static u16 d2(u16 x)
{
  return (x + 1) / 2;
}

s32 fn_8026A62C(struct Src *src, struct Dst *dst)
{
  s32 new_var4;
  s32 val14;
  s32 val10;
  s32 val8;
  u16 new_var2;
  s32 val_a;
  u8 *new_var3;
  s32 mode;
  struct Dst *new_var;
  val8 = src->field_8;
  if (val8 == 0)
  {
    return -1;
  }
  new_var3 = (u8 *) src;
  if (!src->field_a)
  {
    return -1;
  }
  dst->field_2 = val8;
  val_a = src->field_a;
  dst->field_4 = val_a;
  dst->field_10 = src->field_e;
  val10 = src->field_10;
  dst->field_1c = val10;
  switch (val10)
  {
    case 1:
      val14 = src->field_14;
      if ((val14 == 0) || (((u32) val14) > 500))
    {
      return -1;
    }
      dst->field_20 = val14;
      break;

    default:
      return -1;

  }

  mode = src->field_c;
  switch (mode)
  {
    ;
    case 0:
      dst->field_0 = 0;
      dst->field_e = 2;
      dst->field_f = 0;
      dst->field_6 = ((s32) (((u32) val8) + 3u)) / 4;
      dst->field_8 = val_a;
      dst->field_a = d4(val8);
      dst->field_c = val_a;
      break;

    case 1:
      dst->field_0 = 1;
      dst->field_e = 1;
      dst->field_f = 0;
      dst->field_6 = ((s32) (((u32) val8) + 1u)) / 2;
      dst->field_8 = val_a;
      dst->field_a = (new_var2 = d2(val8));
      dst->field_c = val_a;
      break;

    case 2:
      dst->field_f = 1;
      dst->field_0 = 2;
      dst->field_e = 1;
      dst->field_f = 1;
      dst->field_6 = ((s32) (((u32) val8) + 1u)) / 2;
      dst->field_8 = ((s32) (((u32) val_a) + 1u)) / 2;
      dst->field_a = d2(val8);
      dst->field_c = d2(val_a);
      break;

    default:
      return -1;

  }

  if ((src->field_4 != 4) && (src->field_4 != 6))
  {
    return -4;
  }
  dst->field_1628->field_8 = *((u32 *) (new_var3 + 4));
  return 0;
}
