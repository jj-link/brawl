#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>

#pragma force_active on

extern "C" {
void* __memcpy(void*, const void*, unsigned long);
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}

static inline void setVector(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}

extern "C" void fn_27_1613C0(int, int, const Vec2f* input,
                             soModuleAccesser* accesser) {
    Vec3f zero2;
    Vec2f speed;
    Vec2f motion;
    __memcpy(&speed, input, sizeof(speed));

    soModuleAccesser* const modules = accesser;
    float c = soValueAccesser::getConstantFloat(modules, 0xBCA, 0);
    speed.m_x = c * modules->getControllerModule().getStickX();

    float y = soValueAccesser::getConstantFloat(accesser, 0xBC9, 0);
    speed.m_y = y * soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);

    Vec3f zero1(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0,
                lbl_27_rodata_1FC0);
    Vec2f gravity(lbl_27_rodata_1FC0, speed.m_y);
    fn_27_89D08(1, accesser, 0, &gravity, &zero1);

    zero2.m_x = lbl_27_rodata_1FC0;
    zero2.m_y = lbl_27_rodata_1FC0;
    zero2.m_z = lbl_27_rodata_1FC0;
    setVector(motion, speed.m_x, lbl_27_rodata_1FC0);
    fn_27_89D08(2, accesser, 0, &motion, &zero2);
}
