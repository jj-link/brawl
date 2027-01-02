#include <types.h>
#pragma force_active on

struct Vec2 {
    f32 x, y;
};

struct Vec3 {
    f32 x, y, z;
};

struct Vec2Words {
    u32 x, y;
};

union Vec2Result {
    unsigned long long bits;
    Vec2 vec;
    Vec2Words words;
};

struct Vec2Pair {
    Vec2Result result;
    Vec2 direction;
};

struct Vec2WordPair {
    Vec2Result result;
    Vec2Words direction;
};

struct Vec2LongPair {
    unsigned long long result, direction;
};

struct FlagData {
    char pad[0x3c];
    u32 flags;
};

struct Event;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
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
    virtual u32 slot17(int);
    virtual f32 slot18(int);
    virtual int slot19(int);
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
    virtual Vec3 slot35(int, int);
    virtual f32 slot36(int);
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual FlagData* slot42(int, int);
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
    virtual int slot68(void*, void*, const Event*, f32*, f32*, f32);
};

struct Modules {
    char pad0[0x14];
    Object_vptr_0* ground;
    char pad18[4];
    Object_vptr_0* motion;
    char pad20[0x5c];
    Object_vptr_0* controller;
};

struct Fighter {
    char pad[0xd8];
    Modules* modules;
};

struct Observer {
    char pad0[0x60];
    Fighter* fighter;
    char pad64[0x38];
    Vec2 direction;
    u8 directionValid : 1;
};

struct Event {
    char pad0[0xc];
    u32 taskId;
    Vec3 position;
    char pad1c[5];
    u8 kind;
    u8 category;
    u8 action;
    u8 joint;
    u8 motion;
};

extern "C" {
    extern const f32 lbl_27_rodata_7E10[];
    extern char lbl_27_data_248;
    extern char __RTTI__6gfTask;
    extern char lbl_27_data_457C0;
    extern char lbl_27_data_CDF8;

    void* getInstance__15gfTaskSchedulerFv();
    void* getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(void*, int, u32);
    void* __dynamic_cast(void*, int, const void*, const void*, int);
    Object_vptr_0* fn_27_8CD64(void*);
    f32 fn_8003DDD0(const Vec2*, const Vec2*);
    f32 rsqrtf__Ff(f32);
    double cos(double);
    double sin(double);
}

extern "C" void fn_27_39EEB8(Observer* self, const Event* event, Fighter* fighter, f32 frame) {
    const f32* constants = lbl_27_rodata_7E10;
    void* task = getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(
        getInstance__15gfTaskSchedulerFv(), event->category, event->taskId);

    switch (event->kind) {
    case 2: {
        self->directionValid = 0;
        if (self->fighter->modules->ground->slot3() != 2)
            return;
        if ((self->fighter->modules->motion->slot42(event->motion, 0)->flags >> 31) != 0)
            return;
        Object_vptr_0* object = fn_27_8CD64(__dynamic_cast(task, 0x3c, &lbl_27_data_248, &__RTTI__6gfTask, 0));
        if (object->slot17(event->action) == 1U) {
            frame = constants[4] * object->slot18(event->action);
            f32 cosine = (f32)cos(frame);
            self->direction.x = cosine * object->slot36(0);
            self->direction.y = (f32)sin(frame);
            self->directionValid = 1;
            return;
        }
        if (object->slot19(event->action) != 0)
            return;
        const Vec3& joint = object->slot35(event->joint, event->action);
        Vec3 position = {event->position.x, event->position.y, event->position.z};
        Vec2 delta;
        delta.x = position.x - joint.x;
        delta.y = position.y - joint.y;
        f32 square = delta.x * delta.x + delta.y * delta.y;
        f32 length;
        if ((f32)__fabs(square) <= constants[5])
            length = constants[1];
        else
            length = square * rsqrtf__Ff(square);
        if (length > constants[6]) {
            f32 scale = constants[2] / length;
            delta.x *= scale;
            delta.y *= scale;
            void* controller = fighter->modules->controller->slot6(0);
            Object_vptr_0* input = static_cast<Object_vptr_0*>(
                __dynamic_cast(controller, 0, &lbl_27_data_457C0, &lbl_27_data_CDF8, 1));
            Vec2Words direction;
            Vec2Result result;
            result.bits = input->slot2();
            direction = result.words;
            const Vec2* directionPtr = reinterpret_cast<const Vec2*>(&direction);
            if (constants[7] * fn_8003DDD0(&delta, directionPtr) < constants[8]) {
                self->direction.x = delta.x;
                self->direction.y = delta.y;
                self->directionValid = 1;
            }
        }
        break;
    }
    case 1:
        break;
    case 0:
        if (task != 0) {
            f32 first = constants[1];
            f32 second = constants[1];
            constants = reinterpret_cast<const f32*>(fighter->modules->motion);
            if (reinterpret_cast<Object_vptr_0*>(const_cast<f32*>(constants))->slot68(fighter, __dynamic_cast(task, 0x3c, &lbl_27_data_248, &__RTTI__6gfTask, 1),
                               event, &first, &second, frame) != 0)
                return;
        }
        break;
    }
}
