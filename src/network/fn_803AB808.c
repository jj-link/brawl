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
typedef struct Node Node;
typedef struct Callback
{
  void *pad[5];
  int (*call)(u32, int, u32, u32, u32 *);
} Callback;
struct Node
{
  u32 flags;
  Callback *callback;
  u32 unk8;
  u32 generation;
  u16 count;
  u8 pad[0x1e];
  int extra;
};
typedef struct Entry
{
  u32 generation;
  Node *node;
} Entry;
typedef struct State
{
  u16 unused;
  u16 count;
  Entry entries[26];
  u8 pad[0xd0];
  Node nodes[26];
} State;
extern State lbl_8053A6E0;
inline static int find_entry(Node *node, u32 generation)
{
  u16 i = 0;
  int pair;
  for (pair = 0; pair < 13; ++pair)
  {
    if ((lbl_8053A6E0.entries[i].node == node) && (generation == lbl_8053A6E0.entries[i].generation))
      break;
    ++i;
    if ((lbl_8053A6E0.entries[i].node == node) && (generation == lbl_8053A6E0.entries[i].generation))
      break;
    ++i;
  }

  return i >= 26;
}

inline u32 inline_fn(u32 arg0)
{
  return arg0 >> 16;
}

int fn_803AB808(u32 a)
{
  u32 index = a & 0xff;
  Node *new_var;
  u32 type = a & 0xff00;
  u32 generation = inline_fn(a);
  if (((index >= 26) || (type != 0x300)) || (generation > lbl_8053A6E0.nodes[index].generation))
  {
    return 1;
  }
  new_var = &lbl_8053A6E0.nodes[index];
  return find_entry(new_var, generation);
}
