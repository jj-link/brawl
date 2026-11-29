#pragma optimization_level 2
#pragma scheduling off
#pragma opt_propagation off
#pragma opt_lifetimes off
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

extern "C" {
extern const float lbl_118_rodata_30[];
extern const char lbl_118_data_620C[];
extern const char lbl_118_data_6708[];
extern const char lbl_118_data_17B0[];

float fn_8003DDD0(const Vec2f*, const Vec2f*);
float fn_118_E474(float, float);
Vec2f fn_118_100CC(float, float);
void fn_118_C3EC(void*, const Vec2f*);
void fn_118_FCD0(soModuleAccesser*);
void fn_27_89544(void*, int);
void fn_27_894D4(void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

static inline float compareVectors(const Vec2f& normal, const Vec2f& stick) {
    return fn_8003DDD0(&normal, &stick);
}

static inline void copyVector(void* dest, const Vec2f& source) {
    fn_118_C3EC(dest, &source);
}

struct EnergyFlags {
    unsigned char enabled : 1;
};

extern "C" void fn_118_DE38(void*, soModuleAccesser* accesser) {
    const float* constants = lbl_118_rodata_30;
    soKineticModule* kinetic;
    soWorkManageModule* work;
    char* stop;
    void* situationOrGround;
    soWorkManageModule* currentWork;

    situationOrGround = accesser->m_enumerationStart->m_situationModule;
    kinetic = accesser->m_enumerationStart->m_kineticModule;
    work = accesser->m_enumerationStart->m_workManageModule;

    float stickX = accesser->m_enumerationStart->m_controllerModule->getStickX();
    float stickY = accesser->m_enumerationStart->m_controllerModule->getStickY();
    float angle = constants[1];
    float magnitude = soValueAccesser::getConstantFloat(accesser, 0xfbd, 0);
    float threshold = soValueAccesser::getConstantFloat(accesser, 0xfbc, 0);

    currentWork = accesser->m_enumerationStart->m_workManageModule;
    currentWork->offFlag(0x22000014);
    currentWork->setInt(-1, 0x20000001);

    float turnThreshold = soValueAccesser::getConstantFloat(accesser, 0xfbb, 0);
    if ((float)(double)nw4r::ut::Abs(stickX) > turnThreshold) {
        accesser->m_enumerationStart->m_postureModule->setStickLR(
            constants[0]);
        accesser->m_enumerationStart->m_postureModule->updateRotYLr();
    }

    float facing = accesser->m_enumerationStart->m_postureModule->getLr();
    Vec2f speed;

    if (static_cast<soSituationModule*>(situationOrGround)->getKind() == 0) {
        Vec2f normal;
        Vec2f::copy(normal, accesser->m_enumerationStart->m_groundModule->getTouchNormal(
            static_cast<grCollStatus::TouchMask>(8), 0));
        bool useAir = true;
        float absY = (float)fabs(stickY);
        float absX = (float)fabs(stickX);
        if (!(absX + absY < threshold)) {
            if (compareVectors(normal, Vec2f(stickX, stickY)) >= constants[1])
                useAir = false;
        }

        if (!useAir) {
            float surfaceAngle = fn_118_E474(normal.m_y, normal.m_x);
            float direction = facing > constants[0]
                ? constants[2] : constants[3];
            angle = surfaceAngle + constants[1] * direction;
            if (angle >= constants[4])
                angle -= constants[5];
            else if (angle <= constants[6])
                angle += constants[5];

            float absolute = (float)(double)nw4r::ut::Abs(angle);
            if (absolute <= constants[7]) {
                angle = constants[0];
            } else {
                float diff = (float)(double)nw4r::ut::Abs(constants[4] - absolute);
                if (diff <= constants[7])
                    angle = constants[4];
            }

            speed = fn_118_100CC(angle, magnitude);
        } else {
            static_cast<soSituationModule*>(situationOrGround)->setKind(static_cast<SituationKind>(2), false);
            accesser->m_enumerationStart->m_groundModule->setCorrect(
                static_cast<soGroundShapeImpl::CorrectKind>(5), 0);
        }
    }

    fn_27_89544(kinetic, 1);
    fn_27_89544(kinetic, 0);
    fn_27_89544(kinetic, 2);
    fn_27_894D4(kinetic, 3);

    if (static_cast<soSituationModule*>(situationOrGround)->getKind() == 2) {
        float absY = (float)fabs(stickY);
        float absX = (float)fabs(stickX);
        if (absX + absY >= threshold)
            angle = (float)atan2(stickY, stickX);

        speed = fn_118_100CC(angle, magnitude);

        char* gravity = static_cast<char*>(__dynamic_cast(
            kinetic->getEnergy(1), 0, lbl_118_data_6708,
            lbl_118_data_17B0, 1));
        *reinterpret_cast<float*>(gravity + 0x10) = constants[0];
        reinterpret_cast<EnergyFlags*>(gravity + 5)->enabled = false;
    }

    situationOrGround = accesser->m_enumerationStart->m_groundModule;
    if (static_cast<soGroundModule*>(situationOrGround)->isTouch(static_cast<grCollStatus::TouchMask>(8), 0)) {
        static_cast<soGroundModule*>(situationOrGround)->setCorrect(static_cast<soGroundShapeImpl::CorrectKind>(1), 0);
        kinetic->changeKinetic(13, accesser);
    } else {
        static_cast<soGroundModule*>(situationOrGround)->setCorrect(static_cast<soGroundShapeImpl::CorrectKind>(5), 0);
        kinetic->changeKinetic(13, accesser);
    }

    stop = static_cast<char*>(__dynamic_cast(
        kinetic->getEnergy(3), 0, lbl_118_data_620C,
        lbl_118_data_17B0, 1));
    copyVector(stop + 0x28, Vec2f(constants[8], constants[8]));
    copyVector(stop + 0x18, Vec2f(constants[8], constants[8]));

    char* gravity = static_cast<char*>(__dynamic_cast(
        kinetic->getEnergy(1), 0, lbl_118_data_6708,
        lbl_118_data_17B0, 1));
    *reinterpret_cast<float*>(gravity + 0x1c) = constants[8];
    *reinterpret_cast<float*>(gravity + 0x14) = constants[8];

    stop = static_cast<char*>(__dynamic_cast(
        kinetic->getEnergy(3), 0, lbl_118_data_620C,
        lbl_118_data_17B0, 1));
    fn_118_C3EC(stop + 8, &speed);
    reinterpret_cast<EnergyFlags*>(stop + 5)->enabled = true;

    work->setFloat(speed.m_x, 0x21000006);
    work->setFloat(speed.m_y, 0x21000007);
    work->setFloat(angle, 0x21000005);
    fn_118_FCD0(accesser);
}
