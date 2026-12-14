#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#include <sr/sr_common.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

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
    virtual f32 fn_122_18EFC(u32);
    virtual void fn_122_18EF4();
    virtual void fn_122_18EA4();
    virtual void fn_122_18EEC();
    virtual void fn_122_18EDC();
    virtual u32 fn_122_18ECC(u32);
    virtual void fn_122_18EBC(u32);
};

extern "C" {
extern void* lbl_27_bss_F0;
extern const f32 lbl_122_rodata_C0;

void* fn_27_5BCD0(void*);
u32 fn_27_5BEA8(void*);
void fn_122_D580(Vec3f*, f32, f32, f32);
u32 fn_122_1A8D0(void*, soModuleAccesser*, const Vec3f*);
void fn_122_1B130(soModuleAccesser*);
}

inline Vec3f Vec3f::operator+(const Vec3f& offset) {
    Vec3f sum;
    typedef __vec2x32float__ Pair;
    const Pair rhsYZ = *reinterpret_cast<const Pair*>(&offset.m_y);
    const Pair lhsYZ = *reinterpret_cast<const Pair*>(&m_y);
    const Pair rhsXY = *reinterpret_cast<const Pair*>(&offset.m_x);
    const Pair lhsXY = *reinterpret_cast<const Pair*>(&m_x);
    const Pair xy = lhsXY + rhsXY;
    const Pair yz = lhsYZ + rhsYZ;
    *reinterpret_cast<Pair*>(&sum.m_y) = yz;
    *reinterpret_cast<Pair*>(&sum.m_x) = xy;
    return sum;
}

extern "C" void fn_122_1A5DC(void* arg0, soModuleAccesser* accesser) {
    if (lbl_27_bss_F0 == 0) {
        void* singleton = ::operator new(0x4c, Heaps::System);
        if (singleton != 0) {
            singleton = fn_27_5BCD0(singleton);
        }
        lbl_27_bss_F0 = singleton;
    }

    if (fn_27_5BEA8(lbl_27_bss_F0) != 0) {
        Vec3f current = accesser->getModelModule().getNodeGlobalPosition(3, false);
        current.m_z = accesser->getGroundModule().getZ();

        if (accesser->getWorkManageModule().isFlag(0x22000001) == 1) {
            Vec3f position = accesser->getPostureModule().getPos();
            Vec3f first, second, shift, difference;

            fn_122_D580(&first, lbl_122_rodata_C0, lbl_122_rodata_C0,
                        lbl_122_rodata_C0);
            fn_122_D580(&second, lbl_122_rodata_C0, lbl_122_rodata_C0,
                        lbl_122_rodata_C0);
            Vec3fSub(&difference, &current, &position);

            if (accesser->getGroundModule().rayCheck(
                    &position, &difference, &first, &second, true) == 1) {
                first.m_z = accesser->getGroundModule().getZ();
                if (fn_122_1A8D0(arg0, accesser, &first) == 1) {
                    return;
                }
                accesser->getWorkManageModule().onFlag(0x22000002);
            } else {
                f32 direction = accesser->getWorkManageModule().getFloat(0x21000000);
                shift.m_x = lbl_122_rodata_C0;
                shift.m_y = -direction;
                shift.m_z = lbl_122_rodata_C0;

                if (accesser->getGroundModule().rayCheck(
                        &current, &shift, &first, &second, true) == 1) {
                    first.m_z = accesser->getGroundModule().getZ();
                    Vec3f moved;
                    Vec3fAddPS(&moved, &current, &shift);
                    if (fn_122_1A8D0(arg0, accesser, &moved) == 1) {
                        return;
                    }
                    accesser->getWorkManageModule().onFlag(0x22000002);
                }
            }
        }

        if (accesser->getWorkManageModule().isFlag(0x22000002) == 1) {
            fn_122_1B130(accesser);
        }
        accesser->getPostureModule().setPos(&current);
    }
}
