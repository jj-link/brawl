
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
typedef struct Node Node;
struct Node
{
  u16 flags;
  u16 pad2;
  s32 f4;
  s32 f8;
  s32 fC;
  s32 f10;
  s32 f14;
  u32 f18;
  s32 f1C;
  Node *next;
  Node *prev;
};
typedef struct Pool
{
  u8 pad0[8];
  s32 f8;
  u8 pad1[0x20 - 0xC];
  u8 shift;
} Pool;
extern s32 fn_803D71D4(Pool *, s32, u32, u32, u32 *);
extern void fn_803D6224(s32, s32, s32);
s32 fn_803D99FC(Pool *pool, Node **head, s32 arg2, s32 arg3, u32 arg4, u32 *arg5)
{
  s32 end;
  s32 size;
  Node *node;
  s32 remaining;
  u32 new_var;
  s32 r;
  *arg5 = 0;
  r = fn_803D71D4(pool, arg2, arg3, arg4, arg5);
  if (r != 0)
  {
    return r;
  }
  size = *arg5;
  node = 0;
  remaining = *arg5;
  end = arg3 + (*arg5);
  do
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
        goto process;
      }
    }
    while (node->flags & 1)
    {
      if (((u32) (node->f18 + 0x10000)) != 0xFFFF)
      {
        node->f8 = node->f4;
        goto process;
      }
      node = node->next;
    }

    node = 0;
    new_var = (u32) arg3;
    process:
    if ((node != 0) && (((u32) (node->f18 + 0x10000)) != 0xFFFF))
    {
      if ((node->f18 <= arg3) && ((node->f18 + node->f14) >= end))
      {
        fn_803D6224(arg2, node->f4 + ((arg3 - node->f18) << pool->shift), size << pool->shift);
        remaining -= size;
      }
      else
        if ((node->f18 >= arg3) && ((node->f18 + node->f14) <= end))
      {
        fn_803D6224(arg2 + ((node->f18 - arg3) << pool->shift), node->f4, node->f14 << pool->shift);
        remaining -= node->f14;
      }
      else
        if (((node->f18 > arg3) && (node->f18 < end)) && ((node->f18 + node->f14) >= end))
      {
        u32 t = ((u32) size) + new_var;
        fn_803D6224(arg2 + ((node->f18 - arg3) << pool->shift), node->f4, (t - node->f18) << pool->shift);
        remaining -= t - node->f18;
      }
      else
        if (((node->f18 < arg3) && ((node->f18 + node->f14) > arg3)) && ((node->f18 + node->f14) <= end))
      {
        fn_803D6224(arg2, node->f4 + ((arg3 - node->f18) << pool->shift), (node->f14 - (arg3 - node->f18)) << pool->shift);
        remaining -= node->f14 - (arg3 - node->f18);
      }
    }

  }
  while ((node != 0) && (remaining != 0));
  if (((*arg5) != arg4) && (pool->f8 != (arg3 + (*arg5))))
  {
    return 0x11;
  }
  return 0;
}
