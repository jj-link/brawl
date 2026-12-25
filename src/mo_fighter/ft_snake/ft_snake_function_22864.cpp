#include <gf/gf_task_scheduler.h>
#include <so/stageobject.h>
#include <types.h>
#pragma force_active on

struct SnakeInitializeVector {
    float x, y, z;
};

struct SnakeInitializeFlags {
    unsigned char first : 1;
    unsigned char second : 1;
    unsigned char third : 1;
    unsigned char fourth : 1;
    unsigned char fifth : 1;
    unsigned char sixth : 1;
    unsigned char seventh : 1;
    unsigned char eighth : 1;
    unsigned char ninth : 1;
    unsigned char tenth : 1;
    unsigned char reserved : 6;
};

struct SnakeInitializeParam {
    int resource, team, teamOwner, teamAnother;
    int index, owner, reserved0, reserved1;
    SnakeInitializeVector position;
    float facing;
    int parameter, reserved2, situation, status, reserved3, motion, reserved4;
    SnakeInitializeFlags flags;
};

struct Task;

extern "C" {
extern const float lbl_122_rodata_124;
extern const float lbl_122_rodata_120;
extern char lbl_122_data_FFB4[];
extern char lbl_122_data_8D98[];

void fn_122_D580(Vec3f*, float, float, float);
void fn_27_1D8370(void*, const SnakeInitializeParam*);
Task* __dynamic_cast(void*, int, void*, void*, short);
}

#define VIRTUAL10(n) \
    virtual void n##0(); \
    virtual void n##1(); \
    virtual void n##2(); \
    virtual void n##3(); \
    virtual void n##4(); \
    virtual void n##5(); \
    virtual void n##6(); \
    virtual void n##7(); \
    virtual void n##8(); \
    virtual void n##9();

struct Task {
    char padding[0x3c];
    VIRTUAL10(a)
    VIRTUAL10(b)
    VIRTUAL10(c)
    VIRTUAL10(d)
    VIRTUAL10(e)
    VIRTUAL10(f)
    VIRTUAL10(g)
    VIRTUAL10(h)
    VIRTUAL10(i)
    VIRTUAL10(j)
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual void k4();
    virtual void k5();
    virtual void k6();
    virtual void k7();
    virtual void k8();
    virtual void invoke(int);
};

struct SnakeObject : StageObject {
    char padding[0x67b0 - sizeof(StageObject)];
    char taskIds[sizeof(soArrayVector<u32, 1>)];

    soArray<u32>& getTaskIds() {
        return *reinterpret_cast<soArray<u32>*>(taskIds);
    }
};

extern "C" void fn_122_22864(SnakeObject* object, int resource, int team,
                              int parameter, float facing) {
    int object2 = 0;
    SnakeInitializeParam initialize;
    Vec3f position;

    fn_122_D580(&position, lbl_122_rodata_124, lbl_122_rodata_124,
                lbl_122_rodata_124);

    initialize.resource = resource;
    initialize.team = team;
    initialize.teamOwner = team;
    initialize.teamAnother = team;
    initialize.index = -1;
    initialize.owner = -1;
    initialize.reserved0 = object2;
    initialize.reserved1 = object2;
    __memcpy(&initialize.position, &position, 8);
    __memcpy(&initialize.position.z, &position.m_z, sizeof(float));
    initialize.facing = facing;
    initialize.parameter = parameter;
    initialize.reserved2 = object2;
    initialize.situation = 2;
    initialize.status = 0x80;
    initialize.reserved3 = object2;
    initialize.motion = 0x35f;
    initialize.reserved4 = object2;
    struct FlagFields {
        unsigned char bit0 : 2;
        unsigned char bit1 : 1;
        unsigned char bit2 : 1;
        unsigned char bit3 : 1;
        unsigned char bit4 : 1;
        unsigned char bit5 : 1;
        unsigned char bit6 : 1;
        unsigned char bit7 : 1;
        unsigned char bit8 : 1;
    };
    FlagFields& flags = *reinterpret_cast<FlagFields*>(&initialize.flags);
    flags.bit0 = 3;
    flags.bit1 = 0;
    flags.bit2 = 0;
    flags.bit3 = 1;
    flags.bit4 = 0;
    flags.bit5 = 0;
    flags.bit6 = 0;
    flags.bit7 = 0;
    flags.bit8 = 0;

    fn_27_1D8370(object, &initialize);
    object->m_moduleAccesser->getLinkModule().setAttribute(
        3, static_cast<soLinkConnection::Attribute>(4), true);

    soMotionChangeParam motion;
    motion.m_kind = object2;
    motion.m_frame = lbl_122_rodata_124;
    motion.m_rate = lbl_122_rodata_120;
    motion._12 = object2;
    motion._13 = object2;
    motion._14 = object2;
    motion._15 = object2;
    object->m_moduleAccesser->getMotionModule().changeMotion(&motion);

    if (object->getTaskIds().isFull() == true) {
        const u32* taskId = &object->getTaskIds().at(object2);
        gfTaskScheduler* scheduler = gfTaskScheduler::getInstance();
        Task* task = __dynamic_cast(scheduler->getTask(*taskId), 0x3c,
            lbl_122_data_FFB4, lbl_122_data_8D98, object2);
        if (task != 0) {
            task->invoke(2);
        }
        object->getTaskIds().shift();
    }
}
