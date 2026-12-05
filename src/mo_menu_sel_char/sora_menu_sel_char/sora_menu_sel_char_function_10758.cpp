#include <types.h>
#include <gf/gf_task.h>
#include <gm/gm_global.h>
#include <snd/snd_system.h>

#pragma force_active on

struct Entry {
    char pad[0xa4];
    int state;
    int index;
};

struct MenuTask {
    char pad0[0x288];
    u8 ready;
    char pad1[3];
    int mode;
};

struct Controller {
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c(void*);
};

struct MenuObject {
    char pad0[0x44];
    void* areas[10];
    Controller* controller;
    char pad1[0x3c8 - 0x70];
    void* layout;
    char pad2[0x5cc - 0x3cc];
    int team;
    u8 flag0;
    u8 flag1;
    char pad3[0x628 - 0x5d2];
    gfTask* task0;
    MenuTask* task1;
    int state;
    char pad4[0x648 - 0x634];
    int count;
};

extern "C" {
extern const unsigned char lbl_10_rodata_328[];
int fn_800B5854(void*, int, int, int, int);
Entry* fn_10_39DC(MenuObject*, int);
void* fn_10_39C8(MenuObject*, int);
void fn_10_19EF0(Entry*, int);
void fn_10_1C57C(void*, int);
void fn_10_1BBC(MenuObject*);
void fn_10_C7E0(MenuObject*);
int fn_10_1E08(MenuObject*);
void fn_10_14E5C(void*, int);
void fn_10_1A348(Entry*, unsigned int, int);
void fn_10_1860C(void*);
int fn_10_99B8(MenuObject*);
void fn_10_4CAC(MenuObject*, int, int);
void fn_10_BC98(MenuObject*);
int fn_18_F78(MenuTask*);
}

static inline int getSelectionKind(MenuObject* self, int state) {
    u8 flag = self->flag0;
    const unsigned char* entry = lbl_10_rodata_328 + state * 12;
    unsigned int result = (entry[4] >> 5) & 7;
    if (flag != 0)
        result = 3;
    if (state == 0xc && fn_10_99B8(self) != 0)
        result = 0;
    return result;
}

extern "C" void fn_10_10758(MenuObject* self) {
    int team;
    int oldTeam;
    switch (self->state) {
    case 0:
        break;

    case 1:
        if (self->task1->ready != 0) {
            fn_800B5854(self->layout, 1, 0x11, 1, 0);
            self->state = 2;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);

            int i;
            for (int slot = 0; slot < self->count; slot++) {
                fn_10_19EF0(fn_10_39DC(self, slot), 0);
                fn_10_1C57C(fn_10_39C8(self, slot), 0);
            }

            fn_10_1BBC(self);
            fn_10_C7E0(self);

            if (self->flag0 == 0 && self->flag1 == 0) {
                int mode = self->task1->mode;
                if (mode != 3 && mode != 4 && mode != 5) {
                    oldTeam = self->team;
                    team = fn_10_1E08(self);
                    if (team != oldTeam) {
                        MenuObject* cursor = self;
                        int j = 0;
                        int flag = team == 2;
                        for (; j < self->count; j++) {
                            fn_10_14E5C(cursor->areas[0], flag);
                            cursor = (MenuObject*)((char*)cursor + 4);
                        }
                        if (flag == 0) {
                            int index;
                            for (i = 0; i < self->count; i++) {
                                Entry* entry = fn_10_39DC(self, i);
                                if ((unsigned int)&index != 0)
                                    index = entry->index;
                                if (entry->state == 5) {
                                    fn_10_1A348(fn_10_39DC(self, i), 0, 0);
                                    fn_10_1860C(self->areas[index]);
                                }
                            }
                        }
                        self->team = team;
                    }
                }
            }

            int state = ((u8*)g_GameGlobal->m_selCharData)[4];
            int result;
            if (state >= 0 && state < 4) result = 1; else result = 0;
            if (result != 0) {
                result = 0;
            } else {
                if (state >= 4 && state < 0xc) result = 1; else result = 0;
                if (result != 0) {
                    result = 1;
                } else {
                    int r;
                    if (state >= 0xc && state < 0x10) r = 1; else r = 0;
                    result = 3;
                    if (r != 0) result = 2;
                }
            }
            if (result == 2) {
                if (getSelectionKind(self, state) == 0)
                    fn_10_4CAC(self, 0, 1);
            }

            state = ((u8*)g_GameGlobal->m_selCharData)[4];
            if (*(const unsigned int*)(lbl_10_rodata_328 + state * 12 + 8) == 0xffffffff)
                fn_10_BC98(self);
        }
        break;

    case 2:
        if (fn_18_F78(self->task1) != 0) {
            ((gfTask*)self->task1)->exit();
            self->task1 = 0;
            self->task0->exit();
            self->task0 = 0;
            self->controller->slot3c(*(void**)((char*)self->layout + 0x10));
            self->state = 0;
        }
        break;
    }
}
