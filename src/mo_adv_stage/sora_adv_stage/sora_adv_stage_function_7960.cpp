#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Item {
    u8 a, b;
    u16 c, d, e;

    Item() : a(0), c(0), d(0) {
        b = 1;
    }

    enum Uninitialized { Uninit };
    Item(Uninitialized) {}

    void init() {
        a = 0;
        c = 0;
        d = 0;
        b = 1;
    }
};

struct StageExtra {
    char pad[0x1c0];
    u8* params;
    char pad2[0x24];
    Item** items;
    u32 count;
};

extern "C" u64 fn_40_7960(const StageExtra* stage) {
    Item** items = stage->items;
    Item result;
    if (items == 0) return *(u64*)&result;

    u8* params = stage->params;
    if (!params) return *(u64*)&result;

    unsigned char* adv = (unsigned char*)g_GameGlobal->m_advData;
    int level = adv[0x5fd];
    int v = level - adv[0x4916];
    int min = level - 5;
    if (v < min) v = min;
    if (v < 0) v = 0;
    if (v > 14) v = 14;

    u8 target = *(params + (u8)v + 0xe0);
    u32 i = 0;
    u32 off = 0;
    while (i < stage->count) {
        if (stage->items[i]->a == target) {
            Item* item = items[i];
            Item out;
            out.b = item->b;
            out.a = item->a;
            out.c = item->c;
            out.b = 0;
            out.d = item->d;
            out.e = item->e;
            return *(u64*)&out;
        }
        off += 4;
        i += 1;
    }

    return *(u64*)&result;
}
