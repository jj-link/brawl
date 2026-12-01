#pragma force_active on
#pragma fp_contract off
#pragma scheduling off
#pragma pool_data on

#include <so/so_value_accesser.h>
#include <ft/ft_common_data_accesser.h>
#include <mt/mt_vector.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <math.h>

struct Params {
    unsigned char pad[0x64];
    float accel, limit, brake, terminal;
    unsigned char rest[0x270];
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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

struct GravityParameters {
    float accel, limit, brake, terminal;
};

static const float table[4] = {12.0f, 12.0f, 24.0f, 12.0f};

extern "C" {
extern const char lbl_115_data_7524[];
extern const char lbl_115_data_7444[];
extern const char lbl_115_data_2760[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_115_8EF8(Vec3f*, float, float, float);
float fn_115_103F0(void*, soModuleAccesser*, float);
void fn_115_10624(void*, soModuleAccesser*, int);
}

extern "C" void fn_115_F9F0(void* self, soModuleAccesser* accesser) {
    const int status = accesser->getStatusModule().getStatusKind();

    switch (status) {
    case 0x127: {
        float radius = soValueAccesser::getConstantFloat(
            accesser, 0xFB0, 0);
        float verticalScale = accesser->getPostureModule().getLr();

        if (reinterpret_cast<Object_vptr_0&>(accesser->getSituationModule()).slot3() == 2) {
            radius *= soValueAccesser::getConstantFloat(
                accesser, 0xFB2, 0);
        }

        soWorkManageModule* work = &accesser->getWorkManageModule();
        float scale = soValueAccesser::getConstantFloat(
            accesser, 0xFB1, 0);
        const float count = static_cast<float>(work->getInt(0x20000000));
        radius += count * scale;

        float vy;
        float angle = 0.01745329238474369f * accesser->getWorkManageModule().getFloat(0x21000005);
        vy = radius * (float)sin(angle);
        Vec2f velocity;
        velocity.m_x = verticalScale * (radius * (float)cos(angle));
        velocity.m_y = vy;

        soWorkManageModule* work2 = &accesser->getWorkManageModule();
        work2->setFloat(work2->getFloat(0x21000005), 0x21000006);

        soKineticEnergy* gravity = static_cast<soKineticEnergy*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(1), 0,
            lbl_115_data_7524, lbl_115_data_2760, 1));

        float vertical = velocity.m_y;
        Vec2f initial(0.0f, vertical);
        Vec3f rotation;
        gravity->resetEnergy(0, &initial,
            fn_115_8EF8(&rotation, 0.0f, 0.0f, 0.0f), accesser);
        reinterpret_cast<unsigned char*>(gravity)[5] |= 0x80;

        Params params = *reinterpret_cast<const Params*>(
            g_ftCommonDataAccesser.getParam(static_cast<ftKind>(0x1b)));
        GravityParameters& gravityParams = *reinterpret_cast<GravityParameters*>(
            reinterpret_cast<char*>(gravity) + 0x10);
        gravityParams.accel = -params.accel;
        gravityParams.limit = params.limit;
        gravityParams.brake = params.brake;
        gravityParams.terminal = params.terminal;

        soKineticEnergy* stop = static_cast<soKineticEnergy*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(3), 0,
            lbl_115_data_7444, lbl_115_data_2760, 1));

        Vec2f horizontal(velocity.m_x, 0.0f);
        Vec3f rotation2;
        stop->resetEnergy(6, &horizontal,
            fn_115_8EF8(&rotation2, 0.0f, 0.0f, 0.0f), accesser);
        reinterpret_cast<unsigned char*>(stop)[5] |= 0x80;

        float value = fn_115_103F0(self, accesser, table[0]);
        accesser->getWorkManageModule().setFloat(value, 0x2100000D);
        break;
    }

    case 0x12A: {
        float angle = accesser->getWorkManageModule().getFloat(0x2100000D);
        fn_115_10624(self, accesser, 5);

        if (0.0f == angle)
            angle = 360.0f;

        float turn = 24.0f;
        if (angle < 0.0f)
            turn = -turn;

        accesser->getWorkManageModule().setFloat(angle, 0x2100000D);
        accesser->getWorkManageModule().setFloat(turn, 0x2100000E);
        break;
    }
    }
}
