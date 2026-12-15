#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#pragma force_active on

class Class_E104 {
public:
    virtual void fn_122_ABB4();
    virtual void fn_122_176B0();
    virtual void fn_122_18F4C();
    virtual void fn_122_18F44();
    virtual void fn_122_18F3C();
    virtual void fn_122_18F34();
    virtual void fn_122_18F2C();
    virtual void fn_122_18F24();
    virtual void fn_122_18F1C();
    virtual void fn_122_18F14();
    virtual void fn_122_18F0C();
    virtual void fn_122_18F04();
    virtual f32 fn_122_18EFC(u32 id);
    virtual void fn_122_18EF4();
    virtual void fn_122_18EA4();
    virtual void fn_122_18EEC();
    virtual void fn_122_18EDC();
    virtual u32 fn_122_18ECC(u32 id);
    virtual void fn_122_18EBC(u32 id);
};

static inline Class_E104& snakeWork(soModuleAccesser* accesser) {
    return *reinterpret_cast<Class_E104*>(accesser->m_enumerationStart->m_workManageModule);
}

extern "C" u32 fn_122_1ACA4(void*, soModuleAccesser*, Vec3f*);
extern "C" void fn_122_1B130(soModuleAccesser*);
extern const f32 lbl_122_rodata_C8;

extern "C" void fn_122_1AA34(void* arg0, soModuleAccesser* accesser) {
    Vec3f pos = accesser->getModelModule().getNodeGlobalPosition(3, false);
    pos.m_z = accesser->getGroundModule().getZ();

    if (snakeWork(accesser).fn_122_18ECC(0x22000001) == 1) {
        Vec3f cur = accesser->getPostureModule().getPos();
        Vec3f off;
        Vec3f diff;
        Vec3fSub(&diff, &pos, &cur);

        if (accesser->getGroundModule().rayCheck(&cur, &diff, true) == true) {
            if (fn_122_1ACA4(arg0, accesser, &pos) == 1)
                return;
            snakeWork(accesser).fn_122_18EBC(0x22000002);
        } else {
            off.m_x = snakeWork(accesser).fn_122_18EFC(0x21000000);
            off.m_y = lbl_122_rodata_C8;
            off.m_z = lbl_122_rodata_C8;

            if (accesser->getPostureModule().getLr() < lbl_122_rodata_C8)
                off.m_x = -off.m_x;

            if (accesser->getGroundModule().rayCheck(&pos, &off, true) == true) {
                Vec3f np;
                register Vec3f* out = &np;
                register const Vec3f* start = &pos;
                register const Vec3f* displacement = &off;
                register f32 lhsXY, lhsZ, rhsXY, rhsZ;
                asm { psq_l lhsXY, 0(start), 0, 0 }
                asm { psq_l rhsXY, 0(displacement), 0, 0 }
                asm { psq_l lhsZ, 8(start), 1, 0 }
                asm { psq_l rhsZ, 8(displacement), 1, 0 }
                asm { ps_add lhsXY, lhsXY, rhsXY }
                asm { ps_add lhsZ, lhsZ, rhsZ }
                asm { psq_st lhsXY, 0(out), 0, 0 }
                asm { psq_st lhsZ, 8(out), 1, 0 }

                if (fn_122_1ACA4(arg0, accesser, reinterpret_cast<Vec3f*>(&np)) == 1)
                    return;
                snakeWork(accesser).fn_122_18EBC(0x22000002);
            }
        }
    }

    if (snakeWork(accesser).fn_122_18ECC(0x22000002) == 1)
        fn_122_1B130(accesser);

    accesser->getPostureModule().setPos(&pos);
}
