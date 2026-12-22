#include <so/so_module_accesser.h>
#pragma force_active on

struct DiddySpeed { float x, y; };
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int, const Vec2f*, const Vec3f*, soModuleAccesser*);
    virtual soKineticEnergy* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned long);
    virtual DiddySpeed slot13(const unsigned short&);
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
    virtual int slot17(unsigned long);
    virtual void slot18(unsigned long);
};

extern "C" {
extern const char lbl_115_data_7524[], lbl_115_data_73FC[], lbl_115_data_2760[];
extern const float lbl_115_rodata_A8;
void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_115_8EF8(Vec3f*, float, float, float);
void* fn_115_109EC(void*, float, float);
void fn_27_89DAC(int, soModuleAccesser*);
}

static inline soKineticEnergy* getEnergy(soModuleAccesser* accesser, int id, const void* type) {
    return static_cast<soKineticEnergy*>(__dynamic_cast(
        accesser->getKineticModule().getEnergy(id), 0, type, lbl_115_data_2760, 1));
}
static inline void enableEnergy(soKineticEnergy* energy) {
    reinterpret_cast<unsigned char*>(energy)[5] |= 0x80;
}

static inline void resetAndEnable(soKineticEnergy* energy, int mode, Vec2f* speed, Vec3f* rot, soModuleAccesser* accesser) {
    energy->resetEnergy(mode, speed, rot, accesser);
    enableEnergy(energy);
}

static inline void resetEnergy(soKineticEnergy* energy, int mode, Vec2f* speed, Vec3f* rot, soModuleAccesser* accesser) {
    energy->resetEnergy(mode, speed, rot, accesser);
}

struct EnergyFlags {
    unsigned char before[5];
    unsigned char enabled : 1;
};

extern "C" void fn_115_1073C(void* self, soModuleAccesser* accesser) {
    accesser->getWorkManageModule().onFlag(0x1200003D);
    fn_27_89DAC(3, accesser);
    fn_27_89DAC(1, accesser);

    soKineticEnergy* energy1 = getEnergy(accesser, 1, lbl_115_data_7524);
    soKineticEnergy* energy4 = getEnergy(accesser, 4, lbl_115_data_73FC);

    Vec2f pos;
    switch (accesser->getStatusModule().getStatusKind()) {
    case 0x128:
        if (accesser->getWorkManageModule().isFlag(0x22000013)) {
            pos.m_x = accesser->getWorkManageModule().getFloat(0x21000009);
            pos.m_y = accesser->getWorkManageModule().getFloat(0x2100000A);
        } else {
            unsigned short attributes = 1;
            DiddySpeed speed = reinterpret_cast<Object_vptr_0*>(&accesser->getKineticModule())->slot13(attributes);
            pos.m_x = speed.x;
            pos.m_y = speed.y;
        }
        break;
    case 0x126:
        pos.m_x = accesser->getWorkManageModule().getFloat(0x21000009);
        pos.m_y = accesser->getWorkManageModule().getFloat(0x2100000A);
        break;
    case 0x127:
        break;
    }

    Vec3f rot;
    float vec[2];
    energy4->resetEnergy(2, static_cast<Vec2f*>(fn_115_109EC(vec, pos.m_x, pos.m_y)),
        fn_115_8EF8(&rot, lbl_115_rodata_A8, lbl_115_rodata_A8, lbl_115_rodata_A8), accesser);
    reinterpret_cast<EnergyFlags*>(energy4)->enabled = 1;
    Vec2f zeroSpeed(lbl_115_rodata_A8, lbl_115_rodata_A8);
    Vec3f rot2;
    Vec3f* rotation1 = fn_115_8EF8(&rot2, lbl_115_rodata_A8, lbl_115_rodata_A8, lbl_115_rodata_A8);
    energy1->resetEnergy(0, &zeroSpeed, rotation1, accesser);
    reinterpret_cast<unsigned char*>(energy1)[5] |= 0x80;
}
