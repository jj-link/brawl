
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
typedef struct Context
{
  u32 pad0[2];
  u32 end;
  u8 pad0C[0x20 - 0x0C];
  u8 shift;
} Context;
typedef struct Node
{
  u16 flags;
  u16 pad02;
  u32 f04;
  u32 f08;
  u32 pad0C[2];
  u32 f14;
  u32 f18;
  u32 pad1C;
  struct Node *next;
} Node;
extern s32 fn_803AA980(void *, u32, u32, u32, u32 *);
extern void fn_803A9644(void *, void *, u32);
s32 fn_803AF138(Context *self, Node **head, u8 *buffer, u32 offset, u32 length, u32 *out)
{
  u32 start;
  u32 t21;
  u32 base;
  Node *node;
  u32 remaining;
  u32 end;
  u8 shift;
  int new_var;
  s32 result;
  *out = 0;
  result = fn_803AA980(self, (u32) buffer, offset, length, out);
  if (result != 0)
  {
    return result;
  }
  base = *out;
  remaining = *out;
  end = offset + base;
  node = 0;
  for (;;)
  {
    if (node == 0)
    {
      node = *head;
    }
    else
    {
      node = node->next;
      if (node == (*head))
      {
        node = 0;
        goto found;
      }
    }
    while (node->flags & 1)
    {
      if ((node->f18 + 0x10000) != 0xFFFF)
      {
        if (((offset + base) && (offset + base)) && (offset + base))
        {
        }
        node->f08 = node->f04;
        goto found;
      }
      node = node->next;
    }

    node = 0;
    found:
    if (node == 0)
    {
      goto check;
    }

    start = node->f18;
    if ((start + 0x10000) == 0xFFFF)
    {
      goto check;
    }
    if ((start <= offset) && ((start + node->f14) >= (offset + base)))
    {
      fn_803A9644(buffer, (void *) (node->f04 + ((offset - start) << self->shift)), base << self->shift);
      remaining -= base;
    }
    else
      if ((start >= offset) && ((start + node->f14) <= (offset + base)))
    {
      fn_803A9644(buffer + ((start - offset) << self->shift), (void *) node->f04, node->f14 << self->shift);
      remaining -= node->f14;
    }
    else
    {
      new_var = offset;
      if (((start > new_var) && (start < (offset + base))) && ((start + node->f14) >= (offset + base)))
      {
        t21 = base;
        t21 = new_var + t21;
        fn_803A9644(buffer + ((start - new_var) << self->shift), (void *) node->f04, (t21 - start) << self->shift);
        remaining -= t21 - node->f18;
      }
      else
        if (((start < new_var) && ((start + node->f14) > new_var)) && ((start + node->f14) <= end))
      {
        fn_803A9644(buffer, (void *) (node->f04 + ((new_var - start) << self->shift)), (node->f14 - (new_var - start)) << self->shift);
        remaining -= node->f14 - (new_var - node->f18);
      }
    }
    check:
    if ((node == 0) || (remaining == 0))
    {
      break;
    }

  }

  if (((*out) != length) && (self->end != (new_var + (*out))))
  {
    return 0x11;
  }
  return 0;
}
