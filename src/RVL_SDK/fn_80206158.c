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
inline static int test_bit(u8 *p, u32 idx)
{
  u32 byteIndex = idx >> 3;
  int byte = p[byteIndex];
  u32 shift = idx & 7;
  int mask = 1 << shift;
  return byte & mask;
}

inline static void set_bit(u8 *p, u32 idx)
{
  p[idx >> 3] |= (u8) (1 << (idx & 7));
}

inline static void clear_bits(u8 *p, int count, u8 value)
{
  int i;
  for (i = 0; i < count; ++i, ++p)
  {
    *p = value;
  }

}

inline static u8 read_size(u8 *p)
{
  return *p;
}

s32 fn_80206158(void *tree, u8 arg1)
{
  u8 *new_var2;
  u8 buf[64];
  u8 *new_var3[2];
  u32 n;
  u32 bitIdx;
  u32 size;
  u32 new_var;
  u32 target;
  u8 b;
  if (bitIdx)
  {
  }
  new_var3[0] = new_var3[1] + 1;
  n = new_var3[1][0];
  {
    unsigned long words = n + 1;
    new_var3[1] = (u8 *) (((u16 *) new_var3[1]) + words);
  }
  clear_bits((u8 *) buf, 64, 0);
  if ((arg1 == 4) && (n >= 0x10))
  {
    return 0;
  }
  for (bitIdx = 1; new_var3[0] < new_var3[1]; bitIdx++, new_var3[0]++)
  {
    if (test_bit(buf, bitIdx))
    {
      continue;
    }
    b = *new_var3[0];
    size = ((b & 0x3F) + 1) * 2;
    new_var2 = new_var3[0];
    target = (((u32) new_var2) & (~1u)) + size;
    if ((b == 0) && (bitIdx >= (n * 2)))
    {
      continue;
    }
    new_var = (u32) new_var3[1];
    if (target >= new_var)
    {
      return 0;
    }
    if (b & 0x80)
    {
      set_bit(buf, (bitIdx & (~1u)) + size);
    }
    if ((*new_var2) & 0x40)
    {
      set_bit(buf, (size + (bitIdx & (~1u))) + 1);
    }
  }

  return 1;
}
