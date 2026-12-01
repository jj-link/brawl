#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>

#pragma force_active on

extern "C" void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
extern const f32 lbl_27_rodata_1FC0;
extern "C" void fn_27_1647A0(void*, void*, const Vec2f* src, soModuleAccesser* owner) {
    f32 scale = owner->getWorkManageModule().getFloat(0x21000007);
    f32 x = src->m_x;
    Vec3f v3a;
    v3a.m_x = lbl_27_rodata_1FC0;
    v3a.m_y = lbl_27_rodata_1FC0;
    v3a.m_z = lbl_27_rodata_1FC0;
    Vec2f v2a;
    v2a.m_x = x * scale;
    v2a.m_y = lbl_27_rodata_1FC0;
    fn_27_89D08(3, owner, 7, &v2a, &v3a);
    Vec3f v3b(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);
    Vec2f v2b(lbl_27_rodata_1FC0, src->m_y);
    fn_27_89D08(1, owner, 5, &v2b, &v3b);
}