#include <ft/ft_common_data_accesser.h>
#include <ft/fighter.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_types.h>

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

#pragma push
namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}
#pragma pop

extern "C" {
extern const char lbl_95_data_2E5C[], lbl_95_data_36D8[];
extern const float lbl_95_rodata_C;

void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_27_111364(ftOwner*);
Vec3f* fn_95_ABB4(Vec3f*, float, float, float);
void fn_8003E3BC(Matrix*, Vec3f*, Vec3f*);
void fn_95_1B534(void*, unsigned int, int, Vec3f*, float, float);
float fn_95_A8B4(float);
}

extern "C" int fn_95_A974(void* self, soModuleAccesser* accesser) {
    float lr;
    float angle;
    float speed;
    soWorkManageModule* work;
    unsigned int task;
    Fighter* fighter;
    float* params;

    fighter = static_cast<Fighter*>(
        __dynamic_cast(accesser->m_stageObject, 0x3c,
                       lbl_95_data_2E5C, lbl_95_data_36D8, (short)1));

    ftData* data = g_ftCommonDataAccesser.getData((ftKind)4);
    params = *reinterpret_cast<float**>(reinterpret_cast<char*>(data) + 0x88);

    accesser->m_enumerationStart->m_postureModule->getLr();

    Vec3f position;
    Vec3f offset;
    fn_95_ABB4(&offset, lbl_95_rodata_C, params[17], params[16]);

    Matrix matrix(true);
    accesser->m_enumerationStart->m_modelModule->getNodeGlobalMtx(
        0x26, &matrix, false);
    fn_8003E3BC(&matrix, &offset, &position);

    Vec3f node = accesser->m_enumerationStart->m_modelModule
                     ->getNodeGlobalPosition(0x26, false);

    Vec3fAddPS(&position, &position, &node);

    work = accesser->m_enumerationStart->m_workManageModule;
    angle = work->getFloat(0x21000008);
    task = fighter->m_taskId;
    lr = accesser->m_enumerationStart->m_postureModule->getLr();
    int owner = fn_27_111364(fighter->getOwner());
    fn_95_1B534(self, task, owner, &position, lr, angle);

    speed = work->getFloat(0x21000009);
    angle += params[15] * speed;
    if (fn_95_A8B4(params[13] - angle) >= params[14]) {
        speed = -speed;
    }

    work->setFloat(angle, 0x21000008);
    work->setFloat(speed, 0x21000009);
    return 0;
}
