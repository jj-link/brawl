#include <types.h>
#include <so/so_module_accesser.h>

#pragma force_active on

extern "C" {
extern const char lbl_115_data_7930[];
extern const char lbl_115_data_2760[];
extern const float lbl_115_rodata_A8;
extern const float lbl_115_rodata_AC;

void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_115_8EF8(Vec3f*, float, float, float);
void fn_27_89DAC(int, soModuleAccesser*);
}

class KineticSpeedModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual Vec2f getSumSpeed(const u16&);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

static inline Vec2f* temporarySpeed(const Vec2f& speed) {
    return const_cast<Vec2f*>(&speed);
}

enum MotionResetMode {
    MotionReset_Default = 0
};

extern "C" void fn_115_109F8(void*, soModuleAccesser* accesser) {
    const int kind = accesser->getStatusModule().getStatusKind();
    switch (kind) {
    case 0x126:
        break;
    case 0x127:
        goto out;
    case 0x128:
        if (accesser->getWorkManageModule().getFloat(0x2100000B) > lbl_115_rodata_A8) {
            accesser->getWorkManageModule().subFloat(lbl_115_rodata_AC, 0x2100000B);
            if (accesser->getWorkManageModule().getFloat(0x2100000B) <= lbl_115_rodata_A8) {
                soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
                    accesser->getKineticModule().getEnergy(2), 0,
                    lbl_115_data_7930, lbl_115_data_2760, 1));
                MotionResetMode resetType = MotionReset_Default;
                Vec2f sum;
                u16 flag = 1;
                Vec2f::copy(sum, reinterpret_cast<KineticSpeedModule&>(accesser->getKineticModule()).getSumSpeed(flag));
                Vec3f rotation;
                energy->resetEnergy(resetType, temporarySpeed(Vec2f(sum.m_x, lbl_115_rodata_A8)),
                    fn_115_8EF8(&rotation, lbl_115_rodata_A8, lbl_115_rodata_A8,
                                lbl_115_rodata_A8), accesser);
                reinterpret_cast<u8*>(energy)[5] |= 0x80;
                fn_27_89DAC(4, accesser);
            }
        }
        break;
    default:
        break;
    }
done:
    return;
out:
    return;
}