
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
typedef enum 
{
  PF_RESULT_OK = 0,
  PF_RESULT_INVALID = 10
} PFResult;
typedef struct PF_ENT_ITER
{
  char _0x0[0x8];
  u32 _0x8;
  char _0xC[0x2c];
  void *unk;
  char _0x3c[0x31];
} PF_ENT_ITER;
typedef struct PF_DIR_ENT
{
  char _0x0[0x228];
  u32 _0x228;
  void *cache;
  char _0x230[4];
  u32 _0x234;
  int sector;
  short offset;
} PF_DIR_ENT;
#pragma force_active on
#pragma opt_propagation off
#pragma opt_lifetimes off
inline static void storeLE16(void *address, u16 value)
{
  *((u16 *) address) = ((value >> 8) & 0xffU) | ((value << 8) & 0xff00U);
}

inline static void storeLE16At(u8 *buffer, unsigned offset, u16 value)
{
  *((u16 *) (buffer + offset)) = ((value >> 8) & 0xffU) | ((value << 8) & 0xff00U);
}

void fn_803B2B3C(void *destination, const PF_DIR_ENT *entry)
{
  u8 *dst = destination;
  const u8 *src = (const u8 *) entry;
  u32 size;
  u32 cluster;
  u32 v10;
  u32 v31;
  u32 v7;
  u32 v9;
  u32 v11;
  u32 v12;
  u8 *a10;
  u32 *new_var;
  u8 *a7;
  u8 *a9;
  u8 *a0;
  u8 *a8;
  dst[0x0b] = src[0x21c];
  dst[0x0c] = src[0x21b];
  dst[0x0d] = src[0x21d];
  storeLE16(dst + 0x0e, *((const u16 *) (src + 0x21e)));
  v31 = *((const u16 *) (src + 0x220));
  storeLE16(dst + 0x10, v31);
  storeLE16(dst + 0x12, *((const u16 *) (src + 0x222)));
  storeLE16(dst + 0x16, *((const u16 *) (src + 0x224)));
  storeLE16(dst + 0x18, *((const u16 *) (src + 0x226)));
  v7 = entry->_0x234;
  v11 = v7 >> 16;
  storeLE16(dst + 0x14, v11);
  new_var = &v7;
  storeLE16(dst + 0x1a, *new_var);
  v12 = entry->_0x228;
  if (dst)
  {
  }
  *((u32 *) (dst + 0x1c)) = __rlwimi(__rlwinm(v12, 8, 8, 15), v12, 24, 0, 7) | __rlwimi(__rlwinm(v12, 24, 16, 23), v12, 8, 24, 31);
}
