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
extern u32 lbl_804F66E0[];
extern s32 lbl_804F6660[];
extern s32 lbl_805A0C00;
extern int lbl_805A0C04;
inline static void find(u32 arg0, s32 arg1)
{
  u32 *a = lbl_804F66E0;
  s32 *b = lbl_804F6660;
  s32 i;
  for (i = 0; i < 0x20; i++)
  {
    if ((a[i] == 0) && (b[i] == (-1)))
    {
      lbl_804F66E0[i] = arg0;
      lbl_804F6660[i] = arg1;
      return;
    }
  }

}

void fn_80213A4C(u32 arg0, unsigned char arg1)
{
  short new_var;
  unsigned long long new_var2;
  lbl_805A0C00++;
  lbl_805A0C04++;
  new_var = arg1;
  new_var2 = new_var;
  find(arg0, new_var2);
}
