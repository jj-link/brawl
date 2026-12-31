#include <types.h>
#include <GX.h>
#include <ef/ef_screen.h>
#pragma force_active on

extern "C" const f32 lbl_805A1918;

struct efFillSub {
    u8 unk0 : 8;
    u8 pad1[3];
    f32 unk4;
    f32 unk8;
    GXColor c0;
    GXColor c1;
    GXColor c2;
};

struct efFillEntry {
    u8 cnt;
    u8 state : 8;
    u8 unk2 : 8;
    u8 group;
    u8 kind;
    u8 unk5;
    u8 pad[2];
    efFillSub sub;
};

struct gfCameraController_base {
    u8 unk0;
    u8 pad[3];
};

class gfCameraController : public gfCameraController_base {
public:
    virtual void slot0(int, GXColor*);
};

struct efFillLayout {
    u8 pad[0x9C];
    efFillEntry slots[10];
    gfCameraController* handler;
    u8 counters[0x200];
};

extern "C" void fn_8005DA68(efScreen* self, efFillSub* sub);

inline void addGroup(efFillLayout* L, int group, s8 idx) {
    u8* cell;
    int j = 0;
    u8* tbl = (u8*)L + group * 17;
    for (; j < 16; j++) {
        cell = tbl + j;
        if ((s8)cell[1] == -1) {
            cell[1] = (u8)idx;
            tbl[0] += 1;
            break;
        }
    }
}

extern "C" int requestFill__8efScreenFfiiP8_GXColor(efScreen* self, f32 time, int group, int kind, GXColor color) {
    efFillLayout* L = reinterpret_cast<efFillLayout*>(self);
    u8* tbl;
    int idx;
    efFillEntry* entry;
    int j;
    efFillEntry* found;
    u8* cell;
    found = 0;
    entry = &L->slots[0];
    for (idx = 0; idx < 10; idx++) {
        if (entry->state == 0) {
            entry->group = (u8)group;
            j = 0;
            tbl = (u8*)L + group * 17;
            for (; j < 16; j++) {
                cell = tbl + j;
                if ((s8)cell[1] == -1) {
                    cell[1] = (u8)idx;
                    tbl[0] += 1;
                    break;
                }
            }
            found = entry;
            break;
        }
        entry++;
    }
    s32 ret = -1;
    if (found != 0) {
        found->unk5 = 2;
        found->unk2 = 0;
        ret = (found->state = 1, found - &L->slots[0]);
        found->kind = (u8)kind;
        efFillSub* sub = &found->sub;
        sub->unk0 = 0;
        sub->unk8 = lbl_805A1918;
        sub->unk4 = time;
        sub->c0 = color;
        sub->c2 = color;
        sub->c0.a = 0;
        sub->c1.r = color.r;
        sub->c1.g = color.g;
        sub->c1.b = color.b;
        sub->c1.a = color.a;
        s8 id = ret;
        addGroup(L, group, id);
        u8* cnt = &L->counters[found->group];
        if (*cnt == 0) {
            if (L->handler != 0 && found->group == L->handler->unk0) {
                GXColor col = sub->c2;
                L->handler->slot0(0, &col);
            }
        }
        ++*cnt;
        fn_8005DA68(self, sub);
    }
    return (u32)ret << 24;
}
