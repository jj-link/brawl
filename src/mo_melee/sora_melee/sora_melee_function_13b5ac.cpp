#include <types.h>
#include <it/item.h>

#pragma force_active on

struct Modules;

class V {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(u32, u32, u32, u32);
    virtual void s6();
    virtual void s7();
    virtual void s8(u32, u32, void*, void*, void*, void*, u32, u32, float);
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(u32, const Modules*);
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual int s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55(u32, u32, u32, int);
};

struct Item {
    char p[0x3c];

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
    virtual int slot40();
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
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual void slot135();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual void slot139();
    virtual void slot140();
    virtual void slot141();
    virtual void slot142();
    virtual void slot143();
    virtual void slot144();
    virtual void slot145();
    virtual void slot146();
    virtual void slot147();
};

struct Modules {
    char p[8];
    V* kind;
    char pC[0x44];
    V* sound;
    char p54[8];
    V* effects;
    char p60[4];
    V* accessor;
    char p68[0x20];
    V* data;
};

struct Owner {
    char p[0xd8];
    Modules* modules;
};

struct Context {
    char p[0x60];
    Owner* owner;
};

struct EffectEntry {
    u32 first;
    float y;
    u32 second;
};

struct List {
    EffectEntry* entries;
    u32 count;
};

struct Common {
    char p[0x58];
    List* params;
};

extern "C" const float lbl_27_rodata_1048;
extern "C" const float lbl_27_rodata_104C;

extern "C" void fn_27_13B5AC(void* self, Item* item, u32 effect, signed char* flag) {
    Owner* owner = ((Context*)self)->owner;
    int kind = owner->modules->kind->s21();

    if (kind == 0xFE) {
        if (item->slot40() == 0x48) {
            *flag = 1;
            return;
        }
        owner->modules->sound->s5(0x1FAE, 0, 0, 0);
    } else {
        if (reinterpret_cast<BaseItem*>(item)->getParam(
                (itValueAccesser::ParamInt)0x5B69) == 0) {
            if (item->slot40() == 0x48) {
                owner->modules->sound->s5(0x70, 0, 0, 0);
            } else {
                owner->modules->sound->s5(0x1FB0, 0, 0, 0);
            }

            const Modules* modules = owner->modules;
            if (modules->accessor->s17(0x1200002A, modules) == 0) {
                owner->modules->effects->s55(0x1B, 0, 0, -1);
            } else {
                owner->modules->effects->s55(0x1C, 0, 0, -1);
            }
        } else {
            owner->modules->sound->s5(0x1FB0, 0, 0, 0);

            const Modules* modules = owner->modules;
            if (modules->accessor->s17(0x1200002A, modules) == 0) {
                owner->modules->effects->s55(0x1D, 0, 0, -1);
            } else {
                owner->modules->effects->s55(0x1E, 0, 0, -1);
            }
        }

        int index = owner->modules->kind->s21() - 0xFF;
        List* list = (*reinterpret_cast<Common**>(&g_ftCommonData))->params;
        if (index >= 0 && index < (int)list->count) {
            float vec[12];
                vec[0] = lbl_27_rodata_1048;
                vec[1] = lbl_27_rodata_1048;
                vec[2] = lbl_27_rodata_1048;
                vec[3] = lbl_27_rodata_1048;
                vec[4] = lbl_27_rodata_1048;
                vec[5] = lbl_27_rodata_1048;
                float y = list->entries[index].y;
                vec[6] = lbl_27_rodata_1048;
                vec[7] = y;
                vec[8] = lbl_27_rodata_1048;
                vec[9] = lbl_27_rodata_1048;
                vec[10] = lbl_27_rodata_1048;
                vec[11] = lbl_27_rodata_1048;

            owner->modules->data->s8(
                list->entries[index].first, 0,
                &vec[9], &vec[6], &vec[3], &vec[0],
                0, 0, lbl_27_rodata_104C);

            if (list->entries[index].second != 0) {
                float vec2[12] = {
                    lbl_27_rodata_1048, lbl_27_rodata_1048,
                    lbl_27_rodata_1048, lbl_27_rodata_1048,
                    lbl_27_rodata_1048, lbl_27_rodata_1048,
                    lbl_27_rodata_1048, lbl_27_rodata_1048,
                    lbl_27_rodata_1048, lbl_27_rodata_1048,
                    lbl_27_rodata_1048, lbl_27_rodata_1048
                };

                owner->modules->data->s8(
                    list->entries[index].second, effect,
                    &vec2[9], &vec2[6], &vec2[3], &vec2[0],
                    0, 0, lbl_27_rodata_104C);
            }
        }
    }

finish:
    item->slot147();
}
