#include <types.h>
#pragma force_active on
struct Pane { char padding[0xB7]; u8 flags; };
class Object_vptr_0 {
public:
virtual void slot0(); virtual void slot1(); virtual void slot2();
virtual void slot3(); virtual void slot4(); virtual void slot5();
virtual void slot6(); virtual void slot7(); virtual void slot8();
virtual void slot9(); virtual void slot10(); virtual void slot11();
virtual void slot12(); virtual Pane* slot13(const char*, int);
};
struct Layout { char padding[0x10]; Object_vptr_0* object; };
struct Item { char padding[0x14]; int value; };
struct Entry { u8 count; char padding[0x17]; };
struct Object {
char padding0[0x78]; int count;
char padding1[0x170-0x7C]; Entry entries[4];
char padding2[0x1E8-0x1D0]; Layout* layout;
char padding3[0x25C-0x1EC]; int* handles[4];
char padding4[0x2A0-0x26C]; Item* items[0x4A];
};
extern "C" {
extern const int lbl_8040E798[0x25][4];
extern const char* lbl_80485D98[4][4];
void fn_80278C34(void*);
void fn_8027AD00(int*);
}
static inline int findSlot(int id,int flag) {
const int* e=&lbl_8040E798[0][0];
int j;
for(j=0;j<0x4A;j++) {
if(id==e[0] && e[1]==flag) return j;
e+=2;
}
return -1;
}
extern "C" void fn_80272F4C(Object* self,s32 index) {
int offset;
const char** names;
u8* entry;
const char** base=lbl_80485D98[index];
names=base;
entry=(u8*)self+index*0x18;
int i;
Item* item;
i=0;
do {
if(i<self->entries[index].count) {
Pane* pane=self->layout->object->slot13(*names,1);
pane->flags=(pane->flags&0xFE)|1;
} else {
Pane* pane=self->layout->object->slot13(*names,1);
pane->flags&=0xFE;
}
i++;
names++;
} while(i<4);
if(entry[0x170]<2) {
names=(const char**)self->items[findSlot(index+0x1F,0x15)];
fn_80278C34(names);
((Item*)names)->value=1;
} else {
names=(const char**)self->items[findSlot(index+0x1F,0x11)];
fn_80278C34(names);
((Item*)names)->value=1;
}
if(self->count<0x64) self->count=0;
fn_8027AD00(self->handles[index]);
}
