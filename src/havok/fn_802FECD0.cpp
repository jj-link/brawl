#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
extern char lbl_80414180[];
class Object_vptr_0 {
public:
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void slot3(const char*, s32, void*);
};
extern "C" void fn_802FECD0(void* arg0, Object_vptr_0* arg1) {
 u8* end;
 s32 offset;
 s32 i;
 u8* cursor;
 s32 count;
 i = 0;
 offset = 0;
 while (i < (count = *(s32*)((u8*)arg0 + 4))) {
  cursor = *(u8**)(*(u8**)arg0 + offset);
  i++;
  offset += 4;
  if (i == count)
   end = cursor + *(s32*)((u8*)arg0 + 0x10);
  else
   end = cursor + *(u16*)((u8*)arg0 + 0x16);
  while (cursor < end) {
   switch (*cursor) {
   case 2: case 4: case 6:
    arg1->slot3(lbl_80414180 + 13, 8, *(void**)(cursor + 16));
   case 0:
   advance:
    cursor += cursor[3];
    break;
   default:
    goto advance;
   }
  }
 }
}