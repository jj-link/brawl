#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on
#pragma pool_data on

// The instruction sequence matches. The checker reports two relocations to
// the compiler's constant pool where the original references lbl_27_rodata_75E0.

inline void init(Vec3f& vector, float x, float y, float z) {
    vector.m_x = x;
    vector.m_y = y;
    vector.m_z = z;
}

inline void init(Vec2f& vector, float x, float y) {
    vector.m_x = x;
    vector.m_y = y;
}

struct EnergyPair {
    float x;
    float y;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual EnergyPair slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual Object_vptr_0* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();

    char pad[12];
    float accelX;
    float accelY;
    float limitX;
    float limitY;
    float speedX;
    float speedY;
    float brakeX;
    float brakeY;

    void setAccel(const Vec2f& vector) {
        accelX = vector.m_x;
        accelY = vector.m_y;
    }

    void setSpeed(const Vec2f& vector) {
        speedX = static_cast<float>(static_cast<double>(vector.m_x));
        speedY = vector.m_y;
    }

    void setLimit(const Vec2f& vector) {
        limitX = vector.m_x;
        limitY = vector.m_y;
    }
};

extern "C" {
extern char lbl_27_data_2E430[];
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_CDF8[];

void fn_27_15FA20(int, void*, soModuleAccesser*);
EnergyPair fn_27_164B10(soModuleAccesser*, bool, bool);
float fn_27_192278(soModuleAccesser*, unsigned long);
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
void fn_27_329F98(void*, void*, void*, soModuleAccesser*);
void fn_27_160268(soModuleAccesser*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

extern "C" void fn_27_32996C(int kind, void* resetData, soModuleAccesser* accesser) {
    if (kind <= 0x63) {
        fn_27_15FA20(kind, resetData, accesser);
        return;
    }

    Vec2f initial;
    EnergyPair returned = fn_27_164B10(accesser, true, true);
    __memcpy(&initial, &returned, sizeof(initial));

    switch (kind) {
    case 0x64: {
        Vec2f horizontal;
        Vec3f horizontalRotation;
        Vec2f vertical;
        Vec3f verticalRotation;
        Vec2f speed;
        __memcpy(&speed, &initial, sizeof(speed));

        init(verticalRotation, 0.0f, 0.0f, 0.0f);
        init(vertical, 0.0f, speed.m_y);
        fn_27_89D08(1, accesser, 0, &vertical, &verticalRotation);
        init(horizontalRotation, 0.0f, 0.0f, 0.0f);
        init(horizontal, speed.m_x, 0.0f);
        fn_27_89D08(3, accesser, 6, &horizontal, &horizontalRotation);

        float acceleration = fn_27_192278(accesser, 0xFA0);
        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_27_data_2E430, lbl_27_data_CDF8, 1));
        energy->accelX = -acceleration;
        break;
    }
    case 0x65: {
        Vec2f horizontal;
        Vec3f horizontalRotation;
        Vec2f vertical;
        Vec3f verticalRotation;
        Vec2f speed;
        __memcpy(&speed, &initial, sizeof(speed));

        float divisor = soValueAccesser::getConstantFloat(accesser, 0xFAA, 0);
        float acceleration = soValueAccesser::getConstantFloat(accesser, 0xFAB, 0);
        init(verticalRotation, 0.0f, 0.0f, 0.0f);
        init(vertical, 0.0f, speed.m_y);
        fn_27_89D08(1, accesser, 0, &vertical, &verticalRotation);
        init(horizontalRotation, 0.0f, 0.0f, 0.0f);
        init(horizontal, speed.m_x / divisor, 0.0f);
        fn_27_89D08(3, accesser, 7, &horizontal, &horizontalRotation);

        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_27_data_2E430, lbl_27_data_CDF8, 1));
        energy->accelX = -acceleration;
        break;
    }
    case 0x66: {
        Vec2f horizontal;
        Vec3f horizontalRotation;
        Vec2f vertical;
        Vec3f verticalRotation;
        Vec2f speed;
        __memcpy(&speed, &initial, sizeof(speed));

        init(verticalRotation, 0.0f, 0.0f, 0.0f);
        init(vertical, 0.0f, speed.m_y);
        fn_27_89D08(1, accesser, 0, &vertical, &verticalRotation);
        init(horizontalRotation, 0.0f, 0.0f, 0.0f);
        init(horizontal, speed.m_x, 0.0f);
        fn_27_89D08(3, accesser, 7, &horizontal, &horizontalRotation);

        float acceleration = soValueAccesser::getConstantFloat(accesser, 0xFAB, 0);
        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_27_data_2E430, lbl_27_data_CDF8, 1));
        energy->accelX = -acceleration;
        break;
    }
    case 0x67: {
        Vec2f limitArg;
        Vec2f speedArg;
        Vec2f accelArg;
        Vec2f horizontal;

        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(3), 0,
            lbl_27_data_2E5F8, lbl_27_data_CDF8, 1));
        EnergyPair speed = energy->slot2();
        float squared = speed.x * speed.x + speed.y * speed.y;
        float magnitude;
        if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(squared))) <=
            1.1754943508222875e-38f) {
            magnitude = 0.0f;
        } else {
            magnitude = squared * rsqrtf(squared);
        }

        int sign = initial.m_x < 0.0f ? -1 : 1;
        horizontal.m_x = magnitude * sign;
        Vec3f rotation(0.0f, 0.0f, 0.0f);
        horizontal.m_y = 0.0f;
        fn_27_89D08(3, accesser, 0x16, &horizontal, &rotation);

        float newSpeed = soValueAccesser::getConstantFloat(accesser, 0xFAD, 0);
        float acceleration = newSpeed * accesser->getPostureModule().getLr();
        init(accelArg, acceleration, 0.0f);
        init(speedArg, newSpeed, 0.0f);
        energy->setAccel(accelArg);
        energy->setSpeed(speedArg);
        limitArg.m_x = 0.0001f;
        limitArg.m_y = 0.0001f;
        energy->setLimit(limitArg);
        break;
    }
    case 0x68: {
        unsigned char flag = 0;
        fn_27_329F98(&flag, resetData, &initial, accesser);
        break;
    }
    case 0x69: {
        Vec2f horizontal;
        Vec3f horizontalRotation;
        Vec2f vertical;
        Vec3f verticalRotation;
        Vec2f speed;
        __memcpy(&speed, &initial, sizeof(speed));

        init(verticalRotation, 0.0f, 0.0f, 0.0f);
        init(vertical, 0.0f, speed.m_y);
        fn_27_89D08(1, accesser, 0, &vertical, &verticalRotation);
        init(horizontalRotation, 0.0f, 0.0f, 0.0f);
        init(horizontal, speed.m_x, 0.0f);
        fn_27_89D08(3, accesser, 7, &horizontal, &horizontalRotation);

        float acceleration = soValueAccesser::getConstantFloat(accesser, 0xFB4, 0);
        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_27_data_2E430, lbl_27_data_CDF8, 1));
        energy->accelX = -acceleration;
        break;
    }
    case 0x6A: {
        float speed = soValueAccesser::getConstantFloat(accesser, 0xFBC, 0);
        Vec3f rotation(0.0f, 0.0f, 0.0f);
        Vec2f vertical(0.0f, -speed);
        fn_27_89D08(1, accesser, 0, &vertical, &rotation);

        Object_vptr_0* energy = static_cast<Object_vptr_0*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_27_data_2E430, lbl_27_data_CDF8, 1));
        energy->accelX = 0.0f;
        energy->limitX = 0.0f;
        energy->accelY = speed;
        energy->limitY = speed;
        break;
    }
    default:
        return;
    }

    fn_27_160268(accesser);
}
