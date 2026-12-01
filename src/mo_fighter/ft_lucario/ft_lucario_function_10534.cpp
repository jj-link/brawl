#include <so/stageobject.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off
#pragma scheduling off
#pragma optimization_level 2
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
extern const char lbl_118_data_600[];
extern const char lbl_118_data_2250[];
extern const char lbl_118_data_620C[];
extern const char lbl_118_data_17B0[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_118_109A4(void*);
Vec3f* fn_118_8DF0(Vec3f*, float, float, float);
void fn_118_C3EC(void*, const Vec2f*);
void fn_27_89DAC(int, soModuleAccesser*);
void fn_118_9968(void*);
}

#pragma push
#pragma opt_propagation off
static inline float clampBlend(float value, float upper) {
    float lower = 0.0f;
    float bounded = nw4r::math::FSelect(value - lower, value, lower);
    return nw4r::math::FSelect(bounded - upper, upper, bounded);
}

static inline float updateWallDistance(soWorkManageModule* work,
                                       const Vec3f& hit, const Vec3f& origin) {
    const float distance = hit.m_x - origin.m_x;
    work->setFloat(distance, 0x21000005);
    return distance;
}
#pragma pop

extern "C" void fn_118_10534(void*, soModuleAccesser* accesser) {
    void* fighter;
    soModuleAccesser* a = accesser;
    soGroundModule* ground;
    soPostureModule* posture;
    soWorkManageModule* work;

    fighter = __dynamic_cast(a->m_stageObject, 0x3c,
                             lbl_118_data_600, lbl_118_data_2250, 1);
    posture = &a->getPostureModule();
    float stick = a->getControllerModule().getStickX();
    float threshold = soValueAccesser::getConstantFloat(a, 0xc2d, 0);
    float magnitude = (float)(double)nw4r::math::FAbs(stick);
    const float lower = 0.0f;
    float blend = lower, rate;
    if (magnitude >= threshold) {
        blend = (magnitude - threshold) / (1.0f - threshold);
        rate = 1.0f;
        blend = clampBlend(blend, rate);
        if (stick > lower) {
            rate = -1.0f;
        }
    } else {
        blend = lower;
        rate = -1.0f * posture->getLr();
    }

    a->getWorkManageModule().setFloat(rate, 0x21000004);
    posture->setLr(rate);
    posture->updateRotYLr();
    a->m_stageObject->updateNodeSRT();

    work = &a->getWorkManageModule();
    float lo = soValueAccesser::getConstantFloat(a, 0xfc8, 0);
    float hi = soValueAccesser::getConstantFloat(a, 0xfc9, 0);
    float distance = lo + blend * (hi - lo);
    work->setFloat(distance, 0x21000005);

    struct {
        Vec3f normal;
        clRhombus2D first;
        clRhombus2D second;
    } collision;
    Vec3f hit, displacement, origin;
    posture = &a->getPostureModule();
    Vec3f pos = posture->getPos();
    ground = &a->getGroundModule();
    fn_118_109A4(&collision.first);
    fn_118_109A4(&collision.second);
    ground->getRhombus(&collision.first, &collision.second, 0);

    work = &a->getWorkManageModule();
    float speed = work->getFloat(0x21000005);
    float lr = work->getFloat(0x21000004);
    fn_118_8DF0(&origin, collision.second.m_centerPos.m_x,
                collision.second.m_centerPos.m_y, 0.0f);
    displacement.m_x = speed * -lr;
    displacement.m_y = 0.0f;
    displacement.m_z = 0.0f;
    fn_118_8DF0(&hit, 0.0f, 0.0f, 0.0f);
    fn_118_8DF0(&collision.normal, 0.0f, 0.0f, 0.0f);
    if (ground->rayCheck(&origin, &displacement, &hit, &collision.normal, true)) {
        float delta = updateWallDistance(work, hit, origin);
        pos.m_x += delta;
    } else {
        pos.m_x += displacement.m_x;
    }
    posture->setPos(&pos);

    work = &a->getWorkManageModule();
    char* stop = static_cast<char*>(__dynamic_cast(
        a->getKineticModule().getEnergy(3), 0,
        lbl_118_data_620C, lbl_118_data_17B0, 1));
    int count = soValueAccesser::getConstantInt(a, 0x5dc5, 0);
    Vec2f zero, stopSpeed;
    stopSpeed.m_x = 0.0f;
    stopSpeed.m_y = 0.0f;
    if (count) {
        float speed = work->getFloat(0x21000005);
        float lr = work->getFloat(0x21000004);
        stopSpeed.m_x = lr * (speed / (float)count);
    }
    fn_118_C3EC(stop + 0x28, &stopSpeed);
    fn_118_C3EC(stop + 0x8, &stopSpeed);

    zero.m_x = 0.0f;
    zero.m_y = 0.0f;
    fn_118_C3EC(stop + 0x20, &zero);
    fn_27_89DAC(2, a);
    fn_27_89DAC(0, a);
    fn_118_9968(fighter);
}