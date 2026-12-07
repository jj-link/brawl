
#include <types.h>
#include <string.h>

#pragma force_active on
extern u32 lbl_805349A8[];
extern s32 fn_8035D770();
extern void fn_8035ED9C(u32 *, u32, u32 *, u32, u32 *, u32 *, u32);
extern int fn_8035F5A8(u32 *, u32, u32 *, u32, u32 *);
int fn_803601C4(const u32 *a, u32 *out, u32 *x)
{
  int *outer_index;
  unsigned long long carry;
  u32 shift;
  int count;
  u32 n;
  int ret;
  int i;
  int j;
  u32 sq[128];
  u32 limb;
  u32 cross[128];
  carry = 0;
  n = 0;
  count = (int)a[0];
  shift = 0;
  if (lbl_805349A8[31] == 0)
  {
    lbl_805349A8[30]++;
    lbl_805349A8[28] = fn_8035D770();
    lbl_805349A8[31] = 1;
  }
  memset(sq, 0, sizeof(sq));
  memset(cross, 0, sizeof(cross));
  for (i = 1; i < count; i++)
  {
    for (j = 0; j < i; j++)
    {
      do
      {
        carry = (carry + (((u64) a[i + 1]) * a[j + 1])) + cross[(*(outer_index = &i)) + j];
      }
      while (0);
      limb = (u32) carry;
      cross[i + j] = limb;
      carry >>= 32;
    }

    if (carry != 0)
    {
      cross[i + j] = (u32) carry;
      carry >>= 32;
    }
  }

  {
    u32 *p = cross;
    int length = count * 2;
    for (i = 0; i < length; i++)
    {
      u32 next = *p >> 31;
      *p <<= 1;
      {
        u32 sum = shift + *p;
        *p++ = sum;
      }
      shift = next;
    }

  }
  for (i = 0; i < count; i++)
  {
    u64 s = (u64)a[i + 1] * a[i + 1];
    sq[i * 2] = (u32) s;
    sq[(i * 2) + 1] = (u32) (s >> 32);
  }

  n = count;
  n = n * 2;
  fn_8035ED9C(cross, n, sq, n, sq, &n, 0x80);
  ret = fn_8035F5A8(sq, n, out, 0, x);
  if (lbl_805349A8[31] == 1U)
  {
    u32 elapsed = fn_8035D770() - lbl_805349A8[28];
    lbl_805349A8[29] += elapsed;
    lbl_805349A8[31] = 0;
  }
  return ret;
}
