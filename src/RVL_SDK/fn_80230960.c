#pragma force_active on

#pragma opt_propagation off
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
  u16 unk0;
  u16 unk2;
  u16 unk4;
  u16 unk6;
} Packet;
typedef struct 
{
  u8 pad[0x7C];
  u16 unk7C;
  u16 unk7E;
  u8 pad80[8];
} Ctx;
extern void fn_8022F0E0(Packet *);
extern void fn_8022F294(u8, int, Packet *);
extern void fn_80231540(u32, u8 *, u32, Packet *);
extern u8 lbl_80525F28[];
extern Ctx lbl_805297D0;
void fn_80230960(void *unused, Packet *arg1)
{
  s32 hdr;
  Ctx *g;
  s32 hi;
  u32 type;
  u8 *p;
  u8 *q;
  u16 cmd;
  u16 n;
  cmd = arg1->unk0;
  q = ((u8 *) arg1) + arg1->unk4;
  p = q + 8;
  if (cmd == 0x2100)
  {
    type = 2;
  }
  else
    if (cmd == 0x2200)
  {
    type = 3;
  }
  else
    if (cmd == 0x2000)
  {
    type = 0;
  }
  if (cmd == 0x2100)
  {
    if (arg1->unk2 > (g = &lbl_805297D0)->unk7E)
    {
      hdr = (((u16) (p[0] + ((p[1] << 8) & 0xFF00))) & 0xCFFF) | 0x1000;
      p += 2;
      hi = hdr >> 8;
      while (arg1->unk2 > (&lbl_805297D0)->unk7E)
      {
        fn_80231540(type, p, (&lbl_805297D0)->unk7E, arg1);
        arg1->unk4 += (&lbl_805297D0)->unk7C;
        arg1->unk2 -= g->unk7C;
        p = ((u8 *) (arg1 + 1)) + arg1->unk4;
        *(p++) = hdr;
        *(p++) = hi;
        if (arg1->unk2 > (&lbl_805297D0)->unk7E)
        {
          *(p++) = (&lbl_805297D0)->unk7C;
          *(p++) = (&lbl_805297D0)->unk7C >> 8;
        }
        else
        {
          *(p++) = arg1->unk2 - 4;
          *(p++) = (arg1->unk2 - 4) >> 8;
        }
        n = arg1->unk6;
        if (n != 0)
        {
          arg1->unk6 = --n;
          if (n == 0)
          {
            arg1->unk0 = 0x1900;
            fn_8022F294(lbl_80525F28[0x1F], 0, arg1);
            return;
          }
        }
      }

    }
  }
  fn_80231540(type, p, arg1->unk2, arg1);
  fn_8022F0E0(arg1);
}
