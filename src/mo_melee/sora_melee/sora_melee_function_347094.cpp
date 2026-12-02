#pragma force_active on
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#include <mt/mt_vector.h>

extern "C" {
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
extern const float lbl_27_rodata_78A8;
extern const float lbl_27_rodata_78AC;
}

struct Out {
    char pad0[0x7c];
    float f7c;
    float f80;
    char pad84[0x108 - 0x84];
    Vec2f v108;
    Vec2f v110;
    char pad118[8];
    Vec2f v120;
};

extern "C" void fn_27_347094(char*, Out* out, const float* in, soModuleAccesser* a) {
    float x = in[0];
    float y = in[1];
    if (!a->getWorkManageModule().isFlag(0x22000011)) {
        if (soValueAccesser::getConstantFloat(a, 0xfbf, 0) > lbl_27_rodata_78A8)
            x /= soValueAccesser::getConstantFloat(a, 0xfbf, 0);
        if (soValueAccesser::getConstantFloat(a, 0xfc0, 0) > lbl_27_rodata_78A8)
            y /= soValueAccesser::getConstantFloat(a, 0xfc0, 0);
        a->getWorkManageModule().onFlag(0x22000011);
    }
    Vec2f v1;
    Vec3f z1;
    v1.m_x = x;
    z1.m_x = lbl_27_rodata_78A8;
    z1.m_y = lbl_27_rodata_78A8;
    z1.m_z = lbl_27_rodata_78A8;
    v1.m_y = lbl_27_rodata_78A8;
    fn_27_89D08(3, a, 6, &v1, &z1);

    float m1 = lbl_27_rodata_78AC;
    float zero = lbl_27_rodata_78A8;
    Vec2f t0(zero, zero);
    Vec2f t1(m1, m1);
    Vec2f t2(m1, m1);
    out->v108.m_x = t0.m_x;
    out->v108.m_y = t0.m_y;
    out->v110 = t1;
    out->v120 = t2;

    Vec2f v2;
    Vec3f z2;
    z2.m_x = zero;
    z2.m_y = zero;
    z2.m_z = zero;
    v2.m_x = zero;
    v2.m_y = y;
    fn_27_89D08(1, a, 0, &v2, &z2);

    out->f7c = soValueAccesser::getConstantFloat(a, 0xfc1, 0);
    out->f80 = soValueAccesser::getConstantFloat(a, 0xfc2, 0);
}
