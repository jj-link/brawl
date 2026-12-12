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
typedef struct 
{
  u8 padding0[0x30];
  u16 width;
  u16 height;
  u8 padding1[0x14];
  union 
  {
    struct 
    {
      u32 width;
      u32 height;
    } axes;
    u64 pair;
  } padded;
  u8 padding2[0x14];
  u16 *pixels;
} ImageContext;
void fn_80267874(void *arg0)
{
  ImageContext *ctx = arg0;
  u32 width = ctx->padded.axes.width;
  u16 *base = ctx->pixels;
  u32 stride = (width >> 1) & 0x7FFFFFFE;
  u16 *p;
  u32 yblk;
  u32 xl;
  u32 x;
  u32 y;
  u32 row;
  u32 z;
  u32 columnBlock;
  ctx->pixels++;
  ctx->pixels--;
  for (y = 0; y < (row = ctx->height); y++)
  {
    p = base + ((y & 3) * 4);
    yblk = (y >> 2) * stride;
    for (x = ctx->width; x < ctx->padded.axes.width;)
    {
      columnBlock = (x >> 2) * 2;
      xl = x & 3;
      x++;
      p[xl + ((columnBlock + yblk) * 16)] = 0xFFFF;
      p[xl + ((columnBlock + (yblk + 1)) * 16)] = 0xFFFF;
    }

  }

  for (x = row; x < ctx->padded.axes.height; x++)
  {
    p = base + ((x & 3) * 4);
    yblk = (x >> 2) * stride;
    for (z = 0; z < ctx->padded.axes.width;)
    {
      columnBlock = (z >> 2) * 2;
      xl = z & 3;
      z++;
      p[xl + ((columnBlock + yblk) * 16)] = 0xFFFF;
      p[xl + ((columnBlock + (yblk + 1)) * 16)] = 0xFFFF;
    }

  }

}
