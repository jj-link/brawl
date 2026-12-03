
#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
extern void fn_80269308(void *, u16);
extern void fn_802692BC(void *, u8);
extern void fn_80269394(void *, u8 *, int);
extern int fn_8026A28C(void *);
s32 fn_8026A3B8(void *arg0)
{
  s32 j;
  void *buffer;
  s32 *p;
  s32 i;
  s32 *table2;
  s32 *table1;
  s32 *order;

  buffer = ((u8 *) arg0) + 0x1634;
  order = *((s32 **) (((u8 *) arg0) + 0x157c));
  table2 = (s32 *) (((u8 *) arg0) + 0x137c);
  fn_80269308(buffer, (u16) (-40));
  fn_80269308(buffer, (u16) (-37));
  fn_80269308(buffer, 0x43);
  fn_802692BC(buffer, 0);
  p = order;
  table1 = (s32 *) (((u8 *) arg0) + 0x117c);
  for (i = 0; i < 64; i++)
  {
    fn_802692BC(buffer, (u8) table1[order[i]]);
  }

  fn_80269308(buffer, (u16) (-37));
  fn_80269308(buffer, 0x43);
  fn_802692BC(buffer, 1);
  for (j = 0; j < 64; j++)
  {
    fn_802692BC(buffer, (u8) table2[p[j]]);
  }

  fn_80269308(buffer, (u16) (-60));
  fn_80269308(buffer, 0x1f);
  fn_802692BC(buffer, 0);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x2c)), 16);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x30)), 12);
  fn_80269308(buffer, (u16) (-60));
  fn_80269308(buffer, 0x1f);
  fn_802692BC(buffer, 1);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x34)), 16);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x38)), 12);
  fn_80269308(buffer, (u16) (-60));
  fn_80269308(buffer, 0xb5);
  fn_802692BC(buffer, 0x10);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x3c)), 16);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x40)), 0xa2);
  fn_80269308(buffer, (u16) (-60));
  fn_80269308(buffer, 0xb5);
  fn_802692BC(buffer, 0x11);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x44)), 16);
  fn_80269394(buffer, *((u8 **) (((u8 *) arg0) + 0x48)), 0xa2);
  if ((*((s32 *) (((u8 *) arg0) + 0x10))) != 0)
  {
    fn_80269308(buffer, (u16) (-35));
    fn_80269308(buffer, 4);
    fn_80269308(buffer, (u16) (*((s32 *) (((u8 *) arg0) + 0x10))));
  }
  if (fn_8026A28C(arg0) < 0)
  {
    return -2;
  }
  return 0;
}
