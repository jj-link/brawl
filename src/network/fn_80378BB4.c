
#include <types.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct in_addr {
  u32 s_addr;
};

#include <revolution/SO/SOBasic.h>
#pragma force_active on
typedef struct NetObj
{
  s32 unk0;
  char unk4[0x40];
  char unk44[0x40];
  u8 unk84[4];
  s32 unk88;
  s32 unk8C;
  s32 unk90;
  s32 unk94;
  s32 unk98;
  s32 unk9C;
  s32 unkA0;
  s32 unkA4;
  s32 unkA8;
  s32 unkAC;
  s32 unkB0;
  s32 unkB4;
  s32 unkB8;
  s32 unkBC;
  s32 unkC0;
  s32 unkC4;
  s32 unkC8;
  u8 unkCC[4];
  s32 unkD0;
  s32 unkD4;
  s32 unkD8;
  s32 unkDC;
  s32 unkE0;
  s32 unkE4;
  s32 unkE8;
  s32 unkEC;
  s32 unkF0;
  s32 unkF4;
  s32 unkF8;
  s32 unkFC;
  s32 unk100;
  s32 unk104;
  s16 unk108;
  s32 unk10C;
  u8 unk110;
  u8 pad111[3];
  u8 unk114[0x280];
} NetObj;
typedef struct NetTable
{
  char pad[0xC];
  void **entries;
} NetTable;
extern void *fn_8035DFE8(int);
extern u32 fn_8035D728(void);
extern void fn_803F8C5C(int);
extern void *fn_8035CF8C(void);
extern s32 fn_803793D4(char *, s32, void *, s32);
extern char lbl_8048FBE0[];
extern char lbl_8048FF74[];
extern char lbl_80535A80[];
extern s8 lbl_80535A98[];
extern s32 lbl_805A1058;
s32 fn_80378BB4(void **arg0, s32 arg1, s32 arg2, char *arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13)
{
  NetObj *obj;
  struct in_addr sp8;
  char buf[0x40];
  NetTable *res;
  void *src;
  s32 i;
  s32 count;
  s32 value;
  s32 temp;
  char *p;
  s32 ret;
  short new_var;
  s32 result;
  if (arg0 == 0)
  {
    obj = (NetObj *) lbl_8048FBE0;
  }
  else
  {
    obj = (NetObj *) fn_8035DFE8(0x394);
    *arg0 = obj;
  }
  fn_803F8C5C(fn_8035D728());
  strcpy(obj->unk4, arg3);
  strcpy(obj->unk44, arg4);
  obj->unkC0 = arg2;
  obj->unkAC = 0;
  obj->unkB0 = 0;
  obj->unk0 = arg1;
  obj->unkB8 = 1;
  obj->unk10C = arg13;
  obj->unk88 = arg7;
  obj->unk8C = arg8;
  obj->unk90 = arg9;
  obj->unk94 = arg10;
  obj->unk98 = arg11;
  obj->unk9C = arg12;
  obj->unkA0 = 0;
  obj->unkA4 = 0;
  obj->unkD4 = 0;
  obj->unkBC = arg5;
  obj->unkC4 = 0;
  obj->unkC8 = arg6;
  obj->unk104 = 0;
  obj->unk108 = 0;
  obj->unkA8 = 0;
  obj->unkB4 = 0;
  obj->unk110 = 0;
  for (i = 0; i < 4; i++)
  {
    value = rand() % 255;
    obj->unk84[i] = (u8) value;
  }

  for (i = 0; i < 10; i++)
  {
    ((s32 *)obj->unkCC)[3 + i] = -1;
  }
  obj->unk100 = 0;
  memset(obj->unk114, 0, 0x280);
  res = (NetTable *) fn_8035CF8C();
  if (res != 0)
  {
    lbl_805A1058 = 0;
    for (; lbl_805A1058 < 5; )
    {
      src = res->entries[lbl_805A1058];
      if (src == 0)
      {
        break;
      }
      memcpy(lbl_80535A80 + (lbl_805A1058 * 4), src, 4);
      lbl_805A1058++;
    }
  }
  if (0 != arg5)
  {
    count = lbl_80535A98[0];
    if (count == 0)
    {
      sprintf(buf, lbl_8048FF74, arg3);
    }
    p = buf;
    if (count != 0)
    {
      p = (char *) lbl_80535A98;
    }
    count = fn_803793D4(p, 0x6CFC, obj->unkCC, 0);
    if (count == 1)
    {
      sp8.s_addr = obj->unkD0;
      SOInetNtoA(sp8);
    }
  }
  else
  {
    count = 1;
  }
  result = 3;
  if (count != 0)
  {
    result = 0;
  }
  return result;
}
