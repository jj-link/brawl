// CodeWarrior check: 98.8% match. Two loads before the first call are reordered.
#include <math.h>
#include <mt/mt_vector.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern const float lbl_27_rodata_2B00;

struct Velocity2 {
    float x;
    float y;
};

struct DamageInput {
    char pad00[0x0C];
    float reaction;
    char pad10[0x40];
    int angle;
    char pad54[0x28];
    float direction;
    char pad80[0x0C];
    int inputX;
    int inputY;
};

struct KineticAttributeFlag {
    short mask;
    KineticAttributeFlag(short value) : mask(value) {}
};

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
    virtual Velocity2 getSumSpeed(const KineticAttributeFlag&);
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
    virtual void addSpeedOutside(soKineticEnergy::OutsideType, Vec3f*);
};

static inline Object_vptr_0* getKinetic(soModuleAccesser* accesser)
{
    return reinterpret_cast<Object_vptr_0*>(&accesser->getKineticModule());
}

extern "C" float fn_27_63558(float, soModuleAccesser*, int, const Velocity2*, float);

static inline void copySpeed(Velocity2& dest, const Velocity2& source)
{
    __memcpy(&dest, &source, sizeof(dest));
}

static inline float dotProduct(const Velocity2& a, const Velocity2& b)
{
    return a.x * b.x + a.y * b.y;
}

static inline Velocity2 subtract(const Velocity2& a, const Velocity2& b)
{
    Velocity2 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    return result;
}

static inline Velocity2 copyVector(const Velocity2& source)
{
    Velocity2 copy = source;
    return copy;
}

static inline void setVector(Vec3f& v, float x, float y, float z)
{
    v.m_x = x;
    v.m_y = y;
    v.m_z = z;
}

extern "C" void fn_27_1DD2EC(void*, soModuleAccesser* accesser, const DamageInput* damage)
{
    Velocity2 velocity;
    Velocity2 oldVelocity;
    Velocity2 input;
    const int words[] = { damage->inputX, damage->inputY };
    __memcpy(&input, words, sizeof(input));
    float angle = fn_27_63558(damage->reaction, accesser, damage->angle, &input, damage->direction);
    velocity.x = -damage->direction * static_cast<float>(cos(angle));
    velocity.y = static_cast<float>(sin(angle));

    float speedMultiplier = soValueAccesser::getConstantFloat(
        accesser, soValueAccesser::Common_Param_Float_Damage_Speed_Mul, 0);
    float magnitude = damage->reaction * speedMultiplier;
    velocity.x *= magnitude;
    velocity.y *= magnitude;
    copySpeed(oldVelocity, getKinetic(accesser)->getSumSpeed(
        KineticAttributeFlag(soKineticEnergy::ATTRIBUTE_MASK_DAMAGE)));

    if (dotProduct(oldVelocity, velocity) >= lbl_27_rodata_2B00) {
        Velocity2 delta = subtract(velocity, oldVelocity);
        velocity = copyVector(delta);
    }

    Vec3f speed;
    setVector(speed, velocity.x, velocity.y, lbl_27_rodata_2B00);
    getKinetic(accesser)->addSpeedOutside(soKineticEnergy::Outside_Attack, &speed);
}
