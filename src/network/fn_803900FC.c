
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
extern void *fn_80397564(void);
extern s32 fn_80397568(s32);
extern s32 fn_80397570(s32);
extern s32 fn_80397580(s32);
extern s32 fn_80397578(s32);
extern void fn_803975B0(void);
extern void fn_803906AC(s32);
extern void fn_803911BC(s32);
extern void fn_80390908(s32);
extern void fn_80390948(void);
extern s32 fn_80390954(s32, s32, s32);
extern s32 fn_8038E4E8(void *);
extern void *fn_803974FC(void);
extern void OSReport(const char *, ...);
extern void fn_801D8690(const char *, s32, const char *, ...);
s32 fn_803900FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var;
  s32 saved;
  char *ctx;
  s32 p800;
  s32 *new_var;
  s32 p808;
  s32 p80c;
  s32 p840;
  s32 r;
  s32 (*fn)(s32, s32);
  void (*fn2)(s32);
  ctx = fn_80397564();
  p800 = fn_80397568(arg0);
  p808 = fn_80397570(arg0);
  p80c = fn_80397580(*(new_var = &arg0));
  p840 = fn_80397578(*new_var);
  *((s32 *) (ctx + 0x7c4)) = arg1;
  *((s32 *) (ctx + 0x7c8)) = arg2;
  var = 0;
  *((s32 *) (ctx + 0x7d8)) = 0;
  *((s32 *) (ctx + 0x7d4)) = 0;
  *((s32 *) (ctx + 0x7dc)) = 0 & 0xFFFFFFFFFFFFFFFFu;
  fn_803906AC(p800);
  fn_803911BC(p808);
  fn_80390908(p80c);
  fn_803975B0();
  *((s32 *) (ctx + 0x7d0)) = -1;
  fn = *((s32 (**)(s32, s32)) (((char *) fn_803974FC()) + 0x7c4));
  if (fn != 0)
  {
    var = fn(0x2000, 8);
  }
  *((s32 *) (ctx + 0x7e0)) = var;
  if (var == 0)
  {
    *((s32 *) (ctx + 0x7d8)) = 1;
    fn_80390948();
    return 0;
  }
  if (fn_80390954(p840, arg3, var) == 0)
  {
    *((s32 *) (ctx + 0x7d8)) = 9;
    saved = *((s32 *) (ctx + 0x7e0));
    fn2 = *((void (**)(s32)) (((char *) fn_803974FC()) + 0x7c8));
    if (fn2 != 0)
    {
      fn2(saved);
    }
    *((s32 *) (ctx + 0x7e0)) = 0;
    fn_80390948();
    return 0;
  }
  r = fn_8038E4E8(ctx);
  if (r < 0)
  {
    OSReport("NCDGetCurrentIpConfig err = %d\n", r);
    fn_801D8690("NHTTP_bgnend.c", 0xe6, "NCDGetCurrentIpConfig");
  }
  *((s32 *) (ctx + 0x7cc)) = 1;
  return 1;
}
