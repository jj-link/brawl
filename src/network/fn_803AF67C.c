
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
typedef struct Node
{
  u16 flags;
  u8 pad[2];
  u32 data;
  u32 cursor;
  u32 low;
  u32 high;
  u32 size;
  u32 base;
  u32 unk1C;
  struct Node *next;
} Node;
typedef struct Context
{
  u8 pad0[0x20];
  u8 shift;
  u8 pad21[0x15E8 - 0x21];
  u32 flags;
  u8 pad15EC[12];
  Node *head;
} Context;
extern void fn_803A9644(u32, u32, u32);
extern s32 fn_803AAA04(Context *, u32, u32, u32, u32 *);
extern s32 fn_803C7F98(Context *, s32);
s32 fn_803AF67C(Context *ctx, Node **list, u32 src, u32 base, u32 count, u32 *done)
{
  u32 a1;
  u32 b1;
  u32 sum;
  u32 n2;
  u32 a2;
  u32 size;
  u32 stop;
  u32 n3;
  u32 a3;
  u32 offset;
  u32 pos;
  u32 end;
  Node *node;
  u32 remaining;
  node = 0;
  *done = 0;
  remaining = count;
  end = base + remaining;
  do
  {
    if (node == 0)
    {
      node = *list;
      goto scan;
    }
    node = node->next;
    if (node == (*list))
    {
      node = 0;
    }
    else
    {
      goto scan;
      while (node->flags & 1)
      {
        if (((u32) (node->base + 0x10000)) != 0xFFFF)
        {
          node->cursor = node->data;
          goto found;
        }
        node = node->next;
        scan:
        ;

        ;
      }

      node = 0;
    }
    found:
    if (node != 0)
    {
      pos = node->base;
      if (((u32) (pos + 0x10000)) != 0xFFFF)
      {
        if ((pos <= base) && ((pos + node->size) >= end))
        {
          fn_803A9644(node->data + ((base - pos) << ctx->shift), src, count << ctx->shift);
          *done += remaining;
          remaining = 0;
          node->flags |= 2;
          a1 = node->data + ((base - node->base) << ctx->shift);
          b1 = a1 + ((count - 1) << ctx->shift);
          if (node->low == 0)
          {
            node->low = a1;
            node->high = b1;
          }
          else
            if (a1 < node->low)
          {
            node->low = a1;
          }
          else
            if (node->high < b1)
          {
            node->high = b1;
          }
        }
        else
          if ((pos >= base) && ((pos + node->size) <= end))
        {
          fn_803A9644(node->data, src + ((pos - base) << ctx->shift), node->size << ctx->shift);
          remaining -= node->size;
          *done += node->size;
          node->flags |= 2;
          node->low = node->data;
          node->high = node->data + ((node->size - 1) << ctx->shift);
        }
        else
          if (((pos > base) && (pos < end)) && ((pos + node->size) >= end))
        {
          fn_803A9644(node->data, src + ((pos - base) << ctx->shift), (end - pos) << ctx->shift);
          sum = count;
          sum += base;
          n2 = node->base;
          n2 = sum - n2;
          *done += n2;
          remaining -= n2;
          node->flags |= 2;
          a2 = node->data + (((sum - 1) - node->base) << ctx->shift);
          node->low = node->data;
          if ((node->high == 0) || (node->high < a2))
          {
            node->high = a2;
          }
        }
        else
          if (pos < base)
        {
          size = node->size;
          stop = pos + size;
          if ((stop > base) && (stop <= end))
          {
            offset = base - pos;
            fn_803A9644(node->data + (offset << ctx->shift), src, (size - offset) << ctx->shift);
            n3 = node->size - (base - node->base);
            *done += n3;
            remaining -= n3;
            node->flags |= 2;
            a3 = node->data + (((node->size - (base - node->base)) - 1) << ctx->shift);
            if ((node->low == 0) || (a3 < node->low))
            {
              node->low = a3;
            }
            node->high = node->data + ((node->size - 1) << ctx->shift);
          }
        }
      }
    }

  }
  while ((node != 0) && (remaining != 0));
  if ((remaining != 0) || (ctx->flags & 1))
  {
    s32 result = fn_803AAA04(ctx, src, base, count, done);
    if (result != 0)
    {
      return result;
    }
    if (fn_803C7F98(ctx, 1) != 0)
    {
      return 0x11;
    }
  }
  if ((ctx->flags & 1) && (count != remaining))
  {
    Node *first = ctx->head;
    Node *p = first;
    do
    {
      if (!(p->flags & 1))
      {
        break;
      }
      p->flags &= ~2;
      p = p->next;
    }
    while (p != first);
  }
  return 0;
}
