#include <types.h>
#pragma force_active on
#pragma peephole off

struct Entry {
    u8 a;
    u8 b;
    u16 c;
    u32 d;
};

struct List {
    u8 unk0;
    u8 unk1;
    u8 count;
    u8 pad;
    Entry entries[1];
};

struct Agent {
    u8 pad[0xC];
    List list;
    List* getList() { return &list; }
};

extern "C" void fn_8031590C(List* self, s32 index);

extern "C" void fn_80300BAC(void*, Agent* agent, u32 key) {
    List* list = agent->getList(); List* p = list; for (int i = 0; i < list->count; i++) { if (key == p->entries[0].c) { fn_8031590C(list, i); return; } p = (List*)((u8*)p + 8); }
}
