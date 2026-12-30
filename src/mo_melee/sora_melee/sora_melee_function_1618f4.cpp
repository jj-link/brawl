#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/posture/so_posture_module_impl.h>
#include <types.h>
#pragma force_active on
extern "C" {
void* __memcpy(void*, const void*, unsigned long);
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, const Vec2f*, const Vec3f*);
}
static inline void setVector(Vec2f& v, float x, float y) { v.m_x=x; v.m_y=y; }
extern "C" void fn_27_1618F4(void*, int, const Vec2f* input, soModuleAccesser* module) {
    Vec2f speed;
    __memcpy(&speed, input, sizeof(speed));
    soModuleAccesser* const accesser = module;
    float c = soValueAccesser::getConstantFloat(accesser, 0xBF1, 0);
    speed.m_x += c * accesser->getPostureModule().getLr();
    speed.m_y = soValueAccesser::getConstantFloat(module, 0xBF2, 0);
    Vec3f zero2;
    Vec2f motion;
    Vec3f zero1(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);
    Vec2f gravity(lbl_27_rodata_1FC0, speed.m_y);
    fn_27_89D08(1, module, 0, &gravity, &zero1);
    zero2.m_x = lbl_27_rodata_1FC0;
    zero2.m_y = lbl_27_rodata_1FC0;
    zero2.m_z = lbl_27_rodata_1FC0;
    setVector(motion, speed.m_x, lbl_27_rodata_1FC0);
    fn_27_89D08(2, module, 0, &motion, &zero2);
}
