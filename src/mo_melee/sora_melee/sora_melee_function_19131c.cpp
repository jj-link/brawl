#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_value_accesser.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}

using nw4r::math::VEC3;
using nw4r::math::VEC3Add;

class EventObj {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void set(int, const void*);
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual Vec3f getVector(int, int, int);
};

class FloatObj {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual float get(int);
    virtual void s13(); virtual void s14();
    virtual void set(int, float);
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();
};

class SceneObj {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void setVector(Vec3f*);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(); virtual void s35(); virtual void s36();
};

class WorkObj {
public:
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void execute(int, void*);
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();
};

struct ModuleRoot {
    char pad0[0xc];
    SceneObj* scene;
    char pad10[0x54 - 0x10];
    EventObj* event;
    char pad58[0x64 - 0x58];
    FloatObj* floats;
    char pad68[0x70 - 0x68];
    WorkObj* work;
};

extern "C" const float lbl_27_rodata_2660[];
extern "C" void fn_27_191780(
    Vec3f*, void*, Vec3f*, Vec3f*, Vec3f*, float);

static inline Vec3f* addVectors(const Vec3f& a, const Vec3f& b, Vec3f& out) {
    return (Vec3f*)VEC3Add((VEC3*)&out, (const VEC3*)&a, (const VEC3*)&b);
}

static inline ModuleRoot* modulesOf(void* accesser) {
    return *(ModuleRoot**)((char*)accesser + 0xd8);
}

extern "C" void fn_27_19131C(void* self, void* accesser) {
    const float* constants = lbl_27_rodata_2660 + 1;
    float delta = soValueAccesser::getConstantFloat(
        (soModuleAccesser*)accesser, 0xd44, 0);
    float limit = soValueAccesser::getConstantFloat(
        (soModuleAccesser*)accesser, 0xd45, 0);

    Vec3f offset;
    offset.m_y = limit;
    offset.m_x = constants[-1];
    offset.m_z = delta;

    float duration = soValueAccesser::getConstantFloat(
        (soModuleAccesser*)accesser, 0xd47, 0);
    float divisor = soValueAccesser::getConstantFloat(
        (soModuleAccesser*)accesser, 0xd46, 0);

    Vec3f base = modulesOf(accesser)->event->getVector(5, 0, 0);
    Vec3f sum;
    Vec3fAddPS(&sum, &base, &offset);

    float endY = modulesOf(accesser)->floats->get(0x21000005);
    Vec3f start;
    start.m_x = modulesOf(accesser)->floats->get(0x21000004);
    start.m_y = endY;
    start.m_z = constants[-1];
    modulesOf(accesser)->floats->set(0x21000006, constants[0]);

    if (modulesOf(accesser)->floats->get(0x21000006) >= constants[0] + divisor) {
        struct {
            int id;
            char flag;
        } key;
        key.id = 0x2f;
        key.flag = 0;
        modulesOf(accesser)->event->set(4, &key);
        modulesOf(accesser)->scene->setVector(&sum);
        modulesOf(accesser)->work->execute(0x101, accesser);
        return;
    }

    Vec3f a = start;
    Vec3f translated;
    Vec3f b = sum;
    translated.m_x = a.m_x + (b.m_x - a.m_x) * constants[1];
    if (a.m_y > b.m_y) {
        translated.m_y = a.m_y + duration;
    } else {
        translated.m_y = b.m_y + duration;
    }
    translated.m_z = constants[-1];

    float amount = modulesOf(accesser)->floats->get(0x21000006) / divisor;
    if (amount > constants[0]) {
        amount = constants[0];
    }

    Vec3f out;
    Vec3f result;
    fn_27_191780(&result, self, &a, &translated, &b, amount);
    out.m_x = result.m_x;
    out.m_y = result.m_y;
    out.m_z = result.m_z;
    modulesOf(accesser)->scene->setVector(&out);
}
