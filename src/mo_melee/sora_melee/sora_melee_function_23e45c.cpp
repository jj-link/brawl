#include <ft/ft_manager.h>
#include <gm/gm_global.h>
#include <revolution/OS/OSError.h>
#include <types.h>
#pragma force_active on

struct Info {
    unsigned char a, b, c, d;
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
    virtual Info* slot37();

    char pad40[8];
    int index;
    int id;
    char pad50[5];
    unsigned char val55;
    unsigned char val56;
    char pad57[6];
    unsigned char flags;
};



extern "C" int fn_27_23AC10(void*);
extern "C" void fn_27_23AC30(void*);
extern "C" unsigned char fn_27_10AA64(ftManager*, int);
extern "C" int fn_27_10AAEC(ftManager*, int);
extern "C" void fn_27_10995C(ftManager*, int, int);
extern "C" unsigned char fn_27_112DD8(void*);
extern "C" int fn_27_112DE4(void*, unsigned char);
extern "C" int fn_27_112DF8(void*, unsigned char);

extern char lbl_27_data_4D330[];

static inline void addItem(gmStageData::ItemCollection& collection, u8 kind, u16 variation) {
    if (collection.m_num < 0x100) {
        collection.m_kinds[collection.m_num] = kind;
        collection.m_variations[collection.m_num] = variation;
        OSReport(lbl_27_data_4D330, collection.m_num, kind, variation);
        collection.m_num++;
    }
}

extern "C" void fn_27_23E45C(Object_vptr_3c* self) {

    if (fn_27_23AC10(self)) {
        unsigned char value = fn_27_10AA64(g_ftManager, self->id);
        self->val56 = value;
        self->val55 = value;

        if (((unsigned int)(self->flags >> 6) & 1) == 1 &&
            self->slot37()->b == 0) {
            ftOwner* owner = g_ftManager->getOwner(self->id);

            for (unsigned int i = 0; (unsigned char)i < fn_27_112DD8(owner); i++) {
                u16 variation = fn_27_112DF8(owner, i);
                u8 kind = fn_27_112DE4(owner, i);
                addItem((&g_GameGlobal->m_stageData->m_itemCollection)[self->index],
                        kind, variation);
            }
        }

        gmResultInfo* results = g_GameGlobal->m_resultInfo;
        gmPlayerResultInfo* result = &results->m_playersResultInfo[self->slot37()->d];

        if (*(u8*)result != fn_27_10AAEC(g_ftManager, self->id)) {
            *(u8*)result =fn_27_10AAEC(g_ftManager, self->id);
        }

        fn_27_10995C(g_ftManager, self->id, 0);
        self->id = -1;
    }

    fn_27_23AC30(self);
}
