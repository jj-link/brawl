#include <types.h>
#include <it/it_manager.h>
#include <gf/gf_task_scheduler.h>
#pragma force_active on
extern const int lbl_27_rodata_50D8[];
extern int lbl_27_data_71BF0[];
extern "C" int fn_27_28ED2C(BaseItem*);
extern "C" bool fn_27_284EA4(BaseItem*);
extern "C" void fn_27_2A96F4(itManager*, int, int);
extern "C" void fn_27_2A7114(itManager*, int, int, int, int);
static inline void removeItem(itManager* self, BaseItem* item, int arg2, int arg3);

extern "C" void fn_27_2A7970(itManager* manager, BaseItem* item, int a2, int a3) {
    removeItem(manager, item, a2, a3);
}

static inline void removeItem(itManager* self, BaseItem* item, int arg2, int arg3) {
if (item) {
int flag;
int sub;
int variation;
int kind;
int parent;
kind = *(int*)((char*)item + 0x8c0);
variation = *(int*)((char*)item + 0x8c4);
if (kind == -3) parent = kind;
else if (kind < 0 || kind >= 0xb2) parent = kind;
else parent = lbl_27_rodata_50D8[kind];
if (kind == 0x2a) sub = fn_27_28ED2C(item);
else sub = -1;
flag = (*(u8*)((char*)self + 0x14b5) || arg2) ? 1 : 0;
if (arg3) {
if (kind == 0x37) {
*(int*)((char*)self + 0x1480) = *(int*)((char*)self + 0x1490);
} else if (kind == 0x14) {
fn_27_2A96F4(self, variation, 0);
} else if (kind == 0x15) {
*(int*)((char*)self + 0x1494) &= ~0x10;
if (*(u8*)((char*)self + 0x149c)) *(int*)((char*)self + 0x1494) |= 1;
}
if (!flag) {
int type;
if (fn_27_284EA4(item)) goto scheduler;
if (kind == -3) type = 1;
else if (kind < 0 || kind >= 0xb2) type = -1;
else type = lbl_27_data_71BF0[kind];
if (type != 6) goto skip;
scheduler:
{
gfTaskScheduler* sched = gfTaskScheduler::getInstance();
if (sched) {
int value = (int)((*(unsigned int*)sched << 8) & 0xff800000) >> 24;
if (value <= 1 || value >= 6) flag = 1;
}
}
skip:;
}
}
if (!flag) {
((soArray<BaseItem*>*)&self->m_itemArrayList2)->push(item);
} else {
item->deactivate();
if (arg2 || !*(u8*)((char*)self + 0x14a2)) item->exit();
else ((soArray<BaseItem*>*)&self->m_itemArrayList3)->push(item);
if (!arg2) fn_27_2A7114(self, kind, variation, parent, sub);
}
}
}
