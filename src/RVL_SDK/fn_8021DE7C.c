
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
typedef struct Msg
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
  s32 l;
} Msg;
typedef struct Queue
{
  s8 head;
  s8 tail;
  void *buf;
  s32 size;
} Queue;
int fn_8021DE7C(Queue *q, s8 arg1, s32 arg2, s32 arg3)
{
  Msg out;
  Msg m;
  s32 en;
  s8 cnt;
  struct 
  {
    s8 arg;
    s8 val;
    s32 value;
  } bytes;
  s32 *new_var;
  bytes.arg = arg1;
  bytes.value = arg2;
  bytes.val = 1;
  m.type = 0x16;
  m.g = 0x15;
  m.l = arg3;
  memcpy(&m.a, &bytes.value, 4);
  memcpy(&m.b, &bytes.val, 1);
  memcpy(((char *) (&m.b)) + 1, &bytes.arg, 1);
  out = m;
  arg3 = OSDisableInterrupts();
  new_var = &arg3;
  {
    s32 en2 = OSDisableInterrupts();
    cnt = q->tail - q->head;
    if (cnt < 0)
    {
      cnt += q->size;
    }
    OSRestoreInterrupts(en2);
  }
  if (((unsigned) (q->size - 1)) == ((unsigned) cnt))
  {
    OSRestoreInterrupts(*new_var);
    return 0;
  }
  memset(((char *) q->buf) + (q->tail * 0x30), 0, 0x30);
  memcpy(((char *) q->buf) + (q->tail * 0x30), &out, 0x30);
  {
    s32 n = q->size - 1;
    q->tail = (q->tail == n) ? (0) : (q->tail + 1);
  }
  OSRestoreInterrupts(*new_var);
  return 1;
}
