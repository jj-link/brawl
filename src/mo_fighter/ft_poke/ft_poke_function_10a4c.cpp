#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/link/so_link_module_impl.h>
#include <so/model/so_model_module_impl.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/stageobject.h>

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active on

class V20 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void execute(int);
};

extern "C" {
extern const float lbl_116_rodata_18, lbl_116_rodata_28;
extern const char lbl_116_data_7710[], lbl_116_data_2260[];

Vec3f* fn_116_971C(Vec3f*, float, float, float);
Vec2f* fn_116_CB3C(Vec2f*, const Vec2f*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_1DA1F4(void*, int, int, int, int);
}

static inline void* field(void* p, unsigned int offset) {
    return *(void**)((unsigned char*)p + offset);
}

static inline void* module(void* p, unsigned int offset) {
    return field(field(field(p, 0x60), 0xd8), offset);
}

static inline Vec3f* addTo(Vec3f* out, const Vec3f* a, const Vec3f* b) {
    Vec3fAddPS(out, a, b);
    return out;
}

static inline void finish(void* p) {
    ((StageObject*)p)->updateNodeSRT();
}

#define add3(out, lhs, rhs) \
    ((Vec3f*)nw4r::math::VEC3Add( \
        (nw4r::math::VEC3*)(out), \
        (const nw4r::math::VEC3*)(lhs), \
        (const nw4r::math::VEC3*)(rhs)))

#define ZERO(v) \
    fn_116_971C(v, lbl_116_rodata_18, lbl_116_rodata_18, lbl_116_rodata_18)
#define TEMP (&const_cast<Vec3f&>(static_cast<const Vec3f&>(Vec3f())))

static inline void setAdjustedPosition(Vec3f* difference, Vec3f* sum, void* self,
                                       const Vec3f& bounds, const Vec3f& first,
                                       const Vec3f& second) {
    Vec3fSub(difference, &first, &second);
    ((soPostureModule*)module(self, 0xc))->setPos(add3(sum, &bounds, difference));
}

extern "C" void fn_116_10A4C(void* self, int mode, int a, int b, int c) {
    switch (mode) {
    case 1:
        ((V20*)module(self, 0x64))->execute(0x12000004);
        break;

    case 2: {
        soLinkModule* link = (soLinkModule*)module(self, 0x54);
        link->adjustModelConstraintPosture((Matrix*)ZERO(TEMP), ZERO(TEMP));
        ((soLinkModule*)module(self, 0x54))->removeModelConstraint(true);
        ((V20*)module(self, 0x64))->execute(0x12000004);
        finish(self);
        break;
    }

    case 3: {
        void* instance = __dynamic_cast(
            ((soKineticModule*)module(self, 0x7c))->getEnergy(0),
            0, lbl_116_data_7710, lbl_116_data_2260, 1);

        Vec2f xy(lbl_116_rodata_18, lbl_116_rodata_18);
        fn_116_CB3C((Vec2f*)((unsigned char*)instance + 8), &xy);

        void* parameter = field(self, 0x18e8);
        Vec2f xValue(lbl_116_rodata_28, *(float*)((unsigned char*)parameter + 8));
        fn_116_CB3C((Vec2f*)((unsigned char*)instance + 0x18), &xValue);

        parameter = field(self, 0x18e8);
        Vec2f yValue(lbl_116_rodata_18, -*(float*)((unsigned char*)parameter + 4));
        fn_116_CB3C((Vec2f*)((unsigned char*)instance + 0x10), &yValue);

        soLinkModule* link = (soLinkModule*)module(self, 0x54);
        link->adjustModelConstraintPosture((Matrix*)ZERO(TEMP), ZERO(TEMP));
        ((soLinkModule*)module(self, 0x54))->removeModelConstraint(true);

        Vec3f bounds = ((soPostureModule*)module(self, 0xc))->getPos();
        Vec3f first = ((soModelModule*)module(self, 4))->getNodeGlobalPosition(1, false);
        Vec3f second = ((soModelModule*)module(self, 4))->getNodeGlobalPosition(0, false);
        Vec3f* sum = TEMP;
        Vec3f* difference = TEMP;
        Vec3fSub(difference, &first, &second);
        Vec3f* s = sum;
        Vec3fAddPS(s, &bounds, difference);
        ((soPostureModule*)module(self, 0xc))->setPos(s);

        Vec3f rotation;
        ZERO(&rotation);
        Vec3f output = ((soPostureModule*)module(self, 0xc))->getRot(0);
        ((soPostureModule*)module(self, 0xc))->setRot(&rotation, 0);
        ((soPostureModule*)module(self, 0xc))->setRot(&output, 1);
        finish(self);
        break;
    }
    }

    fn_27_1DA1F4(self, mode, a, b, c);
}
