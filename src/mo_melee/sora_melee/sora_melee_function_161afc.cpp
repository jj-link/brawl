#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/controller/so_controller_module_impl.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}
static inline void ngCopy(Vec2f* out, const Vec2f* in) {
    Vec2f::copy(*out, *in);
}
static inline void ngCopy(const Vec2f* in, Vec2f* out, unsigned long size) {
    __memcpy(out, in, size);
}
static inline Vec2f& ngCopy(Vec2f& out, const Vec2f& in) {
    Vec2f::copy(out, in);
    return out;
}
extern "C" void fn_27_161AFC(int, int, const Vec2f* input, soModuleAccesser* accesser) {
 Vec2f speed;
 __memcpy(&speed, input, sizeof(speed));
 Vec2f motion;
 Vec3f zero2;
 soModuleAccesser* const modules = accesser;
 float stickScale = soValueAccesser::getConstantFloat(modules, 0xBC4, 0);
 float stickOffset = stickScale * modules->getControllerModule().getStickX();
 speed.m_x *= soValueAccesser::getConstantFloat(accesser, 0xBC6, 0);
 speed.m_x += stickOffset;
 float yOffset = soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);
 speed.m_y *= soValueAccesser::getConstantFloat(accesser, 0xC46, 0);
 speed.m_y += yOffset;
 float limit = soValueAccesser::getConstantFloat(accesser, 0xBC7, 0);
 if ((float)(double)nw4r::math::FAbs(speed.m_x) > limit) {
  if (speed.m_x < lbl_27_rodata_1FC0) { limit = -limit; }
  speed.m_x = limit;
 }
 speed.m_y *= soValueAccesser::getConstantFloat(accesser, 0xD8F, 0);
 Vec2f gravity;
 Vec3f zero3;
 zero3.m_x = lbl_27_rodata_1FC0;
 zero3.m_y = lbl_27_rodata_1FC0;
 zero3.m_z = lbl_27_rodata_1FC0;
 gravity.m_x = lbl_27_rodata_1FC0;
 gravity.m_y = speed.m_y;
 fn_27_89D08(1, accesser, 0, &gravity, &zero3);
 float sx = speed.m_x;
 zero2.m_x = lbl_27_rodata_1FC0;
 zero2.m_y = lbl_27_rodata_1FC0;
 zero2.m_z = lbl_27_rodata_1FC0;
 motion.m_x = sx;
 motion.m_y = lbl_27_rodata_1FC0;
 fn_27_89D08(2, accesser, 0, &motion, &zero2);
}
