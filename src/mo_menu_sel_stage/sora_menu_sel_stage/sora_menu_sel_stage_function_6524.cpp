#include <types.h>
#include <gf/gf_task_scheduler.h>
#include <revolution/MTX/mtx.h>
#pragma force_active on

typedef Vec Vec3;

struct Entry {
    s32 unk0;
    s32 unk4;
    s32 id;
};

struct Mode {
    u8 count;
    char pad[7];
};

struct Self {
    char pad0[0x54];
    void* panes[3];
    char pad60[0x28];
    void* pane88;
    char pad8c[0x13c];
    void* pane1c8[9];
    void* pane1ec;
    void* pane1f0;
    char pad1f4[0x34];
    s32 mode;
    char pad22c[4];
    Mode modes[2];
    char pad240[0x4c];
    Entry entries[1];
    char pad298[0x5dbc];
    s32 f6054;
    u8 f6058;
    u8 f6059;
    char pad605a[0x2e];
    f32 f6088;
    char pad608c[0xc4];
    u8 f6150;
};

extern "C" {
extern u8 lbl_11_rodata_200[];
extern char lbl_11_data_0[];
extern char lbl_11_data_5C0[];
extern char lbl_11_data_660[];
extern void* lbl_11_bss_8;

int fn_11_6898(Self*, Vec3*, void*, int);
Vec3 fn_800B6C38(void*, const char*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_801ACB68(void*);
int* fn_11_8134(void*, int);
}

extern "C" int fn_11_6524(Self* self, Vec3* pos) {
    Vec3 v;
    char* data;
    void* pane;
    Entry* entry;
    char* paneBase;
    char* stageBase;
    int i;
    int k;
    unsigned int j;
    unsigned int stageIndex;

    data = lbl_11_data_0;
    j = reinterpret_cast<unsigned int>(lbl_11_rodata_200);

    for (i = 0; i < 2; i++, j += 2) {
        const u8* table = reinterpret_cast<const u8*>(j);
        if (self->panes[table[0]] &&
            fn_11_6898(self, pos, self->panes[table[0]], -1))
            return table[1];
    }

    if (*(u8*)((char*)self + 0x6150) && self->panes[2] &&
        fn_11_6898(self, pos, self->panes[2], -1))
        return 0x37;

    if (self->mode != 2) {
        stageBase = (char*)self;
        for (stageIndex = 0;
             stageIndex < ((unsigned int)self->mode <= 1
                               ? self->modes[self->mode].count
                               : 0);
             stageBase += 4, stageIndex++) {
            if (fn_11_6898(self, pos, *(void**)(stageBase + 0x8c), -1))
                return stageIndex + 2;
        }
    } else {
        if (*(u8*)((char*)self + 0x6058) &&
            fn_11_6898(self, pos, self->pane88, -1))
            return 0x30;

        if (*(u8*)((char*)self + 0x6059) &&
            fn_11_6898(self, pos, self->pane88, 2))
            return 0x31;

        if ((*(u8*)((char*)self + 0x6058) || *(u8*)((char*)self + 0x6059)) &&
            fn_11_6898(self, pos, self->pane1f0, -1))
            return 0x32;

        if ((*(u8*)((char*)self + 0x6058) || *(u8*)((char*)self + 0x6059)) &&
            fn_11_6898(self, pos, self->pane1ec, -1)) {
            pane = self->pane1f0;
            v = fn_800B6C38(pane, data + 0x2b8);
            if (v.y < pos->y)
                return 0x33;

            v = fn_800B6C38(pane, data + 0x2b0);
            if (v.y > pos->y)
                return 0x34;
        }

        void* task = gfTaskScheduler::getInstance()->getTask(data + 0x418);
        char* cast = (char*)__dynamic_cast(
            task, 0x3c, lbl_11_data_5C0, lbl_11_data_660, 0);
        fn_801ACB68(*(void**)(cast + 0x48));

        paneBase = (char*)self;
        entry = self->entries + (s32)*(f32*)((char*)self + 0x6088);
        for (k = 0; k < *(s32*)((char*)self + 0x6054);
             paneBase += 4, k++, entry++) {
            int state;
            if (entry->id >= 0) {
                switch (*fn_11_8134(lbl_11_bss_8, entry->id)) {
                case 3:
                    state = 0;
                    break;
                case 4:
                    state = 2;
                    break;
                default:
                    state = 1;
                    break;
                }
            } else {
                state = 1;
            }

            if (state == 0 &&
                fn_11_6898(self, pos, *(void**)(paneBase + 0x1c8), -1))
                return k + 0x29;
        }
    }

    return 0;
}
