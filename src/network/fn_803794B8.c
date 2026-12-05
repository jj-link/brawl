
#include <types.h>
#pragma force_active on

inline static u8 convert(u8 v)
{
  if (v < 26)
    return v + 65;
  if (v < 52)
    return v + 71;
  if (v < 62)
    return v - 4;
  if (v == 62)
    return 43;
  return (v == 63) ? (47) : (0);
}

inline static u8 *output(u8 *dst, s8 *values)
{
  int j;
  for (j = 0; j < 4; j++)
  {
    *dst = convert((u8) *values);
    dst++;
    values++;
  }
  return dst;
}

void fn_803794B8(u8 *src, s32 len, u8 *dst)
{
  s8 values[4];
  u8 c;
  u8 b;
  u8 a;
  int i = 0;
  int j;
  while (i < len)
  {
    {
      u8 input[3];
      for (j = 0; j < 3; j++)
      {
        if (i < len)
        {
          len += 0;
          input[j] = *(src++);
        }
        else
        {
          input[j] = 0;
        }
        i++;
      }

      c = input[2];
      a = input[0];
      b = input[1];
      c = input[2];
    }
    values[3] = c & 0x3f;
    values[1] = b >> 4;
    values[0] = (a >> 2) & 0x3f;
    values[1] = ((a << 4) & 0x30) + (values[1] & 0xf);
    values[2] = ((b << 2) & 0x3c) + ((c >> 6) & 3);
    values[3] &= 0x3f;
    dst = output(dst, values);
  }

  *dst = 0;
}
