
#include <string.h>
#pragma force_active on

typedef struct Allocator
{
  void *(*alloc)(unsigned int);
  void (*free)(void *);
  unsigned char rest[0x170];
} Allocator;
typedef struct Entry
{
  int unk0;
  int unk4;
  short unk8;
  short unkA;
  void **unkC;
  char *unk10;
} Entry;
extern Allocator lbl_80534638;
extern char lbl_8059F590[6];
extern Entry **lbl_805A1038;
extern void *fn_803A8068(char *);

#define CACHE_ENTRY(table, offset) (*(Entry **)((char *)(table) + (offset)))

Entry *fn_8035C788(char *arg0)
{
  Entry **tbl;
  unsigned int entryOffset;
  Entry **new_var2;
  unsigned char new_var;
  unsigned int j;
  Entry *src;
  Entry *new_var3;
  void **pp;
  unsigned int base;
  Entry ***new_var4;
  unsigned int k;
  if (strncmp(lbl_8059F590, arg0, strlen(lbl_8059F590)) == 0)
  {
    if (lbl_805A1038 != 0)
    {
      unsigned int b;
      int jj;
      for (b = 0; b < 31; b++)
      {
        if (lbl_805A1038[b] != 0)
        {
          void *p;
          jj = 0;
          while ((p = lbl_805A1038[b]->unkC[jj]) != 0)
          {
            if (p != 0)
            {
              lbl_80534638.free(p);
            }
            jj++;
          }

          if (lbl_805A1038[b]->unkC[jj] != 0)
          {
            lbl_80534638.free(lbl_805A1038[b]->unkC[jj]);
          }
          if (lbl_805A1038[b]->unkC != 0)
          {
            lbl_80534638.free(lbl_805A1038[b]->unkC);
          }
          if (lbl_805A1038[b]->unk10 != 0)
          {
            lbl_80534638.free(lbl_805A1038[b]->unk10);
          }
        }
        if (lbl_805A1038[b] != 0)
        {
          lbl_80534638.free(lbl_805A1038[b]);
        }
      }

      if (lbl_805A1038 != 0)
      {
        lbl_80534638.free(lbl_805A1038);
      }
      lbl_805A1038 = 0;
    }
    return 0;
  }
  if (lbl_805A1038 == 0)
  {
    lbl_805A1038 = (Entry **) lbl_80534638.alloc(0x7C);
    memset(lbl_805A1038, 0, 0x7C);
  }
  {
    unsigned int len = strlen(arg0);
    unsigned int i;
    base = 0;
    for (i = 0; i < len; i++)
    {
      new_var = i;
      base += arg0[i] << ((new_var * 4) & 0x1c);
    }

    base %= 31;
  }
  new_var4 = &new_var2;
  tbl = lbl_805A1038;
  {
    for (j = 0; j < 15; j++)
    {
      Entry *hit = tbl[(base + (j * j)) % 31];
      if ((hit != 0) && (strcmp(hit->unk10, arg0) == 0))
      {
        return hit;
      }
    }

  }
  if (tbl[base] != 0)
  {
    unsigned int j;
    unsigned int idx;
    for (j = 1; j < 15; j++)
    {
      idx = (base + (j * j)) % 31;
      if (tbl[idx] == 0)
      {
        base = idx;
        break;
      }
    }

    if (j == 15)
    {
      return fn_803A8068(arg0);
    }
  }
  src = fn_803A8068(arg0);
  if (src == 0)
  {
    return 0;
  }
  new_var3 = (Entry *) lbl_80534638.alloc(0x14);
  new_var2 = lbl_805A1038;
  entryOffset = base * sizeof(Entry *);
  CACHE_ENTRY(lbl_805A1038, entryOffset) = new_var3;
  k = 0;
  pp = src->unkC;
  while ((*pp) != 0)
  {
    pp++;
    k++;
  }

  CACHE_ENTRY((*new_var4), entryOffset)->unk8 = 2;
  CACHE_ENTRY(new_var2, entryOffset)->unkA = src->unkA;
  CACHE_ENTRY(new_var2, entryOffset)->unk0 = 0;
  CACHE_ENTRY(new_var2, entryOffset)->unk4 = 0;
  pp = lbl_80534638.alloc((k + 1) * 4);
  new_var2 = lbl_805A1038;
  CACHE_ENTRY(new_var2, entryOffset)->unkC = pp;
  k = 0;
  while (src->unkC[k] != 0)
  {
    void *p = lbl_80534638.alloc(src->unkA);
    Entry **current = lbl_805A1038;
    (*(Entry **)(entryOffset + (uintptr_t)current))->unkC[k] = p;
    memcpy((*(Entry **)(entryOffset + (uintptr_t)current))->unkC[k], src->unkC[k], src->unkA);
    k++;
  }

  CACHE_ENTRY(lbl_805A1038, entryOffset)->unkC[k] = 0;
  {
    char *name = (char *) lbl_80534638.alloc(strlen(arg0) + 1);
    Entry **current = lbl_805A1038;
    CACHE_ENTRY(current, entryOffset)->unk10 = name;
    strcpy(CACHE_ENTRY(current, entryOffset)->unk10, arg0);
  }
  return src;
}
