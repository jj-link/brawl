#include <ft/fighter.h>
#include "mo_fighter/ft_mario/ft_mario_initialize_types.h"
#include <types.h>
#pragma force_active on

struct Base {
    int a, b;
};

class ActionModule : public Base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(u32, int, int, int, int, int, int, int);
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
    virtual void slot39(int);
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44(int);
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53(float);
};

extern "C" {
extern int lbl_27_data_7FE58;
void fn_27_1D8370(void*, const MarioMantleInitializeParam*);
}

extern "C" void fn_27_2FA930(
    Fighter* object, unsigned int resource, unsigned int team, int parameter,
    float facing, const Vec3f* position, bool value)
{
    MarioMantleInitializeParam p;
    p.flags.first = 1;
    p.resource = resource;
    p.team = team;
    p.teamOwner = team;
    p.teamAnother = team;
    p.index = -1;
    p.owner = -1;
    p.reserved0 = 0;
    p.reserved1 = 0;
    __memcpy(&p.position, position, sizeof(p.position));
    p.facing = facing;
    p.parameter = parameter;
    p.reserved2 = 0;
    p.reserved3 = 0;
    p.motion = 0x35f;
    p.reserved4 = 0;
    p.flags.second = 1;
    p.flags.third = 0;
    p.flags.fourth = 0;
    p.flags.fifth = 1;
    p.flags.sixth = 0;
    p.flags.seventh = 0;
    p.flags.eighth = 0;
    p.flags.ninth = 0;
    p.flags.tenth = 0;
    p.situation = 3;
    p.status = 0xff;
    fn_27_1D8370(object, &p);

    const soModuleEnumeration* modules =
        object->m_moduleAccesser->m_enumerationStart;
    ActionModule* action = static_cast<ActionModule*>(modules->m_physicsModule);
    int data = lbl_27_data_7FE58;
    u32 argument = modules->m_resourceModule->getResourceIdAccesser()->getBinResId();
    action->slot4(argument, 0, data, data, 1, 0, 0, -1);

    object->m_moduleAccesser->getWorkManageModule().setFlag(value, 0x22000000);
    enum { instanceInt = 0x10000000 };
    object->m_moduleAccesser->getWorkManageModule().setInt(0x50, instanceInt + 5);
    object->m_moduleAccesser->getWorkManageModule().setInt(2, instanceInt + 6);
    const int initialStatus = 0;
    object->m_moduleAccesser->getStatusModule().changeStatusForce(initialStatus, object->m_moduleAccesser);
    modules = object->m_moduleAccesser->m_enumerationStart;
    ActionModule* secondAction = static_cast<ActionModule*>(modules->m_physicsModule);
    secondAction->slot53(modules->m_postureModule->getScale());
    static_cast<ActionModule*>(object->m_moduleAccesser->m_enumerationStart->m_physicsModule)->slot39(6);
    static_cast<ActionModule*>(object->m_moduleAccesser->m_enumerationStart->m_physicsModule)->slot44(1);

    if (value == 1) {
        object->m_moduleAccesser->getWorkManageModule().setInt(5, 0x20000000);
        object->m_moduleAccesser->getWorkManageModule().setFloat(32.064f, 0x21000000);
        object->m_moduleAccesser->getWorkManageModule().setFloat(100.0f, 0x21000001);
        float* q = *(float**)((char*)object + 0x1748);
        object->m_moduleAccesser->getWorkManageModule().setFloat(q[5], 0x21000002);
    }
}

