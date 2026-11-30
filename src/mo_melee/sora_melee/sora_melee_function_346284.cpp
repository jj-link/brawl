#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <math.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

// CodeWarrior check leaves 11 differing lines in the signed float
// conversions and the store order in case 0x6d.

struct DispatchConstants {
    float operator[](int index) const
    {
        return index == 2 ? 0.0f : index == 3 ? -1.0f : 0.01745329238474369f;
    }
};

struct DispatchSpeed {
    float x;
    float y;
};

union DispatchSpeedResult {
    unsigned long long bits;
    DispatchSpeed speed;
};

struct DispatchContext {
    char value;
    char reserved[3];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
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
    virtual void slot13(float, unsigned long);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual int slot17(unsigned long);
    virtual void slot18(unsigned long);
};

extern "C" {
extern void* __memcpy(void*, const void*, unsigned long);
extern float lbl_27_rodata_78A0[];

void fn_27_15FA20(int, void*, soModuleAccesser*);
DispatchSpeed fn_27_164B10(soModuleAccesser*, bool, bool);
void fn_27_160268(soModuleAccesser*);
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
float fn_27_192278(soModuleAccesser*, unsigned long);
void fn_27_15CF90(void*, float);
void fn_27_15CF5C(void*, float);
void fn_27_347094(char*, void*, Vec2f*, soModuleAccesser*);
void fn_27_34726C(char*, void*, Vec2f*, soModuleAccesser*);
void fn_27_34765C(char*, void*, Vec2f*, soModuleAccesser*);
}

extern "C" void fn_27_346284(int kind, float* fields, soModuleAccesser* accesser)
{
    double poolPrefix = 134217728.0000001;
    float poolZero = 0.0f;
    float poolNegative = -1.0f;
    float poolRadians = 0.01745329238474369f;
    double poolBias = 4503601774854144.0;
    DispatchConstants constants;

    if (kind <= 0x63) {
        fn_27_15FA20(kind, fields, accesser);
        return;
    }

    Vec2f speed;
    DispatchSpeed returned = fn_27_164B10(accesser, 1, 1);
    __memcpy(&speed, &returned, sizeof(speed));

    switch (kind) {
    case 0x64: {
        Vec3f zero2;
        Vec3f zero;
        Vec2f vertical;
        Vec2f horizontal;
        Vec2f local;
        __memcpy(&local, &speed, sizeof(local));
        float x = local.m_x;
        zero.m_x = constants[2];
        zero.m_y = constants[2];
        zero.m_z = constants[2];
        horizontal.m_x = x;
        horizontal.m_y = constants[2];
        fn_27_89D08(3, accesser, 6, &horizontal, &zero);
        if (!accesser->getWorkManageModule().isFlag(0x1200003d)) {
            local.m_y = fn_27_192278(accesser, 0xfa0);
            accesser->getWorkManageModule().onFlag(0x1200003d);
        }
        float y = local.m_y;
        zero2.m_x = constants[2];
        zero2.m_y = constants[2];
        zero2.m_z = constants[2];
        vertical.m_x = constants[2];
        vertical.m_y = y;
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);
        break;
    }

    case 0x65: {
        Vec2f third, second, first, horizontal;
        float x = speed.m_x;
        if (!accesser->getWorkManageModule().isFlag(0x22000011)) {
            x = soValueAccesser::getConstantFloat(accesser, 0xfaa, 0);
            float facing = accesser->getPostureModule().getLr();
            x *= (float)(facing < constants[2] ? -1 : 1);
        }
        Vec3f zero(constants[2], constants[2], constants[2]);
        horizontal.m_x = x;
        horizontal.m_y = constants[2];
        fn_27_89D08(2, accesser, 0x11, &horizontal, &zero);

        soWorkManageModule& work = accesser->getWorkManageModule();
        work.setFloat(soValueAccesser::getConstantFloat(accesser, 0xfac, 0), 0x21000004);
        float a = soValueAccesser::getConstantFloat(accesser, 0xfaf, 0);
        first.m_x = a;
        first.m_y = constants[3];
        fields[0xb8 / 4] = first.m_x;
        fields[0xbc / 4] = first.m_y;
        float b = soValueAccesser::getConstantFloat(accesser, 0xbbc, 0);
        second.m_x = b;
        second.m_y = constants[3];
        fields[0xc0 / 4] = second.m_x;
        fields[0xc4 / 4] = second.m_y;
        float c = soValueAccesser::getConstantFloat(accesser, 0xfaf, 0);
        third.m_x = c;
        third.m_y = constants[3];
        fields[0xc8 / 4] = third.m_x;
        fields[0xcc / 4] = third.m_y;
        accesser->getWorkManageModule().onFlag(0x22000011);
        break;
    }

    case 0x66: {
        float x = speed.m_x;
        if (!accesser->getWorkManageModule().isFlag(0x22000011)) {
            x = soValueAccesser::getConstantFloat(accesser, 0xfaa, 0);
            float facing = accesser->getPostureModule().getLr();
            x *= (float)(facing < constants[2] ? -1 : 1);
        }
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f horizontal(x, constants[2]);
        fn_27_89D08(2, accesser, 0x11, &horizontal, &zero);
        soWorkManageModule& work = accesser->getWorkManageModule();
        work.setFloat(soValueAccesser::getConstantFloat(accesser, 0xfac, 0), 0x21000004);
        float a = soValueAccesser::getConstantFloat(accesser, 0xfaf, 0);
        Vec2f first(a, constants[3]);
        fields[0xb8 / 4] = first.m_x;
        fields[0xbc / 4] = first.m_y;
        float b = soValueAccesser::getConstantFloat(accesser, 0xbbc, 0);
        Vec2f second(b, constants[3]);
        fields[0xc0 / 4] = second.m_x;
        fields[0xc4 / 4] = second.m_y;
        float c = soValueAccesser::getConstantFloat(accesser, 0xfaf, 0);
        Vec2f third(c, constants[3]);
        fields[0xc8 / 4] = third.m_x;
        fields[0xcc / 4] = third.m_y;
        accesser->getWorkManageModule().onFlag(0x22000011);
        break;
    }

    case 0x67: {
        float x = speed.m_x;
        if (!accesser->getWorkManageModule().isFlag(0x22000011)) {
            x = soValueAccesser::getConstantFloat(accesser, 0xfab, 0);
            float facing = accesser->getPostureModule().getLr();
            x *= (float)(facing < constants[2] ? -1 : 1);
        }
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f horizontal(x, constants[2]);
        fn_27_89D08(2, accesser, 0x12, &horizontal, &zero);
        Vec2f initial(x, constants[2]);
        fields[0xa8 / 4] = initial.m_x;
        fields[0xac / 4] = initial.m_y;

        soWorkManageModule& work = accesser->getWorkManageModule();
        work.setFloat(soValueAccesser::getConstantFloat(accesser, 0xfad, 0), 0x21000004);
        float a = soValueAccesser::getConstantFloat(accesser, 0xfb0, 0);
        Vec2f first(a, constants[3]);
        fields[0xb8 / 4] = first.m_x;
        fields[0xbc / 4] = first.m_y;
        float b = soValueAccesser::getConstantFloat(accesser, 0xfb0, 0);
        Vec2f second(b, constants[3]);
        fields[0xc8 / 4] = second.m_x;
        fields[0xcc / 4] = second.m_y;
        float c = soValueAccesser::getConstantFloat(accesser, 0xbd6, 0);
        Vec2f third(c, constants[3]);
        fields[0xc0 / 4] = third.m_x;
        fields[0xc4 / 4] = third.m_y;

        x = speed.m_y;
        if (!accesser->getWorkManageModule().isFlag(0x22000011))
            x = soValueAccesser::getConstantFloat(accesser, 0xfb1, 0);
        Vec3f zero2(constants[2], constants[2], constants[2]);
        Vec2f vertical(constants[2], x);
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);
        fields[0x7c / 4] = -soValueAccesser::getConstantFloat(accesser, 0xfb3, 0);
        fields[0x80 / 4] = soValueAccesser::getConstantFloat(accesser, 0xfb5, 0);
        accesser->getWorkManageModule().onFlag(0x22000011);
        break;
    }

    case 0x68: {
        float x = speed.m_x;
        if (!accesser->getWorkManageModule().isFlag(0x22000011)) {
            x = soValueAccesser::getConstantFloat(accesser, 0xfab, 0);
            float facing = accesser->getPostureModule().getLr();
            x *= (float)(facing < constants[2] ? -1 : 1);
        }
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f horizontal(x, constants[2]);
        fn_27_89D08(2, accesser, 0x12, &horizontal, &zero);
        Vec2f initial(x, constants[2]);
        fields[0xa8 / 4] = initial.m_x;
        fields[0xac / 4] = initial.m_y;

        soWorkManageModule& work = accesser->getWorkManageModule();
        work.setFloat(soValueAccesser::getConstantFloat(accesser, 0xfad, 0), 0x21000004);
        float a = soValueAccesser::getConstantFloat(accesser, 0xfb0, 0);
        Vec2f first(a, constants[3]);
        fields[0xb8 / 4] = first.m_x;
        fields[0xbc / 4] = first.m_y;
        float b = soValueAccesser::getConstantFloat(accesser, 0xfb0, 0);
        Vec2f second(b, constants[3]);
        fields[0xc8 / 4] = second.m_x;
        fields[0xcc / 4] = second.m_y;
        float c = soValueAccesser::getConstantFloat(accesser, 0xbd6, 0);
        Vec2f third(c, constants[3]);
        fields[0xc0 / 4] = third.m_x;
        fields[0xc4 / 4] = third.m_y;

        x = speed.m_y;
        if (!accesser->getWorkManageModule().isFlag(0x22000011))
            x = soValueAccesser::getConstantFloat(accesser, 0xfb2, 0);
        Vec3f zero2(constants[2], constants[2], constants[2]);
        Vec2f vertical(constants[2], x);
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);
        fields[0x7c / 4] = -soValueAccesser::getConstantFloat(accesser, 0xfb4, 0);
        fields[0x80 / 4] = soValueAccesser::getConstantFloat(accesser, 0xfb6, 0);
        accesser->getWorkManageModule().onFlag(0x22000011);
        break;
    }

    case 0x69: {
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f horizontal(speed.m_x, constants[2]);
        fn_27_89D08(3, accesser, 0, &horizontal, &zero);
        accesser->getWorkManageModule().onFlag(0x22000013);
        break;
    }

    case 0x6a: {
        Vec3f zero2;
        Vec3f zero;
        DispatchSpeedResult secondSpeed;
        DispatchSpeedResult firstSpeed;
        Vec2f vertical;
        Vec2f horizontal;
        float x = speed.m_x;
        zero.m_x = constants[2];
        zero.m_y = constants[2];
        zero.m_z = constants[2];
        horizontal.m_x = x;
        horizontal.m_y = constants[2];
        fn_27_89D08(3, accesser, 0, &horizontal, &zero);
        float y = speed.m_y;
        zero2.m_x = constants[2];
        zero2.m_y = constants[2];
        zero2.m_z = constants[2];
        vertical.m_x = constants[2];
        vertical.m_y = y;
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);

        Object_vptr_0* energy = (Object_vptr_0*)((char*)fields + 0x6c);
        int belowLimit = 0;
        firstSpeed.bits = energy->slot2();
        if (firstSpeed.speed.y < constants[2]) {
            secondSpeed.bits = energy->slot2();
            const float limit = *(float*)((char*)energy + 0x14);
            if (secondSpeed.speed.y < limit)
                belowLimit = 1;
        }
        if (belowLimit)
            *(float*)((char*)energy + 0x0c) = -*(float*)((char*)energy + 0x14);
        accesser->getWorkManageModule().onFlag(0x22000013);
        break;
    }

    case 0x6b: {
        float x = speed.m_x;
        if (!accesser->getWorkManageModule().isFlag(0x22000011)) {
            float divisor = soValueAccesser::getConstantFloat(accesser, 0xfbf, 0);
            if (divisor > constants[2])
                x /= soValueAccesser::getConstantFloat(accesser, 0xfbf, 0);
            accesser->getWorkManageModule().onFlag(0x22000011);
        }
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f horizontal(x, constants[2]);
        fn_27_89D08(3, accesser, 0, &horizontal, &zero);
        break;
    }

    case 0x6c: {
        DispatchContext context;
        context.value = 0;
        fn_27_347094(&context.value, fields, &speed, accesser);
        break;
    }

    case 0x6d: {
        Vec3f zero2, zero;
        Vec2f vertical, d2, d1, d0, horizontal;
        float x = speed.m_x;
        zero.m_x = constants[2];
        zero.m_y = constants[2];
        zero.m_z = constants[2];
        horizontal.m_x = x;
        horizontal.m_y = constants[2];
        fn_27_89D08(3, accesser, 6, &horizontal, &zero);
        const float limit = constants[3];
        const float stationary = constants[2];
        d0.m_x = stationary;
        d0.m_y = stationary;
        d1.m_x = limit;
        d1.m_y = limit;
        d2.m_x = limit;
        d2.m_y = limit;
        *reinterpret_cast<Vec2f*>(fields + 0x108 / 4) = d0;
        *reinterpret_cast<Vec2f*>(fields + 0x110 / 4) = d1;
        *reinterpret_cast<Vec2f*>(fields + 0x120 / 4) = d2;
        zero2.m_x = stationary;
        zero2.m_y = stationary;
        zero2.m_z = stationary;
        float y = soValueAccesser::getConstantFloat(accesser, 0xfce, 0);
        vertical.m_y = y;
        vertical.m_x = constants[2];
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);
        fields[0x7c / 4] = soValueAccesser::getConstantFloat(accesser, 0xfcf, 0);
        fields[0x80 / 4] = soValueAccesser::getConstantFloat(accesser, 0xfd0, 0);
        break;
    }

    case 0x6e: {
        Vec3f zero2;
        Vec3f zero;
        Vec2f vertical;
        Vec2f horizontal;
        float degrees = soValueAccesser::getConstantFloat(accesser, 0xfd5, 0);
        float radians = constants[4];
        float angle = radians * degrees;
        float cosine = (float)cos(angle);
        soPostureModule& posture = accesser->getPostureModule();
        float magnitude = soValueAccesser::getConstantFloat(accesser, 0xfd4, 0);
        cosine = magnitude * cosine;
        float direction = posture.getLr();
        cosine = direction * cosine;
        zero.m_x = constants[2];
        zero.m_y = constants[2];
        zero.m_z = constants[2];
        horizontal.m_x = cosine;
        horizontal.m_y = constants[2];
        fn_27_89D08(2, accesser, 0, &horizontal, &zero);
        void* energy = (char*)fields + 0xa0;
        fn_27_15CF90(energy, soValueAccesser::getConstantFloat(accesser, 0xfd8, 0));
        fn_27_15CF5C(energy, soValueAccesser::getConstantFloat(accesser, 0xfd9, 0));
        angle = constants[4] * soValueAccesser::getConstantFloat(accesser, 0xfd5, 0);
        float sine = (float)sin(angle);
        float magnitudeY = soValueAccesser::getConstantFloat(accesser, 0xfd4, 0);
        float y = magnitudeY * sine;
        zero2.m_x = constants[2];
        zero2.m_y = constants[2];
        zero2.m_z = constants[2];
        vertical.m_x = constants[2];
        vertical.m_y = y;
        fn_27_89D08(1, accesser, 0, &vertical, &zero2);
        fields[0x7c / 4] = soValueAccesser::getConstantFloat(accesser, 0xfd6, 0);
        fields[0x80 / 4] = soValueAccesser::getConstantFloat(accesser, 0xfd7, 0);
        break;
    }

    case 0x6f: {
        DispatchContext context;
        context.value = 0;
        fn_27_34726C(&context.value, fields, &speed, accesser);
        break;
    }

    case 0x70: {
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f velocity(constants[2], constants[2]);
        fn_27_89D08(3, accesser, 0x16, &velocity, &zero);
        break;
    }

    case 0x71: {
        Vec3f zero(constants[2], constants[2], constants[2]);
        Vec2f velocity(constants[2], constants[2]);
        fn_27_89D08(3, accesser, 0x16, &velocity, &zero);
        break;
    }

    case 0x72: {
        DispatchContext context;
        context.value = 0;
        fn_27_34765C(&context.value, fields, &speed, accesser);
        break;
    }

    default:
        return;
    }

    fn_27_160268(accesser);
}
