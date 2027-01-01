#include <so/effect/so_effect_module_impl.h>

#pragma force_active on

extern "C" float lbl_27_rodata_C58;
extern "C" float lbl_27_rodata_C5C;


static inline Vec3f* copyPosition(Vec3f* __restrict dest, const Vec3f* __restrict source) {
    const float x = source->m_x;
    const float y = source->m_y;
    const float z = source->m_z;
    dest->m_x = x;
    dest->m_y = y;
    dest->m_z = z;
    return dest;
}

static inline Vec3f* initRotation(Vec3f* dest, float zero) {
    dest->m_x = zero;
    dest->m_y = zero;
    dest->m_z = zero;
    return dest;
}

extern "C" void fn_27_9E870(soEffectModuleImpl* effect, const soCollisionLog* log) {
    switch (static_cast<u8>(log->_33)) {
default:
        return;
case 0:
        break;
}
    if (static_cast<u8>(log->_40) == 1) {
        Vec3f pos;
        Vec3f rot;
        effect->req(static_cast<EfID>(0x20), copyPosition(&Vec3f(), &log->m_pos), &Vec3f(lbl_27_rodata_C5C, lbl_27_rodata_C5C, lbl_27_rodata_C5C), lbl_27_rodata_C58, 0, -1);
    }
}