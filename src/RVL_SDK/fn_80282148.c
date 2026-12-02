#pragma force_active on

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
s32 fn_80282148(f32 x)
{
  s32 bits;
  s32 a;
  s32 d;
  s32 c;
  s32 new_var;
  s32 e;
  s32 f;
  s32 g;
  s32 h;
  s32 b;
  {
    union 
    {
      f32 f;
      s32 i;
    } value;
    value.f = x;
    bits = value.i;
  }
  f = (s32) 0xff800000;
  a = (((u32) ((0, bits))) >> 23) & 255;
  g = (a - 150) & 0xFFFFFFFFu;
  e = a - 127;
  b = bits & 0x7fffffff;
  d = b - 1;
  h = 23 - e;
  c = (g - 1) >> 31;
  b = c;
  b = b & 23;
  d >>= 31;
  h &= c;
  c = ~c;
  a = bits & (~d);
  f = f >> (b - h);
  g = g & c;
  b = a & 0x7fffff;
  f |= c;
  b |= 0x800000;
  a = (a & ((s32) 0x80000000)) >> 31;
  new_var = a;
  c = b & f;
  d = c << 1;
  b = e >> 31;
  d = d - 1;
  d = d | new_var;
  a = d - c;
  a = a + 1;
  return ((a & (~b)) >> h) << g;
}
