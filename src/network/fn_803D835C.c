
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
typedef struct Source
{
  u8 pad[0x18];
  s32 value18;
} Source;
typedef struct Work
{
  s32 unk0;
  Source *src;
  u32 max;
  u32 count;
  s32 value;
} Work;
extern s32 fn_803D7DC8();
extern void fn_803D80D8(u8 *buf, s32 arg, s32 *found);
s32 fn_803D835C(Work *w)
{
  u8 buf[0x200] __attribute__((aligned(32)));
  int new_var2[2];
  u32 bArr[4];
  u32 aArr[4];
  s32 found;
  s32 key;
  u32 count;
  u32 max;
  u32 a;
  u32 base;
  u16 i;
  u16 j;
  s32 status;
  int new_var;
  count = 0;
  w->count = count;
  new_var2[0] = 1;
  max = w->max;
  w->value = w->src->value18;
  status = fn_803D7DC8(w->src, buf, 0, new_var2[0], 0x200, &key);
  if (status != 0)
  {
    return status;
  }
  fn_803D80D8(buf, w->src->value18, &found);
  if (found != 0)
  {
    bArr[0] = ((((u32) (&buf[0x1C6])[0]) + (((u32) (&buf[0x1C6])[1]) << 8)) + (((u32) (&buf[0x1C6])[2]) << 16)) + (((u32) (&buf[0x1C6])[3]) << 24);
    bArr[1] = ((((u32) (&buf[0x1D6])[0]) + (((u32) (&buf[0x1D6])[1]) << 8)) + (((u32) (&buf[0x1D6])[2]) << 16)) + (((u32) (&buf[0x1D6])[3]) << 24);
    bArr[2] = ((((u32) (&buf[0x1E6])[0]) + (((u32) (&buf[0x1E6])[1]) << 8)) + (((u32) (&buf[0x1E6])[2]) << 16)) + (((u32) (&buf[0x1E6])[3]) << 24);
    bArr[3] = ((((u32) (&buf[0x1F6])[0]) + (((u32) (&buf[0x1F6])[1]) << 8)) + (((u32) (&buf[0x1F6])[2]) << 16)) + (((u32) (&buf[0x1F6])[3]) << 24);
    aArr[0] = ((((u32) (&buf[0x1CA])[0]) + (((u32) (&buf[0x1CA])[1]) << 8)) + (((u32) (&buf[0x1CA])[2]) << 16)) + (((u32) (&buf[0x1CA])[3]) << 24);
    aArr[1] = ((((u32) (&buf[0x1DA])[0]) + (((u32) (&buf[0x1DA])[1]) << 8)) + (((u32) (&buf[0x1DA])[2]) << 16)) + (((u32) (&buf[0x1DA])[3]) << 24);
    aArr[2] = ((((u32) (&buf[0x1EA])[0]) + (((u32) (&buf[0x1EA])[1]) << 8)) + (((u32) (&buf[0x1EA])[2]) << 16)) + (((u32) (&buf[0x1EA])[3]) << 24);
    aArr[3] = ((((u32) (&buf[0x1FA])[0]) + (((u32) (&buf[0x1FA])[1]) << 8)) + (((u32) (&buf[0x1FA])[2]) << 16)) + (((u32) (&buf[0x1FA])[3]) << 24);
    count = 0;
    for (j = 0; j < 4; j++)
    {
      a = bArr[j];
      new_var2[1] = (new_var = aArr[j]);
      if ((a == 0) || (new_var2[1] == 0))
      {
        return 7;
      }
      status = fn_803D7DC8(w->src, buf, a, 1, 0x200, &key);
      if (status != 0)
      {
        return status;
      }
      fn_803D80D8(buf, w->src->value18, &found);
      if (found != 0)
      {
        base = bArr[j];
        a = base;
        for (i = 0; i < 2; i++)
        {
          if (i == 0)
          {
            a = a + ((((&buf[0x1C6])[0] + ((&buf[0x1C6])[1] << 8)) + ((&buf[0x1C6])[2] << 16)) + ((&buf[0x1C6])[3] << 24));
            new_var2[1] = (new_var = ((((u32) (&buf[0x1CA])[0]) + (((u32) (&buf[0x1CA])[1]) << 8)) + (((u32) (&buf[0x1CA])[2]) << 16)) + (((u32) (&buf[0x1CA])[3]) << 24));
            status = fn_803D7DC8(w->src, buf, a, 1, 0x200, &key);
            if (status != 0)
            {
              return status;
            }
            if (max == count)
            {
              w->count = a;
              w->value = new_var2[1];
              return 0;
            }
            count++;
          }
          else
          {
            a = base + ((((&buf[0x1D6])[0] + ((&buf[0x1D6])[1] << 8)) + ((&buf[0x1D6])[2] << 16)) + ((&buf[0x1D6])[3] << 24));
            new_var = ((((u32) (&buf[0x1DA])[0]) + (((u32) (&buf[0x1DA])[1]) << 8)) + (((u32) (&buf[0x1DA])[2]) << 16)) + (((u32) (&buf[0x1DA])[3]) << 24);
            if ((a == 0) || (new_var == 0))
            {
              break;
            }
            status = fn_803D7DC8(w->src, buf, a, 1, 0x200, &key);
            if (status != 0)
            {
              return status;
            }
            fn_803D80D8(buf, w->src->value18, &found);
            if (found == 0)
            {
              break;
            }
            i = 0;
          }
        }

      }
      else
      {
        if (max == count)
        {
          w->count = a;
          w->value = new_var;
          break;
        }
        count++;
      }
    }

  }
  else
  {
    if (max >= 2)
    {
      return 7;
    }
    w->count = count;
    w->value = w->src->value18;
  }
  return 0;
}
