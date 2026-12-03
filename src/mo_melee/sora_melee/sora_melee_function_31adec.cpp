#include <mt/mt_vector.h>
#pragma force_active on
struct Context;
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Context*);
    virtual Vec2f slot2();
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
    virtual int slot17(unsigned int);
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual int slot22();
    unsigned char pad4;
    unsigned char flags;
    unsigned char state;
    unsigned char pad7[5];
    float value;
};
struct Modules {
    unsigned char pad[0x64];
    Object_vptr_0* work;
    unsigned char pad68[0x14];
    Object_vptr_0* status;
};
struct Context {
    unsigned char pad[8];
    void* owner;
    unsigned char padC[0xCC];
    Modules* modules;
};
struct Params {
    unsigned char pad[0x6C];
    float low;
    unsigned char pad70[4];
    float threshold;
    float high;
    unsigned char pad7C[8];
    float initial;
    unsigned char pad88[0xC];
    float limit;
};
struct Owner {
    unsigned char pad[0x4870];
    Params* params;
};
extern const char lbl_27_data_48E80[];
extern const char lbl_27_data_248[];
extern "C" void* __dynamic_cast(void*, long, const void*, const void*, long);
static inline float adjust(float value, Params* p, const Vec2f& speed) {
    Vec2f clamp;
    if (speed.m_y > p->threshold) {
        value += p->high;
    } else {
        value += p->low;
    }
    if (speed.m_y > p->limit) {
        clamp.m_y = p->limit;
    }
    return value;
}
extern "C" void fn_27_31ADEC(Object_vptr_0* self, Context* ctx) {
    if (!((self->flags >> 7) & 1) || self->state == 1) {
        return;
    }
    {
        Params* p = static_cast<Owner*>(__dynamic_cast(ctx->owner, 0x3C, lbl_27_data_48E80, lbl_27_data_248, 1))->params;
        if (ctx->modules->status->slot22() == 0x23) {
            float value = -p->initial;
            if (ctx->modules->work->slot17(0x22000005)) {
                Vec2f speed;
                Vec2f::copy(speed, self->slot2());
                value = adjust(value, p, speed);
            }
            self->value = value;
        }
        self->slot1(ctx);
    }
}
