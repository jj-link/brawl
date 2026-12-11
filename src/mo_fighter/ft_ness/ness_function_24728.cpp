#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <string.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_types.h>

namespace {
#define fn_59_2E24(arg) fn_59_2E24_unused_decl(arg); template <class T> static inline void fn_59_2E24_unused(arg, T*)
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off
#undef fn_59_2E24
}
#pragma force_active on

extern "C" {
Vec3f* fn_101_1C628(Vec3f* destination, const Vec3f* source);
void fn_101_21684(Vec3f* destination, const Vec3f* source, float scale);
}

extern "C" void fn_101_24728(void*, soModuleAccesser* accesser) {
#define step 0.1f
#define one 1.0f
#define zero 0.0f
    soWorkManageModule* work = &accesser->getWorkManageModule();
    soModelModule* model = &accesser->getModelModule();
    soPostureModule* posture = &accesser->getPostureModule();
    soLinkModule* link = &accesser->getLinkModule();

    Vec3f linkPos = link->getParentModelNodeGlobalPosition(3, 0x42, true);
    Vec3f posturePos = posture->getPos();

    Vec3f target;
    Vec3f blended;
    if (work->getInt(0x20000002) < 10) {
        float t = step * static_cast<float>(work->getInt(0x20000002));
        if (t > one) {
            t = one;
        } else if (t < zero) {
            t = zero;
        }
        Vec3f weightedLink;
        Vec3f weightedPosture;
        fn_101_21684(&weightedPosture, &posturePos, one - t);
        fn_101_21684(&weightedLink, &linkPos, t);
        Vec3fAddPS(&blended, &weightedLink, &weightedPosture);
        fn_101_1C628(&target, &blended);
    } else {
        fn_101_1C628(&target, &linkPos);
    }
    posture->setPos(&target);

    float sum = work->getFloat(0x21000001);
    sum += work->getFloat(0x21000002);
    model->setNodeRotateX(2, sum);
    work->setFloat(sum, 0x21000001);
    if (work->isFlag(0x22000002)) {
        work->offFlag(0x22000002);
        work->setFloat(zero, 0x21000002);
    }
    work->incInt(0x20000002);
}
