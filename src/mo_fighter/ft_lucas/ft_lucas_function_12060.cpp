#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma pool_data on

class Object_vptr_0 {
public:
    virtual void fn_114_8BC0();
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
};

struct LucasEnergySpeed {
    float x;
    float y;
};

class LucasEnergySpeedView : public soNullable {
public:
    virtual void updateEnergy(soModuleAccesser*);
    virtual LucasEnergySpeed getSpeed();
};

extern "C" {
extern const float lbl_114_rodata_60;
extern const char lbl_114_data_8040[];
extern const char lbl_114_data_31DC[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_114_B6DC(float, float);
float fn_114_C4CC(float);
}

static float poolA(float a, int i) {
    return a * 0.0f + a * 57.29578f + a * 0.017453292f + a * 90.0f +
           a * 1.5707964f + a * 2.0f + a * 6.2831855f + a * 3.1415927f +
           a * 1.17549435e-38f + a * 1e-4f + (float)i + a * 0.1f;
}

extern "C" void fn_114_12060(void*, soModuleAccesser* accesser, int kind) {
    {
        float zero = 0.0f;
        float degrees = 57.29578f;
        float radians = 0.017453292f;
        float rightAngle = 90.0f;
        float halfPi = 1.5707964f;
        float two = 2.0f;
        float twoPi = 6.2831855f;
        float pi = 3.1415927f;
        float minNormal = 1.17549435e-38f;
        float epsilon = 1e-4f;
        double bias = 4503601774854144.0;
        float scale = 0.1f;
    }
    accesser->getModelModule().setNodeRotateZ(3, 0.0f);

    if (kind == 0x11e) {
        LucasEnergySpeedView* energy =
            static_cast<LucasEnergySpeedView*>(__dynamic_cast(
                accesser->getKineticModule().getEnergy(3), 0,
                lbl_114_data_8040, lbl_114_data_31DC, 1));

        Vec2f speed;
        Vec2f::copy(
            speed, reinterpret_cast<const Vec2f&>(energy->getSpeed()));

        float angle = fn_114_B6DC(
            speed.m_y, speed.m_x * accesser->getPostureModule().getLr());
        float magnitude = fn_114_C4CC(0.10000000149011612f * angle);

        accesser->getWorkManageModule().setFloat(angle, 0x21000004);
        accesser->getWorkManageModule().setFloat(magnitude, 0x21000006);
    } else if (kind == 0x11b) {
        LucasEnergySpeedView* energy =
            static_cast<LucasEnergySpeedView*>(__dynamic_cast(
                accesser->getKineticModule().getEnergy(3), 0,
                lbl_114_data_8040, lbl_114_data_31DC, 1));

        Vec2f speed;
        Vec2f::copy(
            speed, reinterpret_cast<const Vec2f&>(energy->getSpeed()));

        float angle = 1.5707963705062866f - fn_114_B6DC(
            speed.m_y, speed.m_x * accesser->getPostureModule().getLr());
        float magnitude = fn_114_C4CC(0.10000000149011612f * angle);

        accesser->getWorkManageModule().setFloat(angle, 0x21000004);
        accesser->getWorkManageModule().setFloat(magnitude, 0x21000006);
    } else {
        soPostureModule& posture = accesser->getPostureModule();
        Vec3f rot(0.0f, 0.0f, 0.0f);
        posture.setRot(&rot, 0);
    }
}
