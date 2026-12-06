#pragma force_active on

#include <types.h>
#include <string.h>
#include <ft/ft_manager.h>

extern "C" {
s32 fn_27_10AAC4(void* self, s32 id);
s32 fn_27_10A78C(void* self, s32 id);
void* fn_80158BE0();
void fn_8015B01C(void* unused, s32 idx, s32 val);
void fn_27_232CD0(void* p, u32 v);
void fn_801590A0(void* p, s32 a, s32 b);
}

extern u8 lbl_40_bss_16C;

struct Sub2 {
    char pad[0x60];
    u8 f60;
};

struct Entry {
    u32 id;
    u8 kind;
    char pad5[3];
    s32 value;
    char name[0x20];
};

struct Inner {
    char pad0[0x603];
    u8 state603;
    u8 pad604;
    u8 f605;
    char pad606[0x628 - 0x606];
    u32 f628;
    u32 f62c;
    char name630[0x20];
};

struct Pad3C {
    char pad[0x3c];
};

class Ground : public Pad3C {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual s32 slot70(u32 v);
    virtual s32 slot71();

    char pad40[0xa0 - 0x40];
    Sub2* p_a0;
    char pad_a4[0x51c - 0xa4];
    Entry* entries;
    u32 entryCount;
    Inner* inner;
    char pad528[0x550 - 0x528];
    u8 : 6;
    u8 flag550 : 1;
    u8 : 1;

    bool findEntry(u32 id, Entry** out, Entry* list) {
        if (list == NULL)
            return false;

        u32 offset = 0;
        for (u32 i = 0; i < entryCount; i++, offset += sizeof(Entry)) {
            Entry* entry = (Entry*)((char*)list + offset);
            if (entry->id == id) {
                *out = entry;
                return true;
            }
        }
        return false;
    }
};

#pragma opt_strength_reduction off
extern "C" void fn_40_1D94(Ground* self) {
    s32 r;
    Inner* inner = self->inner;
    if (inner->state603 != 1) {
        return;
    }

    switch (lbl_40_bss_16C) {
    case 0: {
        s32 i = 0;
        lbl_40_bss_16C = 1;
        do {
            s32 flag = 0;
            s32 id = g_ftManager->getEntryId(i);
            if (id != -1 && fn_27_10AAC4(g_ftManager, id) == 0x10 &&
                g_ftManager->getSubFighter(id) != NULL &&
                fn_27_10A78C(g_ftManager, id) != 0) {
                flag = 1;
            }
            fn_8015B01C(fn_80158BE0(), i, flag);
            i++;
        } while (i < 2);
    }
    case 1:
        fn_27_232CD0(self->p_a0, 1);
        self->p_a0->f60 = 0;
        lbl_40_bss_16C = 2;
        break;
    case 2: {
        inner->state603 = 2;
        Entry* list = self->entries;
        Inner* state = self->inner;
        lbl_40_bss_16C = 0;
        Entry* found = NULL;
        if (self->findEntry(state->f628, &found, list)) {
            if (found->kind == 2) {
                state->state603 = 8;
                self->inner->f62c = 0;
                memset(self->inner->name630, 0, 0x20);
                self->inner->f605 = 1;
                return;
            }
            state->f62c = found->value;
            memset(self->inner->name630, 0, 0x20);
            strncpy(self->inner->name630, found->name, 0x1f);
            r = 0;
            s32 a = self->slot71();
            if (a == self->slot70(self->inner->f62c)) {
                r = 1;
            }
            self->flag550 = r;
            fn_801590A0(fn_80158BE0(), 0x3ea, 1);
        }
        break;
    }
    }
}
