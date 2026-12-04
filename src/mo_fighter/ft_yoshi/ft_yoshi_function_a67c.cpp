#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <math.h>

#pragma force_active on

extern "C" {
float fn_95_A8B4(float);
void fn_27_30AF74(void* object, Vec3f* position, Vec2f* velocity, float a, float b);
}

extern "C" int fn_95_A67C(void* object, soModuleAccesser* accesser) {
    soWorkManageModule* work;
    soControllerModule* controller;
    const float* params;

    ftData* data = g_ftCommonDataAccesser.getData(static_cast<ftKind>(4));
    params = *reinterpret_cast<const float**>(reinterpret_cast<unsigned char*>(data) + 0x80);

    work = accesser->m_enumerationStart->m_workManageModule;
    controller = accesser->m_enumerationStart->m_controllerModule;

    float scale = accesser->m_enumerationStart->m_postureModule->getScale();
    float lr = accesser->m_enumerationStart->m_postureModule->getLr();
    Vec3f pos = accesser->m_enumerationStart->m_postureModule->getPos();
    pos.m_x += lr * (params[11] * scale);
    pos.m_y += params[12] * scale;

    float stickY = controller->getStickX();
    float angle = fn_95_A8B4(stickY) / params[5];
    float ten = 10.0f;
    float one = 1.0f;
    float twenty = 20.0f;
    if (angle > one) {
        angle = 1.0f;
    }
    angle *= params[6];
    if (angle < params[7]) {
        angle = 0.0f;
    }
    angle *= (stickY < 0.0f) ? -1.0f : 1.0f;
    if (lr == 1.0f) {
        angle = params[8] - angle;
    } else {
        angle = (3.1415927f - params[8]) - angle;
    }

    float t = (float)work->getInt(0x20000000);
    Vec2f vel;
    vel.m_x = (params[9] + t * params[10]) * (float)cos(angle);
    float s;
    vel.m_y = (params[9] + t * params[10]) * (s = (float)sin(angle));
    float u = params[13] + t * params[14];
    fn_27_30AF74(object, &pos, &vel, u, s);
    return 0;
}
