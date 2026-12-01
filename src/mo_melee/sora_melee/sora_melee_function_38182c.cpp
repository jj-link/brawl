#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern const float lbl_27_rodata_7C14;
extern const float lbl_27_rodata_7C0C;

struct EffectPosition {
    float x;
    float y;

    void set(float a, float b) {
        y = b;
        x = a;
    }
};

extern "C" void fn_27_38182C(char* self, const Vec3f* pos) {
    soModuleAccesser* accesser = *reinterpret_cast<soModuleAccesser**>(self + 0x60);

    if (accesser->m_enumerationStart->m_workManageModule->getInt(0x1000004A) == 0) {
        float x;
        Vec3f position;
        float y;
        Vec3f zero;

        y = pos->m_y;
        zero.m_x = lbl_27_rodata_7C14;
        x = pos->m_x;
        zero.m_y = lbl_27_rodata_7C14;
        zero.m_z = lbl_27_rodata_7C14;
        position.m_x = x;
        position.m_y = y;
        position.m_z = lbl_27_rodata_7C14;

        u32 id = accesser->m_enumerationStart->m_effectModule->req(
            ef_ptc_adv_cmn_poke_return, &position, &zero, lbl_27_rodata_7C0C, 0, -1);
        accesser->m_enumerationStart->m_workManageModule->setInt(id, 0x1000004A);
        reinterpret_cast<EffectPosition*>(self + 0x800C)->set(pos->m_x, pos->m_y);
    }
}
