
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
int PFSEC_ReadData(void *cache, void *buffer, int sector, int offset, int len, int *success, int unk);
int PFSEC_WriteData(void *cache, void *buffer, int sector, int offset, int len, int *success, int unk);
#pragma force_active on
typedef struct 
{
  unsigned short unk00;
  char pad02[0x1E];
  unsigned char unk20;
  char pad21[0x243];
  int unk264;
  int unk268;
} Node;
typedef struct 
{
  int pad00;
  int pad04;
  Node *node;
  int pad0C[4];
  unsigned int unk1C;
  int unk20;
  int unk24;
  unsigned short unk28;
} Obj;
extern int fn_803B7080(void *, u32, s32, void *);
extern void fn_803B9BC8(void *, s32, s32);
extern int fn_803C0080(void *, void *, u32, u16, u32, void *, s32);
inline static unsigned int BlockCount(Node *ptr, unsigned int value)
{
  return (value >> ptr->unk20) + ((value & (ptr->unk00 - 1)) ? (1) : (0));
}

int fn_803BA154(void *sector, Obj *obj, void *buffer, int length, int *bytesRead)
{
  Node **new_var4;
  int sp8;
  int r;
  int new_var2;
  Node *ptr;
  Obj *new_var;
  unsigned int temp;
  unsigned int pos;
  unsigned int a;
  int new_var3;
  int new_var5;
  unsigned int b;
  *bytesRead = 0;
  if (length == 0)
  {
    return 0;
  }
  if (((unsigned int) (obj->unk1C + length)) > ((unsigned int) obj->node->unk264))
  {
    length = obj->node->unk264 - obj->unk1C;
    if (length == 0)
    {
      return 0;
    }
  }
  new_var = obj;
  pos = new_var->unk20;
  if (((unsigned int) (pos + 0x10000)) == 0xFFFF)
  {
    if (!new_var)
    {
    }
    r = fn_803B7080(((char *) new_var->node) - (-4), new_var->unk24, 0, &new_var->unk20);
    if (r != 0)
    {
      return r;
    }
    pos = new_var->unk20;
    if (((unsigned int) (pos + 0x10000)) == 0xFFFF)
    {
      new_var3 = new_var->node->unk264;
      temp = new_var3;
      if (new_var == 0)
      {
        ptr = 0;
      }
      else
      {
        ptr = (Node *) new_var->node->unk268;
      }
      a = BlockCount(ptr, new_var->unk1C);
      b = BlockCount(ptr, temp);
      if (a != b)
      {
        new_var->unk20 = -1;
      }
      new_var->unk1C = temp;
      if (new_var == 0)
      {
        ptr = 0;
      }
      else
      {
        ptr = (Node *) new_var->node->unk268;
      }
      new_var->unk24 = new_var->unk1C >> ptr->unk20;
      new_var->unk28 = new_var->unk1C & (ptr->unk00 - 1);
      return 0x1C;
    }
    temp = new_var->node->unk264;
    new_var2 = new_var->unk1C;
    if (((unsigned int) (new_var2 + length)) > temp)
    {
      new_var4 = &new_var->node;
      if (new_var == 0)
      {
        ptr = 0;
      }
      else
      {
        ptr = (Node *) (*new_var4)->unk268;
      }
      a = BlockCount(ptr, new_var2);
      b = BlockCount(ptr, temp);
      if (a != b)
      {
        new_var->unk20 = -1;
      }
      new_var->unk1C = temp;
      if (new_var5 = 0 == new_var)
      {
        ptr = 0;
      }
      else
      {
        ptr = (Node *) new_var->node->unk268;
      }
      new_var->unk24 = new_var->unk1C >> ptr->unk20;
      new_var->unk28 = new_var->unk1C & (ptr->unk00 - 1);
      return 0x1B;
    }
  }
  r = fn_803C0080(sector, buffer, pos, new_var->unk28, length, &sp8, 1);
  if ((r != 0) && (sp8 == 0))
  {
    return r;
  }
  *bytesRead = sp8;
  fn_803B9BC8(new_var, sp8, new_var2 = new_var->unk20);
  return 0;
}
