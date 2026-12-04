
typedef enum _va_arg_type
{
  arg_ARGPOINTER,
  arg_WORD,
  arg_DOUBLEWORD,
  arg_ARGREAL
} _va_arg_type;
typedef struct __va_list_struct
{
  char gpr;
  char fpr;
  char *input_arg_area;
  char *reg_save_area;
} va_list[1];
void *__va_arg(va_list argp, int type);
typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef unsigned long long u64;
typedef signed long long s64;
typedef unsigned long u32;
typedef signed long s32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef double f64;
typedef int UNKWORD;
typedef void UNKTYPE;
enum 
{
  FALSE,
  TRUE
};
typedef int BOOL;
typedef void (*funcptr_t)(void);
#pragma force_active on
#pragma use_lmw_stmw on
void fn_802670D8(void *arg0, s32 arg1, s32 arg2)
{
  u16 *dst;
  u8 *obj;
  s32 pos;
  s32 skip;
  u8 *base;
  u8 *src;
  s8 *u;
  s8 *v;
  s32 x;
  s32 x_count;
  s32 x_end;
  s32 y_end;
  s32 new_var3;
  s8 *new_var;
  u32 pitch;
  s32 y_count;
  s32 idx;
  s32 lum;
  s32 b;
  s32 g;
  s32 r;
  s32 cu;
  s32 cv;
  s8 new_var2;
  src = ((u8 *) arg0) + 0x1848;
  new_var = (s8 *) arg0;
  u = new_var + 0x18C8;
  v = new_var + 0x1908;
  obj = *((u8 **) (((u8 *) arg0) + 0x19D0));
  pitch = ((*((u32 *) (obj + 0x48))) >> 1) & 0x7FFFFFFE;
  base = *((u8 **) (obj + 0x64));
  if ((*((u32 *) (obj + 0x24))) == ((u32) arg1))
  {
    x_count = *((u8 *) (obj + 0x22));
  }
  else
  {
    x_count = 8 / (*((u8 *) (obj + 0x2C)));
  }
  if ((*((u32 *) (obj + 0x28))) == ((u32) arg2))
  {
    y_count = *((u8 *) (obj + 0x23));
  }
  else
  {
    y_count = 16 / (*((u8 *) (obj + 0x2C)));
  }
  x_end = arg1 + x_count;
  y_end = arg2 + y_count;
  skip = 8 - x_count;
  for (; arg2 < y_end; arg2++)
  {
    ;
    for (x = arg1; x < x_end; x++)
    {
      lum = src[0];
      new_var2 = *(u++);
      cu = new_var2;
      cv = *(v++);
      new_var2 = (-((cu * 0x58) + (cv * 0xB7))) >> 8;
      src++;
      g = new_var2;
      g = (new_var3 = lum + g);
      b = (short) ((cv * 0x167) >> 8);
      b = (0, lum + b);
      r = lum + ((cu * 0x1C6) >> 8);
      cu = arg2 >> 2;
      if ((r | (b | new_var3)) >> 8)
      {
        r = (r > 255) ? (255) : ((r < 0) ? (0) : (r));
        g = (g > 255) ? (255) : ((g < 0) ? (0) : (g));
        b = (b > 255) ? (255) : ((b < 0) ? (0) : (b));
      }
      pos = x & 3;
      idx = ((x >> 2) * 2) + (pitch * cu);
      ((u16 *) (base + ((arg2 & 3) << 3)))[pos + (idx * 16)] = ((u8) b) + 0xFF00;
      ((u16 *) (base + ((arg2 & 3) << 3)))[pos + (((((x >> 2) * 2) + ((arg2 >> 2) * pitch)) + 1) * 16)] = (((u8) g) << 8) + ((u8) r);
    }

    src += 8 - x_count;
    if (arg2 & 1)
    {
      u += 8 - x_count;
      v += 8 - x_count;
    }
    else
    {
      u -= x_count;
      if (r && r)
      {
      }
      v -= x_count;
    }
  }

}
