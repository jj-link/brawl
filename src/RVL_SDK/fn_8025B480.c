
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
typedef struct Entry
{
  u16 count;
  u16 type;
  u8 data[14];
} Entry;
u8 *fn_8025B480(u8 *src, u32 size, Entry *dest)
{
  s32 new_var[2];
  u8 *end;
  u8 *p;
  s32 new_var2[2];
  dest->count = 0;
  p = src;
  do
  {
    s32 lead = *p;
    u32 t = lead & 7;
    p++;
    if (((u32) (lead >> 3)) != 6)
    {
      return 0;
    }
    switch (t)
    {
      case 1:
        new_var[1] = 2;
        break;

      case 2:
        new_var[1] = 4;
        break;

      case 4:
        new_var[1] = 0x10;
        break;

      case 5:
        new_var[1] = *(p++);
        break;

      case 6:
        new_var[1] = (u16) ((p[0] << 8) + p[1]);
        p += 2;
        break;

      case 7:
        new_var[1] = ((p[0] << 24) + (p[1] << 16)) + (p[3] + (p[2] << 8));
        p += 4;
        break;

      default:
        return 0;

    }

  }
  while (0);
  if (((u32) new_var[1]) >= size)
  {
    return 0;
  }
  end = p + new_var[1];
  while (p < end)
  {
    do
    {
      s32 lead = *p;
      u32 t = lead & 7;
      p++;
      if (((u32) (lead >> 3)) != 3)
      {
        return 0;
      }
      switch (t)
      {
        case 1:
          new_var[0] = 2;
          break;

        case 2:
          new_var[0] = 4;
          break;

        case 4:
          new_var[0] = 0x10;
          break;

        case 5:
          new_var[0] = *(p++);
          break;

        case 6:
          new_var[0] = (u16) ((p[0] << 8) + p[1]);
          p += 2;
          break;

        case 7:
          new_var2[0] = p[2] << 8;
          new_var[0] = ((p[0] << 24) + (p[1] << 16)) + (p[3] + new_var2[0]);
          p += 4;
          break;

        default:
          return 0;

      }

    }
    while (0);
    if (((((u32) new_var[0]) == 2) || (((u32) new_var[0]) == 4)) || (((u32) new_var[0]) == 0x10))
    {
      dest[dest->count].type = new_var[0];
      for (new_var2[1] = 0; new_var2[1] < new_var[0]; new_var2[1]++)
      {
        *(u8 *)((u32)dest[dest->count].data + (new_var2[1])) = *p++;
      }

      dest->count++;
    }
    else
    {
      return 0;
    }
    if (dest->count >= 0x10)
    {
      return 0;
    }
  }

  if (p != end)
  {
    return 0;
  }
  return p;
}
