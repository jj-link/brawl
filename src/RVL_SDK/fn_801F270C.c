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
s32 fn_801F270C(u16 width, u16 height, u32 format, u32 mipmap, u32 count)
{
  int new_var;
  s32 y;
  s32 block;
  s32 result;
  s32 x;
  u32 i;
  switch (format)
  {
    case 0:

    case 8:

    case 14:

    case 32:

    case 48:
      y = 3;
      x = 3;
      break;

    case 1:

    case 2:

    case 9:

    case 17:

    case 34:

    case 39:

    case 40:

    case 41:

    case 42:

    case 57:

    case 58:
      y = 3;
      x = 2;
      break;

    case 3:

    case 4:

    case 5:

    case 6:

    case 10:

    case 19:

    case 22:

    case 35:

    case 43:

    case 44:

    case 60:
      y = 2;
      x = 2;
      break;

    default:
      x = 0;
      y = 0;
      break;

  }

  if ((format == 6) || (format == 22))
  {
    block = 64;
  }
  else
  {
    block = 32;
  }
  if (mipmap == 1)
  {
    result = 0;
    for (i = 0; i < count; i++)
    {
      new_var = (((width + (1 << y)) - 1) >> y) * block;
      result += new_var * (((height + (1 << x)) - 1) >> x);
      if ((width == 1) && (height == 1))
      {
        break;
      }
      width = (width > 1) ? (width >> 1) : (1);
      height = (height > 1) ? (height >> 1) : (1);
    }

  }
  else
  {
    new_var = (((width + (1 << y)) - 1) >> y) * block;
    result = new_var * (((height + (1 << x)) - 1) >> x);
  }
  return result;
}
