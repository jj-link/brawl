#include <mt/mt_vector.h>

#pragma force_active on
#pragma optimization_level 4

class Class_90D8;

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
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual unsigned long long slot13(const short*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual Class_90D8* slot23();
};

class Work {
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
    virtual float slot12(unsigned long);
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
    virtual Class_90D8* slot23();
};

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual float fn_27_7B2EC(void*, int, int);
};

struct Modules {
    char pad0[0x0c];
    Object_vptr_0* posture;
    char pad1[0x54];
    Work* work;
    char pad2[0x14];
    Object_vptr_0* kinetic;
};

struct Context {
    char pad[0xd8];
    Modules* modules;
};

struct Output {
    char pad0[0x15];
    unsigned char flags;
    char pad1[2];
    Vec2f speed;
    Vec2f accel;
    Vec2f other;
    Vec2f brake;
    Vec2f limit;

    void init(const Vec2f& s, const Vec2f& a, const Vec2f& br,
              const Vec2f& l, const Vec2f& b) {
        speed = s;
        accel = a;
        brake = br;
        limit = l;
        other = b;
        flags |= 0x80;
    }
};

extern "C" {
    extern const float lbl_27_rodata_74D8[];
    void fn_8003DC64(Vec2f*, float, Vec2f*);
}

static void initVectorConstants(float* floats, double* conversion) {
    floats[0] = 0.0f;
    floats[1] = 1.1754943508222875e-38f;
    *conversion = 4503601774854144.0;
    floats[2] = 1.0f;
    floats[3] = 0.01745329238474369f;
}

extern "C" void fn_27_31A5BC(void*, Output* output, Context* context) {
    Object_vptr_0* target = context->modules->kinetic;
    short value = -1;
    (void)0.0f; (void)1.1754943508222875e-38f; (void)4503601774854144.0; (void)1.0f; (void)0.01745329238474369f;
    Vec2f result;
    Vec2f direction;
    unsigned long long bits = target->slot13(&value);
    __memcpy(&result, &bits, sizeof(result));
    target->slot12();

    Class_90D8* rate = context->modules->work->slot23();
    float objRate = context->modules->work->slot12(0x11000006);
    float rateValue = rate->fn_27_7B2EC(context, 0xfa1, 0);
    float angle = objRate * context->modules->posture->slot9();

    direction.m_x = 1.0f;
    direction.m_y = 0.0f;
    fn_8003DC64(&direction, (3.14159265358979323846f / 180.0f) * angle, &direction);

    result.m_x *= direction.m_x;
    result.m_y *= direction.m_y;

    Vec2f speed(result);
    Vec2f accel(0.0f, 0.0f);
    Vec2f brake(0.0f, 0.0f);
    Vec2f limit(rateValue, rateValue);
    Vec2f other(0.0f, 0.0f);
    output->init(speed, accel, brake, limit, other);
}
