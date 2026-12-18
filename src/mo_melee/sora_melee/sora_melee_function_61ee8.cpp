#include <so/so_module_accesser.h>
#include <types.h>
#pragma force_active on

extern "C" const float lbl_27_rodata_8B8;

typedef soDamage Attack;
typedef soModuleAccesser Target;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual unsigned int slot4(Target*);
    virtual void slot5();
    virtual unsigned int slot6(Target*);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(Target*, Attack*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22(Target*, Attack*, int);
    virtual void slot23(Target*, Attack*, int);
    virtual void slot24(Target*, Attack*, int);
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
    virtual unsigned int slot36(Target*);
};

class DamageModuleVirtual {
public:
    char pad[8];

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
    virtual unsigned int checkNoReaction(Attack*);
};

static inline int processDamage(Object_vptr_0* self, Target* target, Attack* attack, int arg, unsigned char* result);

extern "C" int fn_27_61EE8(Object_vptr_0* self, Target* target, const void* damage, unsigned int value, unsigned char* result) {
    return processDamage(self, target, const_cast<Attack*>(static_cast<const Attack*>(damage)), static_cast<int>(value), result);
}

static inline int processDamage(Object_vptr_0* self, Target* target, Attack* attack, int arg, unsigned char* result) {

    float c = lbl_27_rodata_8B8;
    float y = attack->m_reaction;
    *result = true;

    if (c == y && attack->m_powerMax <= c)
        return 0;

    if (((reinterpret_cast<const u32*>(attack)[0x74 / 4] >> 5) & 1) == 1) {
        if (self->slot36(target) == 1)
            self->slot23(target, attack, arg);
        return 0;
    }

    switch (static_cast<unsigned int>(attack->m_attackData.m_attribute) & 31) {
    case 14:
        self->slot13(target, attack);
        break;
    case 7:
        if (self->slot4(target) == 1 && self->slot6(target) == 1) {
            self->slot22(target, attack, arg);
            return 1;
        }
        break;
    }

    if (reinterpret_cast<DamageModuleVirtual*>(target->m_enumerationStart->m_damageModule)->checkNoReaction(attack) == 1) {
        self->slot24(target, attack, arg);
        return 0;
    }

    *result = false;
    return 0;
}
