#pragma force_active on

#include <types.h>
#include <ec/ec_mgr.h>
#include <em/em_manager.h>
#include <em/em_external_value_accesser.h>
#include <gm/gm_global.h>
#include <st/st_trigger.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void* slot1(s32 index);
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
    virtual void slot12(s32 index);

    char pad4[0x188];
    s32 count;
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113(s32 flag);
};

struct Params {
    char pad0[0x66];
    u8 count;
    char pad67;
    u8 field68;
    char pad69[0xB];
    u8 field74;
};

struct SlotEntry {
    u8 active;
    u8 flag1;
    u8 flag2;
    u8 pad3;
    void* ptr;
    s32 id;
    s32 state;
    f32 timer;
    char pad14[8];
};

struct Self {
    char pad0[0x90];
    Params* params;
    SlotEntry* slots;
    char pad98[0x14];
    s32 remaining;
    char padB0[2];
    u8 spawned;
};

extern "C" {
extern Object_vptr_0* lbl_27_bss_5B98;
extern Object_vptr_3c* lbl_27_bss_5668;
extern char lbl_40_data_2960[];
extern char lbl_40_data_2DFC[];

void* fn_40_16DD8();
void* fn_40_173A8(void*);
void* fn_40_173A0(void*);
void fn_40_168DC(void*);
void fn_40_16D64(void*, u32);
s32 fn_40_17398(void*);
void fn_40_1644C(s32, u32);
s32 fn_40_162F8(s32, u32);
void fn_40_B48(const char*, ...);
void fn_80158BE0();
u32 fn_8015A41C();
}

static inline s32 findSlot(u32 id, Self* self, char*& debugStrings)
{
    s32 i = 0;
    char* d = lbl_40_data_2960;
    debugStrings = d;
    for (; i < self->params->count; i++) {
        if (self->slots[i].active != 0 && id == (u32)self->slots[i].id) {
            return i;
        }
    }
    return -1;
}

extern "C" void fn_40_13340(Self* self, u32 arg1, s32 arg2)
{
    u8* adv;
    char* data2960;
    s32 index = findSlot(arg1, self, data2960);
    if (index < 0) {
        return;
    }

    switch (arg2) {
    case 0:
        fn_40_16D64(fn_40_173A8(fn_40_16DD8()), arg1);
        break;

    case 3:
        fn_40_168DC(fn_40_173A0(fn_40_16DD8()));
        self->slots[index].active = 0;
        if (self->params->field74 == 0 || self->params->field74 > self->spawned) {
            if (self->params->field68 != 0) {
                self->remaining--;
                self->spawned++;
            }
        }
        break;

    case 4: {
        s32 j;
        Object_vptr_0* list = lbl_27_bss_5B98;
        if (list != 0 && self->slots[index].flag2 != 0) {
            j = 0;
            for (; j < list->count; j++) {
                if (arg1 == *(u32*)list->slot1(j)) {
                    list->slot12(j);
                    list->count = list->count - 1;
                    goto clear4;
                }
            }
            fn_40_B48(lbl_40_data_2DFC, arg1);
        clear4:
            self->slots[(u32)index].flag2 = 0;
        }
        break;
    }

    case 9: {
        Object_vptr_3c* stage = lbl_27_bss_5668;
        if (((u8*)stage)[0x19d] == 0) {
            if (*(s32*)((char*)emManager::getInstance()->getEnemyPtrFromId((s32)arg1) + 0xAC) == 0x3A) {
                g_ecMgr->setEffect((EfID)0x01030011);
            } else {
                g_ecMgr->setEffect((EfID)0x0103000F);
            }
            ((u8*)lbl_27_bss_5668)[0x19d] = 1;
            lbl_27_bss_5668->slot113(1);
        }
        break;
    }

    case 5: {
        fn_40_B48(data2960 + 0x50);
        Enemy* e = emManager::getInstance()->getEnemyPtrFromId((s32)arg1);
        if (emExternalValueAccesser::isFigure(e) == 0) {
            if (lbl_27_bss_5668 != 0) {
                ((u8*)lbl_27_bss_5668)[0x19a] = 0;
                ((u8*)lbl_27_bss_5668)[0x199] = 1;
                g_stTriggerMng->setTriggerFlag(
                    (stTriggerData*)((char*)self->params + 0x80));
            }
        }
        break;
    }

    case 0x3E8: {
        fn_40_B48(data2960 + 0x70);
        u8* adv = (u8*)g_GameGlobal->m_advData;
        adv[0x607] &= ~8;
        break;
    }

    case 0x3E9: {
        fn_40_B48(data2960 + 0xA0);
        u8* adv = (u8*)g_GameGlobal->m_advData;
        adv[0x607] |= 8;
        break;
    }

    case 7:
        if (lbl_27_bss_5668 != 0) {
            ((u8*)lbl_27_bss_5668)[0x19b] = 1;
        }
        break;

    case 8:
        if (lbl_27_bss_5668 != 0) {
            ((u8*)lbl_27_bss_5668)[0x19c] = 1;
        }
        break;
    }

    if ((u32)arg2 == 1 || (u32)(arg2 - 0x3E8) <= 1) {
        s32 r26;
        s32 a;
        u8* b;
        Enemy* enemy = emManager::getInstance()->getEnemyPtrFromId((s32)arg1);
        a = fn_40_17398(fn_40_16DD8());
        fn_40_1644C(a, arg1);
        b = (u8*)fn_40_173A8(fn_40_16DD8());
        fn_40_16D64(b, arg1);
        adv = (u8*)g_GameGlobal->m_advData;

        if (enemy != 0) {
            r26 = 1;
            if (fn_40_162F8(a, arg1) == 0) {
                s32 r29 = 0;
                if (fn_40_162F8(a, arg1) == 0 && b[0x58] != 0) {
                    r29 = 1;
                }
                if (r29 == 0) {
                    r26 = 0;
                }
            }

            fn_80158BE0();
            u32 r = fn_8015A41C();
            if (r <= 0xDC) {
                if (emExternalValueAccesser::isFigure(enemy) == 0 && r26 != 0) {
                    self->slots[index].flag1 = 1;
                }
            }

            if (r26 != 0) {
                f32 score = emExternalValueAccesser::getScore(enemy);
                *(u32*)(adv + 0x4910) =
                    (u32)((f32)(*(u32*)(adv + 0x4910)) + score);
            }
            if (*(u32*)(adv + 0x4910) > 0x3B9AC9FF) {
                *(u32*)(adv + 0x4910) = 0x3B9AC9FF;
            }
        }

        if (adv[0x604] == 2 && emExternalValueAccesser::isFigure(enemy) != 0) {
            if (lbl_27_bss_5668 != 0) {
                ((u8*)lbl_27_bss_5668)[0x19a] = 1;
                ((u8*)lbl_27_bss_5668)[0x199] = 1;
            }
        }
    }
}
