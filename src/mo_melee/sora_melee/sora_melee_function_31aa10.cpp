#include <mt/mt_common.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off

struct Vec2 {
    float x;
    float y;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual float slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual int slot22();
};

struct Modules {
    char pad0[0x0C];
    Object_vptr_0* posture;
    char pad10[0x04];
    Object_vptr_0* situation;
    char pad18[0x44];
    Object_vptr_0* controller;
    char pad60[0x04];
    Object_vptr_0* work;
    char pad68[0x14];
    Object_vptr_0* status;
};

struct Accesser {
    char pad0[0x08];
    void* owner;
    char pad0C[0xCC];
    Modules* modules;
};

struct Params {
    float groundInput;
    float unused04;
    float groundLimit;
    float airInput;
    float unused10;
    float airLimit;
};

struct Owner {
    char pad0[0x4870];
    Params* params;
};

class Self {
public:
    virtual void slot0();
    virtual void update(Accesser*);
    virtual unsigned long long velocity();

    unsigned char pad04;
    unsigned char flags;
    unsigned char state;
    unsigned char pad07;
    Vec2 velocityResult;
    Vec2 accelerationResult;
};

extern "C" {
extern char lbl_27_data_48E80[];
extern char lbl_27_data_248[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_8003DC64(Vec2*, float, Vec2*);
}

inline Vec2 unpack(Self* self) {
    unsigned long long bits = self->velocity();
    return *reinterpret_cast<Vec2*>(&bits);
}

inline void airBranch(Self* self, Params* params, float input, float direction) {
    Vec2 result;
    float acceleration;
    if (0.0f != input) {
        acceleration = params->airInput;
        acceleration *= input;
    } else {
        unsigned long long bits = self->velocity();
        float value = direction * *reinterpret_cast<float*>(&bits);
        float limit = params->airLimit;
        if (nw4r::math::FAbs(value) >= limit) {
            acceleration = limit * -(float)(value < 0.0f ? -1 : 1);
        } else {
            acceleration = -value;
        }
    }
    result.x = acceleration;
    result.y = 0.0f;
    self->accelerationResult = result;
}

extern "C" void fn_27_31AA10(Self* self, Accesser* accesser) {
    if (!((self->flags >> 7) & 1) || self->state == 1) {
        return;
    }
    {
    (void)0.0f;
    (void)1.17549435e-38f;
    (void)4503601774854144.0;
    (void)1.0f;
    (void)0.017453292f;
    int status = accesser->modules->status->slot22();
    Params* params = static_cast<Owner*>(
        __dynamic_cast(accesser->owner, 0x3C,
                       lbl_27_data_48E80, lbl_27_data_248, 1))->params;
    float square;
    float input = accesser->modules->controller->slot16();
    float direction = accesser->modules->posture->slot9();

    if (accesser->modules->situation->slot3() == 0) {
        float angle = accesser->modules->work->slot12(0x11000006);
        Vec2 velocity = unpack(self);
        Vec2 acceleration;
        square = velocity.x * velocity.x + velocity.y * velocity.y;
        float magnitude =
            (float)(double)nw4r::math::FAbs(square) <= 1.17549435e-38f
                ? 0.0f
                : square * rsqrtf(square);
        acceleration.x = 0.0f;
        acceleration.y = 0.0f;

        if (status == 0x22)
            input = 0.0f;

        if (0.0f != input) {
            acceleration.x = params->groundInput * input;
        } else if (0.0f != velocity.x) {
            if (magnitude >= params->groundLimit) {
                acceleration.x = -(params->groundLimit *
                                   (float)(velocity.x < 0.0f ? -1 : 1));
            } else {
                acceleration.x = -(magnitude *
                                   (float)(velocity.x < 0.0f ? -1 : 1));
            }
        }

        if (0.0f != velocity.x)
            velocity.x = magnitude * (float)(velocity.x < 0.0f ? -1 : 1);
        velocity.y = 0.0f;

        fn_8003DC64(&velocity, 0.017453292f * (angle * direction), &velocity);
        fn_8003DC64(&acceleration, 0.017453292f * (angle * direction),
                    &acceleration);

        self->velocityResult = velocity;
        self->accelerationResult = acceleration;
    } else {
        airBranch(self, params, input, direction);
    }

    self->update(accesser);
    }
}
