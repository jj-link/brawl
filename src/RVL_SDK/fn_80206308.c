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
  u8 pad0[0x18];
  s32 pan;
  s32 span;
  s32 pad20;
  s32 left;
  s32 right;
  s32 front;
  s32 rear;
  s32 surroundLeft;
  s32 surroundRight;
} MixEntry;
extern u16 lbl_8047B2E0[];
extern u32 lbl_805A0B6C;
void fn_80206308(MixEntry *entry)
{
  s32 pan;
  s32 inversePan;
  s16 *surroundTable;
  u8 *tables;
  s32 inversePanOffset;
  s16 **rearTableRef;
  s32 *new_var;
  s32 panOffset;
  s32 span;
  s16 new_var2;
  unsigned int inverseSpan;
  u8 *tableData;
  s16 *rearTable;
  pan = entry->pan;
  span = entry->span;
  inversePan = 0x7F - pan;
  inverseSpan = 0x7F - span;
  tableData = (u8 *) lbl_8047B2E0;
  tables = tableData;
  rearTableRef = &rearTable;
  if (lbl_805A0B6C == 3)
  {
    panOffset = pan * 2;
    surroundTable = (s16 *) (tables + 0x990);
    entry->left = *((s16 *) (((u8 *) surroundTable) + panOffset));
    inversePanOffset = inversePan * 2;
    entry->right = *((s16 *) (((u8 *) surroundTable) + inversePanOffset));
    new_var2 = *((s16 *) (((u8 *) surroundTable) + (inverseSpan * 2)));
    rearTable = (s16 *) (tables + 0xA90);
    entry->front = new_var2;
    entry->rear = *((s16 *) (((u8 *) surroundTable) + (span * 2)));
    entry->surroundLeft = *((s16 *) (((u8 *) (*rearTableRef)) + inversePanOffset));
    entry->surroundRight = *((s16 *) (((u8 *) rearTable) + panOffset));
    return;
  }
  inversePanOffset = pan * 4;
  {
    s32 *panTable = (s32 *) (tables + 0x790);
    panOffset = inversePanOffset;
    inversePanOffset = inversePan * 4;
    new_var = (s32 *) (((u8 *) panTable) + panOffset);
    entry->left = *new_var;
    entry->right = *((s32 *) (((u8 *) panTable) + inversePanOffset));
    entry->front = panTable[inverseSpan];
    entry->rear = panTable[span];
    entry->surroundLeft = 0;
    entry->surroundRight = 0;
  }
}
