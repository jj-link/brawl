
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
int stricmp(const char *, const char *);
char *itoa(int value, char *str, int base);
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
void *memfill(const void *, int, size_t);
void *__memfill(const void *, int, size_t);
void *memmove(void *, const void *, size_t);
void *memchr(const void *, int, size_t);
void *__memrchr(const void *, int, size_t);
int memcmp(const void *, const void *, size_t);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, size_t);
char *strcat(char *, const char *);
char *strncat(char *, const char *, size_t);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, size_t);
char *strchr(const char *, int);
char *strstr(const char *, const char *);
size_t strlen(const char *);
typedef struct OSContext OSContext;
typedef enum 
{
  OS_INTR_MEM_0,
  OS_INTR_MEM_1,
  OS_INTR_MEM_2,
  OS_INTR_MEM_3,
  OS_INTR_MEM_ADDRESS,
  OS_INTR_DSP_AI,
  OS_INTR_DSP_ARAM,
  OS_INTR_DSP_DSP,
  OS_INTR_AI_AI,
  OS_INTR_EXI_0_EXI,
  OS_INTR_EXI_0_TC,
  OS_INTR_EXI_0_EXT,
  OS_INTR_EXI_1_EXI,
  OS_INTR_EXI_1_TC,
  OS_INTR_EXI_1_EXT,
  OS_INTR_EXI_2_EXI,
  OS_INTR_EXI_2_TC,
  OS_INTR_PI_CP,
  OS_INTR_PI_PE_TOKEN,
  OS_INTR_PI_PE_FINISH,
  OS_INTR_PI_SI,
  OS_INTR_PI_DI,
  OS_INTR_PI_RSW,
  OS_INTR_PI_ERROR,
  OS_INTR_PI_VI,
  OS_INTR_PI_DEBUG,
  OS_INTR_PI_HSP,
  OS_INTR_PI_ACR,
  OS_INTR_28,
  OS_INTR_29,
  OS_INTR_30,
  OS_INTR_31,
  OS_INTR_MAX
} OSInterruptType;
typedef void (*OSInterruptHandler)(s16 intr, OSContext *ctx);
extern u32 __OSLastInterruptSrr0;
extern s16 __OSLastInterrupt;
extern s64 __OSLastInterruptTime;
BOOL OSDisableInterrupts(void);
BOOL OSEnableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL status);
OSInterruptHandler __OSSetInterruptHandler(OSInterruptType type, OSInterruptHandler handler);
OSInterruptHandler __OSGetInterruptHandler(OSInterruptType type);
void __OSInterruptInit(void);
u32 __OSMaskInterrupts(u32 userMask);
u32 __OSUnmaskInterrupts(u32 userMask);
void __OSDispatchInterrupt(u8 intr, OSContext *ctx);
void __RAS_OSDisableInterrupts_begin(void);
void __RAS_OSDisableInterrupts_end(void);
#pragma force_active on
typedef void (*EntryFn)(s32, s32);
typedef struct 
{
  s32 type;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s16 f;
  s16 g;
  s32 h;
  u16 i;
  s32 j;
  s32 k;
  EntryFn fn;
} Msg;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  EntryFn fn;
} Entry;
typedef struct 
{
  u8 _000[0x160];
  s8 head;
  s8 tail;
  u8 _162[2];
  u8 *buf;
  s32 size;
  u8 _16C[0x89C - 0x16C];
  EntryFn fn89C;
  u8 _8A0[4];
  EntryFn fn8A4;
  u8 _8A8[4];
  s32 v8AC;
  u8 _8B0[4];
  s32 v8B4;
  s32 v8B8;
  s32 v8BC;
  u8 _8C0;
  u8 b8C1;
  u8 _8C2;
  u8 b8C3;
  u8 _8C4[0x8D8 - 0x8C4];
  s32 v8D8;
  u8 _8DC[0x983 - 0x8DC];
  u8 b983;
  u8 _984[2];
  u8 b986;
  u8 _987[6];
  u8 b98D;
} Slot;
typedef struct 
{
  u8 _00[0x56];
  u8 chan;
} Obj;
extern u8 lbl_8047C628[];
extern Slot *lbl_804F6810[];
extern s8 lbl_804F7820[];
extern Entry lbl_804F9F70[];
extern u8 lbl_805A0C68[4];
extern void fn_8022550C(void *p, ...);
extern s32 fn_80219884(u8 chan);
extern void fn_8021887C(s32 idx);
extern void fn_8021AAC0(s32 idx, s32 v, s32 v2);
extern void fn_801EA078(void);
extern s32 fn_803F6150(const void *a, const void *b, u32 n);
extern void fn_80218F9C(s32 a, s32 b);
inline static void enqueue(Slot *slot, void *data, u16 one, s32 value, EntryFn cb)
{
  Msg m;
  Msg out;
  s8 cnt;
  s32 irqA;
  m.type = 0x17;
  m.g = 6;
  m.fn = cb;
  memcpy(&m.a, &value, 4);
  memcpy(&m.b, &one, 2);
  m.h = (s32) data;
  m.i = one;
  m.j = value;
  out = m;
  irqA = OSDisableInterrupts();
  {
    s32 irq2 = OSDisableInterrupts();
    cnt = slot->tail - slot->head;
    if (cnt < 0)
      cnt += slot->size;
    OSRestoreInterrupts(irq2);
  }
  if (((u32) (slot->size - 1)) == ((u32) cnt))
    OSRestoreInterrupts(irqA);
  else
  {
    memset(slot->buf + (slot->tail * 0x30), 0, 0x30);
    memcpy(slot->buf + (slot->tail * 0x30), &out, 0x30);
    {
      s32 n = slot->size - 1;
      slot->tail = (slot->tail == n) ? (0) : (slot->tail + 1);
    }
    OSRestoreInterrupts(irqA);
  }
}

inline static s32 peek(Slot *slot, Msg *out)
{
  s32 irqA = OSDisableInterrupts();
  s8 cnt;
  {
    s32 irq2 = OSDisableInterrupts();
    cnt = slot->tail - slot->head;
    if (cnt < 0)
      cnt += slot->size;
    OSRestoreInterrupts(irq2);
  }
  if (cnt == 0)
  {
    OSRestoreInterrupts(irqA);
    cnt = 0;
  }
  else
  {
    memcpy(out, slot->buf + (slot->head * 0x30), 0x30);
    OSRestoreInterrupts(irqA);
    cnt = 1;
  }
  return cnt;
}

inline static void pop(Slot *slot)
{
  s32 irqB = OSDisableInterrupts();
  s8 cnt;
  {
    s32 irq3 = OSDisableInterrupts();
    cnt = slot->tail - slot->head;
    if (cnt < 0)
      cnt += slot->size;
    OSRestoreInterrupts(irq3);
  }
  if (cnt == 0)
    OSRestoreInterrupts(irqB);
  else
  {
    memset(slot->buf + (slot->head * 0x30), 0, 0x30);
    {
      s32 n = slot->size - 1;
      slot->head = (slot->head == n) ? (0) : (slot->head + 1);
    }
    OSRestoreInterrupts(irqB);
  }
}

void fn_80219984(Obj *self, s32 arg1)
{
  u8 *base;
  u8 chan;
  s32 idx;
  s32 r29;
  Slot *new_var;
  Slot *slot;
  Msg popped;
  base = (0, lbl_8047C628);
  chan = self->chan;
  if (arg1 != 0)
  {
    fn_8022550C(base + 0x15C);
    idx = fn_80219884(chan);
    slot = lbl_804F6810[idx];
    lbl_804F7820[chan] = idx;
    fn_8021887C(idx);
    if (fn_803F6150(self, base + 0x174, 0x10) == 0)
    {
      slot->b8C1 = 0;
    }
    else
    {
      slot->b8C1 = 0xFB;
    }
    slot->b8C3 = chan;
    slot->v8B8 = 0;
    slot->v8D8 = 1;
    slot->v8BC = (unsigned char) 0;
    slot->b983 = 100;
    slot->b986 = 0;
    slot->b98D = 0;
    enqueue(slot, ((u8 *) slot) + 0x934, 1, 0x1770, fn_80218F9C);
    fn_801EA078();
  }
  else
  {
    fn_8022550C(base + 0x188);
    r29 = (s8) lbl_804F7820[chan];
    lbl_804F7820[chan] = -1;
    if (r29 != (-1))
    {
      s32 more;
      s8 cnt0;
      slot = lbl_804F6810[r29];
      slot->v8BC = -1;
      if (slot->fn89C != 0)
      {
        slot->fn89C(r29, -1);
      }
      else
        if (lbl_804F9F70[r29].fn != 0)
      {
        lbl_804F9F70[r29].fn(r29, -1);
      }
      do
      {
        more = peek(slot, &popped);
        if (more != 0)
        {
          new_var = slot;
          if (popped.fn != 0)
          {
            popped.fn(r29, -1);
          }
          pop(new_var);
        }
      }
      while (more != 0);
      fn_8022550C(base + 0x1A0);
      if (new_var->v8AC != 0)
      {
        fn_8021AAC0(r29, new_var->v8AC, new_var->v8B4);
      }
      fn_8021887C(r29);
      lbl_805A0C68[r29] = 0;
      if (new_var->fn8A4 != 0)
      {
        new_var->fn8A4(r29, -1);
      }
    }
    else
    {
      fn_8022550C(base + 0x1B8);
    }
  }
}
