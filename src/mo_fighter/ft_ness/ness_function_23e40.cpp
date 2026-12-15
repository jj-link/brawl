#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern "C" {
void fn_101_1303C(float*, float, float, float);
void fn_8003DF50(Vec3f*, const Vec3f*, float, Vec3f*);
void* __dynamic_cast(void*, long, const void*, const void*, short);

extern const unsigned char lbl_101_data_7F90[];
extern const unsigned char lbl_101_data_4330[];
extern const float lbl_101_rodata_178;
extern const float lbl_101_rodata_17C;
}

namespace {

inline void addPivot(register Vec3f* position, register const Vec3f* pivot) {
    register f32 pivotZ, pivotXY, positionZ, positionXY;

    asm { psq_l positionXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_l pivotXY, Vec3f.m_x(pivot), 0, 0 }
    asm { psq_l positionZ, Vec3f.m_z(position), 1, 0 }
    asm { psq_l pivotZ, Vec3f.m_z(pivot), 1, 0 }
    asm { ps_add positionXY, positionXY, pivotXY }
    asm { ps_add positionZ, positionZ, pivotZ }
    asm { psq_st positionXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_st positionZ, Vec3f.m_z(position), 1, 0 }
}

struct GroundNormalEvent : soLinkEventArgs {
    nw4r::math::_VEC3 normal;

    GroundNormalEvent(const nw4r::math::_VEC3& initialNormal)
        : soLinkEventArgs(0x840), normal(initialNormal) {}
};

inline nw4r::math::_VEC3 makeZeroVector() {
    nw4r::math::_VEC3 vector;
    fn_101_1303C(&vector.x, lbl_101_rodata_178, lbl_101_rodata_178,
                 lbl_101_rodata_178);
    return vector;
}

struct YoyoHeadView {
    char padding[0x2168];
    const float* parameters;
};

} // namespace

extern "C" void fn_101_23E40(void*, soModuleAccesser* accesser) {
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soWorkManageModule* work = modules->m_workManageModule;
    soModelModule* model = modules->m_modelModule;
    soPostureModule* posture = modules->m_postureModule;
    soLinkModule* link = modules->m_linkModule;

    Vec3f position = link->getParentModelNodeGlobalPosition(3, 0x42, false);
    GroundNormalEvent event(makeZeroVector());
    link->sendEventParents(3, event);

    if (event._0x4) {
        float y = event.normal.y;
        float x = event.normal.x;
        float angle = static_cast<float>(atan2(x, y));

        if (lbl_101_rodata_178 != angle) {
            Vec3f pivot = link->getParentModelNodeGlobalPosition(3, 5, false);
            Vec3fSub(&position, &position, &pivot);

            Vec3f axis;
            fn_101_1303C(&axis.m_x, lbl_101_rodata_178, lbl_101_rodata_178,
                         lbl_101_rodata_17C);
            fn_8003DF50(&position, &axis, -angle, &position);
            addPivot(&position, &pivot);
        }
    }

    posture->setPos(&position);
    float rotation = work->getFloat(0x21000001);
    rotation = rotation + work->getFloat(0x21000002);
    model->setNodeRotateX(2, rotation);
    work->setFloat(rotation, 0x21000001);

    if (work->isFlag(0x22000001)) {
        const float* parameters = static_cast<const YoyoHeadView*>(
            __dynamic_cast(accesser->m_stageObject, 0x3c, lbl_101_data_7F90,
                           lbl_101_data_4330, 1))->parameters;
        work->setFloat(parameters[0], 0x21000002);
    }
}
