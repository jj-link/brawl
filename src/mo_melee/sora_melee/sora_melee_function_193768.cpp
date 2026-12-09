#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <so/model/so_model_module_simple.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/so_module_accesser.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}

extern "C" const f32 lbl_27_rodata_26CC;
extern "C" const f32 lbl_27_rodata_26B0;

inline Vec3f Vec3f::operator+(const Vec3f& v) {
    Vec3f out;
    Vec3fAddPS(&out, this, &v);
    return out;
}

inline Vec3f Vec3f::operator*(f32 factor) {
    Vec3f out;
    Vec3fScalePS(&out, this, factor);
    return out;
}

inline Vec3f Vec3f::operator-(const Vec3f& v) {
    Vec3f out;
    Vec3fSub_vb75923(&out, this, &v);
    return out;
}

extern "C" int fn_27_193768(soModuleAccesser* self) {
    Vec3f first, second, third, offset;

    soModelModule* model = self->m_enumerationStart->m_modelModule;
    const Vec3f& firstPosition = model->getNodeGlobalPosition(model->getCorrectNodeId(0x12D), false);
    first = firstPosition;
    model = self->m_enumerationStart->m_modelModule;
    const Vec3f& secondPosition = model->getNodeGlobalPosition(model->getCorrectNodeId(0x132), false);
    second = secondPosition;
    model = self->m_enumerationStart->m_modelModule;
    const Vec3f& thirdPosition = model->getNodeGlobalPosition(model->getCorrectNodeId(0x133), false);
    third = thirdPosition;

    Vec3f sum;
    Vec3fAddPS(&sum, &second, &third);
    offset = sum;
    offset *= lbl_27_rodata_26CC;
    offset -= first;
    f32 lr = self->m_enumerationStart->m_postureModule->getLr();
    return offset.m_x * lr < lbl_27_rodata_26B0;
}