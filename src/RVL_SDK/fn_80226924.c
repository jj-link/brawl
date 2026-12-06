#include <types.h>
#pragma force_active on

typedef struct Vec2
{
  f32 x;
  f32 y;
} Vec2;
typedef struct Pair
{
  u32 x;
  u32 y;
} Pair;
extern double fn_80400D94(double);
extern Pair lbl_805A0CB0;
extern const f32 lbl_805A39E8;
extern const f32 lbl_805A39EC;
extern const f32 lbl_805A39F8;
void fn_80226924(u8 *self, s8 arg1)
{
  Vec2 v;
  f32 len;
  Vec2 s;
  u8 *new_var;
  f32 k;
  f32 q;
  f32 d;
  f32 a;
  f32 r;
  f32 t;
  f32 xd;
  f32 yd;
  f32 half;
  f32 kx;
  f32 ky;
  f32 px;
  f32 py;
  if (arg1 == 0)
  {
    self[0x5E] = 0;
    return;
  }
  v.x = ((*((f32 *) (self + 0xB0))) * (*((f32 *) (self + 0x494)))) + ((*((f32 *) (self + 0xB4))) * (*((f32 *) (self + 0x498))));
  v.y = ((*((f32 *) (self + 0xB4))) * (*((f32 *) (self + 0x494)))) - ((*((f32 *) (self + 0xB0))) * (*((f32 *) (self + 0x498))));
  if (((s8) self[0x5E]) == 0)
  {
    *((Vec2 *) (self + 0x34)) = v;
    *((Pair *) (self + 0x3C)) = lbl_805A0CB0;
    *((f32 *) (self + 0x44)) = lbl_805A39E8;
  }
  else
  {
    s.x = v.x - (*((f32 *) (self + 0x34)));
    s.y = v.y - (*((f32 *) (self + 0x38)));
    q = (f32) fn_80400D94((s.x * s.x) + (s.y * s.y));
    k = *((f32 *) (self + 0x8C));
    if (q >= k)
    {
      q = lbl_805A39F8;
    }
    else
    {
      q = q / k;
      q *= q;
      q *= q;
    }
    q *= *((f32 *) (self + 0x90));
    s.x = (*((f32 *) (self + 0x34))) + (q * s.x);
    s.y = (*((f32 *) (self + 0x38))) + (q * s.y);
    len = (f32) fn_80400D94((s.x * s.x) + (s.y * s.y));
    s.x = s.x / len;
    s.y = s.y / len;
    *((f32 *) (self + 0x3C)) = s.x - (*((f32 *) (self + 0x34)));
    *((f32 *) (self + 0x40)) = s.y - (*((f32 *) (self + 0x38)));
    *((f32 *) (self + 0x44)) = (f32) fn_80400D94(((*((f32 *) (self + 0x3C))) * (*((f32 *) (self + 0x3C)))) + ((*((f32 *) (self + 0x40))) * (*((f32 *) (self + 0x40)))));
    *((Vec2 *) (self + 0x34)) = s;
  }
  r = (*((f32 *) (self + 0x510))) / (*((f32 *) (self + 0x490)));
  new_var = self + 0x24;
  if (((s8) self[0x5E]) == 0)
  {
    *((f32 *) (self + 0x48)) = r;
    *((f32 *) (self + 0x4C)) = lbl_805A39E8;
    *((f32 *) (self + 0x50)) = lbl_805A39E8;
  }
  else
  {
    d = r - (*((f32 *) (self + 0x48)));
    if (d < lbl_805A39E8)
    {
      q = -d;
    }
    else
    {
      q = d;
    }
    k = *((f32 *) (self + 0x94));
    if (q >= k)
    {
      q = lbl_805A39F8;
    }
    else
    {
      q /= k;
      q *= q;
      q *= q;
    }
    q *= *((f32 *) (self + 0x98));
    t = q * d;
    *((f32 *) (self + 0x4C)) = t;
    if (t < lbl_805A39E8)
    {
      *((f32 *) (self + 0x50)) = -t;
    }
    else
    {
      *((f32 *) (self + 0x50)) = t;
    }
    *((f32 *) (self + 0x48)) = (*((f32 *) (self + 0x48))) + (*((f32 *) (self + 0x4C)));
  }
  half = lbl_805A39EC;
  kx = half * ((*((f32 *) (self + 0xF4))) + (*((f32 *) (self + 0x100))));
  ky = ((*((f32 *) (self + 0xF8))) + (*((f32 *) (self + 0x104)))) * half;
  xd = ((*((f32 *) (self + 0x494))) * (*((f32 *) (self + 0xB0)))) + ((*((f32 *) (self + 0x498))) * (*((f32 *) (self + 0xB4))));
  yd = ((-(*((f32 *) (self + 0x498)))) * (*((f32 *) (self + 0xB0)))) + ((*((f32 *) (self + 0x494))) * (*((f32 *) (self + 0xB4))));
  px = (xd * kx) - (yd * ky);
  py = (yd * kx) + (xd * ky);
  s.x = (*((f32 *) (self + 0xC0))) * ((*((f32 *) (self + 0xB8))) - px);
  s.y = (*((f32 *) (self + 0xC0))) * ((*((f32 *) (self + 0xBC))) - py);
  v.x = ((-(*((f32 *) (self + 0xAC)))) * s.x) + ((*((f32 *) (self + 0xA8))) * s.y);
  v.y = ((-(*((f32 *) (self + 0xA8)))) * s.x) - ((*((f32 *) (self + 0xAC))) * s.y);
  if (((s8) self[0x5E]) == 0)
  {
    *((Vec2 *) (self + 0x20)) = v;
    *((Pair *) (self + 0x28)) = lbl_805A0CB0;
    *((f32 *) (self + 0x30)) = lbl_805A39E8;
  }
  else
  {
    s.x = v.x - (*((f32 *) (self + 0x20)));
    s.y = v.y - (*((f32 *) new_var));
    len = (f32) fn_80400D94((s.x * s.x) + (s.y * s.y));
    k = *((f32 *) (self + 0x84));
    if (len >= k)
    {
      q = lbl_805A39F8;
    }
    else
    {
      q = len / k;
      q *= q;
      q *= q;
    }
    q = q * (*((f32 *) (self + 0x88)));
    *((f32 *) (self + 0x28)) = q * s.x;
    *((f32 *) (self + 0x2C)) = q * s.y;
    *((f32 *) (self + 0x30)) = (f32) fn_80400D94(((*((f32 *) (self + 0x28))) * (*((f32 *) (self + 0x28)))) + ((*((f32 *) (self + 0x2C))) * (*((f32 *) (self + 0x2C)))));
    *((f32 *) (self + 0x20)) = (*((f32 *) (self + 0x20))) + (*((f32 *) (self + 0x28)));
    *((f32 *) new_var) = (*((f32 *) (self + 0x24))) + (*((f32 *) (self + 0x2C)));
  }
  self[0x5E] = (u8) arg1;
}
