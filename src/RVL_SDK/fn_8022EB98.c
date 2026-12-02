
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
extern u8 lbl_804FD448[];
extern void fn_8022E978(int, int, int, void *);
typedef struct 
{
  u32 a;
  u32 b;
  u32 c;
  u32 d;
} Entry;
typedef struct 
{
  u32 a;
  u32 b;
  u16 c;
  u16 d;
  u16 e;
  u16 f;
} Entry2;
typedef struct 
{
  u8 pad[0x2888c];
  Entry first[8];
  Entry second[8];
  Entry2 third[9];
  u32 fourth[9];
  u32 fifth[9];
  u16 sixth[9];
  u8 pad2[6];
  u16 marker;
  u8 bytes[16];
} State;
void fn_8022EB98(void)
{
  State *state = (State *) (lbl_804FD448 + 0x54);
  u8 i;
  for (i = 0; i < 8; i++)
  {
    state->first[i].a = 0;
    state->second[i].a = (unsigned char) 0;
    state->first[i].b = 0;
    state->second[i].b = 0;
    state->first[i].c = 0;
    state->second[i].c = 0;
    state->first[i].d = 0;
    state->second[i].d = 0;
  }

  for (i = 0; i < 9; i++)
  {
    state->fourth[i] = 0;
    state->fifth[i] = 0;
    state->sixth[i] = 0;
    state->third[i].a = 0;
    state->third[i].b = 0;
    state->third[i].c = 0;
    state->third[i].d = 0;
    state->third[i].e = 0;
    state->third[i].f = 0;
  }

  i = 2;
  state->marker = 0xfff0;
  fn_8022E978(0, 0x40, 0x30, (u8 *) state);
  fn_8022E978(1, 0x80, 0x1a, ((u8 *) state) + 0xe40);
  fn_8022E978(i, 0x294, 0x2d, ((u8 *) state) + 0x1c78);
  fn_8022E978(3, 0x708, 0x1e, ((u8 *) state) + 0x9298);
  fn_8022E978(4, 0x2000, 9, ((u8 *) state) + 0x166f0);
  for (i = 0; i < 1; i++)
  {
    state->bytes[i] = i;
  }

  state->bytes[1] = i++;
  state->bytes[i] = 2;
  state->bytes[3] = 3;
  state->bytes[4] = i + 2;
  state->bytes[9] = 5;
}
