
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
typedef struct Inner
{
  u8 pad0[0xC];
  u16 unkC;
  u16 unkE;
  s32 unk10;
  s32 unk14;
  s32 unk18;
  u16 unk1C;
} Inner;
typedef struct Ctx
{
  u32 unk0;
  s32 unk4;
  s32 unk8;
  u8 *cur;
  u32 end;
  u8 pad14[8];
  u32 unk1C;
  u32 unk20;
  u32 unk24;
  u32 unk28;
  u8 pad2C[0x10];
  u16 unk3C;
  u16 unk3E;
  u32 unk40;
  u8 pad44[0x17C2];
  u16 unk1806;
  u8 unk1808;
  u8 pad1809[0x1C7];
  Inner *unk19D0;
} Ctx;
extern s32 fn_80261274(Ctx *arg);
extern s32 fn_80260FC0(u8 *dst, Ctx *arg);
extern s32 fn_80261264(Ctx *arg);
extern s32 fn_80261224(Ctx *arg);
inline static u8 restart_distance(u16 code, u16 previous)
{
  s32 t = previous + 0xCF;
  u8 var = (u8) ((code + 8) - t);
  if (((s32) code) > t)
  {
    var = (u8) (code - t);
  }
  return var;
}

inline static s32 reset(Ctx *arg, u16 rem, u16 quot)
{
  arg->unk1C = 0;
  arg->unk20 = 0;
  arg->unk24 = 0;
  arg->unk28 = 0;
  arg->unk3C = 0;
  arg->unk40 = (rem << 16) + quot;
  return fn_80261264(arg);
}

s32 fn_80263E18(Ctx *arg)
{
  Inner *inner;
  u16 rem;
  u16 quot;
  s32 sum;
  u8 var;
  s32 ret;
  u8 marker;
  u16 code;
  inner = arg->unk19D0;
  if (arg->unk1808 == 1)
  {
    return 0;
  }
  ret = fn_80261274(arg);
  if (ret < 0)
  {
    return ret;
  }
  marker = *arg->cur;
  while (1)
  {
    while (marker != 0xFF)
    {
      ret = fn_80260FC0(&marker, arg);
      if (ret < 0)
      {
        return ret;
      }
    }

    ret = fn_80260FC0(&marker, arg);
    code = marker;
    if (code == 0xD9)
    {
      if ((ret < 0) && (ret != (-0x90)))
      {
        return ret;
      }
      return 0;
    }
    if (ret < 0)
    {
      return ret;
    }
    if (code < 0xD0)
    {
      continue;
    }
    if (code <= 0xD7)
    {
      break;
    }
    if ((code < 0xD0) || (code > 0xD7))
    {
      continue;
    }
  }

  var = restart_distance(code, arg->unk3E);
  {
    u16 width = inner->unk1C;
    u8 tmp = var * arg->unk1806;
    u32 pos = arg->unk40;
    arg->unk40++;
    arg->unk40--;
    sum = ((pos & 0xFF) * width) + (tmp + (pos >> 16));
    arg->unk3E = (code + 1) & 7;
    quot = sum / width;
    rem = sum % width;
  }
  ret = reset(arg, rem, quot);
  if (ret < 0)
  {
    return ret;
  }
  inner->unkC = (u16) rem;
  inner->unkE = (u16) quot;
  inner->unk10 = fn_80261224(arg);
  return (inner->unk18 - (inner->unkE * inner->unk1C)) - inner->unkC;
}
