#include <gf/gf_task_scheduler.h>
#include <so/collision/so_collision_attack_module_impl.h>
#pragma force_active on
#pragma opt_propagation off



class Object_vptr_0 {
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
    virtual soCollisionAttackData* slot42(unsigned char, unsigned char);
};

struct Self {
    char pad[12];
    unsigned int id;
    float x, y, z;
    char pad1[5];
    unsigned char mode;
    unsigned char category;
    char pad2;
    unsigned char arg0;
    char pad3[2];
    bool arg1;
};

struct State;

class Target {
    char pad[8];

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
    virtual int slot17(State*, const Self*);
};

struct State {
    char pad[0x8D0];
    Target* target;
    char pad1[0x3460];
    unsigned int id;
    unsigned int mode3;
    unsigned int mode2;
    unsigned char arg;
    unsigned char enabled;
    char pad2[2];
    float x, y, z;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
soCollisionAttackModule* fn_27_8CD44(void*);
int fn_27_19656C(const Self*);
extern const char lbl_27_data_248[];
extern const char __RTTI__6gfTask[];
}

inline unsigned int getMode2(State* state, unsigned char mode) {
    return mode == 2 ? state->id : -1;
}

inline unsigned int update(State* state, float z, float y, float x,
                   unsigned char mode, unsigned int arg, unsigned int id) {
    state->id = id;
    state->arg = arg;
    state->x = x;
    state->y = y;
    state->z = z;
    return mode == 3 ? state->id : (unsigned int)-1;
}

extern "C" void fn_27_28BA1C(State& stateArg, const Self& selfArg) {
    if (selfArg.mode == 3) {
        if (stateArg.mode3 == selfArg.id)
            return;
    } else if (selfArg.mode == 2) {
        if (stateArg.mode2 == selfArg.id)
            return;
    } else if (selfArg.mode == 0) {
        const Self* self = &selfArg;
        gfTask* task = gfTaskScheduler::getInstance()->getTaskById(
            (gfTask::Category)self->category, self->id);
        if (task != 0) {
            soCollisionAttackData* result = fn_27_8CD44(
                __dynamic_cast(task, 0x3C, lbl_27_data_248,
                               __RTTI__6gfTask, 1))
                ->getData(self->arg0, self->arg1);
            if (result->m_power <= 0 &&
                ((*reinterpret_cast<const unsigned int*>(
                      reinterpret_cast<const char*>(result) + 0x38) >> 5) & 1))
                return;
        }
    }

    const Self* self = &selfArg;
    State* state = &stateArg;
    if (state->target->slot17(state, self)) {
        unsigned int mode3 = update(state, self->z, self->y, self->x, self->mode,
                                    self->arg0, self->id);
        unsigned char mode = self->mode;
        state->mode3 = mode3;
        if (mode == 2) {
            state->mode2 = getMode2(state, mode);
            state->enabled = fn_27_19656C(self);
        } else {
            state->mode2 = (unsigned int)-1;
            state->enabled = 0;
        }
    }
}
