#include <nw4r/math/math_types.h>
#include <ft/fighter.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <types.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline Vec3f& scaleOffset(Vec3f& offset, float scale) {
    Vec* vector = reinterpret_cast<Vec*>(&offset);
    LocalScale(vector, vector, scale);
    return offset;
}
}

extern "C" {
extern char lbl_118_data_19D4[], lbl_118_data_2250[];
extern const float lbl_118_rodata_C;
void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_118_8DF0(Vec3f*, float, float, float);
int fn_27_111364(void*);
void fn_118_137EC(void*, int, int, float, Vec3f*, float);
}

extern "C" int fn_118_9A4C(void* self, soModuleAccesser* a) {
    soPostureModule* posture;
    Fighter* fighter = (Fighter*)__dynamic_cast(
        a->m_stageObject, 0x3c, lbl_118_data_19D4, lbl_118_data_2250, 1);
    posture = a->m_enumerationStart->m_postureModule;
    float lr = posture->getLr();
    Vec3f pos = a->m_enumerationStart->m_postureModule->getPos();
    Vec3f offset;
    fn_118_8DF0(&offset, lbl_118_rodata_C, lbl_118_rodata_C, lbl_118_rodata_C);

    if (a->m_enumerationStart->m_situationModule->getKind() == 0) {
        offset.m_x = lbl_118_rodata_C;
        offset.m_y = soValueAccesser::getConstantFloat(a, 0xfb5, 0);
        offset.m_z = soValueAccesser::getConstantFloat(a, 0xfb4, 0);
    } else {
        offset.m_x = lbl_118_rodata_C;
        offset.m_y = soValueAccesser::getConstantFloat(a, 0xfb7, 0);
        offset.m_z = soValueAccesser::getConstantFloat(a, 0xfb6, 0);
    }

    Vec3f& scaled = scaleOffset(offset, posture->getScale());
    pos.m_x += scaled.m_z * lr;
    pos.m_y += scaled.m_y;
    float value = a->m_enumerationStart->m_workManageModule->getFloat(0x11000013);
    unsigned int id = fighter->m_taskId;
    int ownerId = fn_27_111364(fighter->getOwner());
    fn_118_137EC(self, id, ownerId, lr, &pos, value);
    return 0;
}