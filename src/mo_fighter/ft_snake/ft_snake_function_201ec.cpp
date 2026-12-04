#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#pragma force_active on

// Best match so far: 99.8% (3 differing lines). Not an exact match.
// Unresolved: in the arg1==3 branch the original keeps the enumeration pointer in r4
// (lwz r4,216(r3)) so the work load can happen first; this version keeps it in r3.

// Local view of the kinetic module: getEnergy sits at vtable slot 0x20 in the original,
// which the header's soKineticModule layout does not reproduce.
class KineticSlots {
public:
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual void k4();
    virtual void k5();
    virtual void* getEnergy(int index);
};

struct EnergyE1 {
    char pad0[5];
    unsigned char flags;
    char pad1[2];
    float x, y, z;
};

struct EnergyD6 {
    char pad0[5];
    unsigned char flags;
    char pad1[2];
    Vec2f a;
    Vec2f b;
    char pad2[0x10];
    Vec2f c;
};

struct Owner {
    char pad[0x60];
    soModuleAccesser* accesser;
};

extern "C" {
float fn_27_1DA1F4(void*);
void fn_27_89544(void*, int);
void fn_122_12CC4(Vec2f*, const Vec2f*);
Vec3f* fn_122_D580(Vec3f*, float, float, float);
float randf__Fv();
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const float lbl_122_rodata_100[];
extern const unsigned char lbl_122_data_E1EC[];
extern const unsigned char lbl_122_data_81AC[];
extern const unsigned char lbl_122_data_D658[];
}

extern "C" void fn_122_201EC(void* self, int arg1) {
    const float* rodata = lbl_122_rodata_100;
    Owner* owner = (Owner*)self;
    int kind = arg1;
    fn_27_1DA1F4(self);

    if (arg1 == 3) {
        soWorkManageModule* workPtr = owner->accesser->m_enumerationStart->m_workManageModule;
        soCollisionAttackModule* collisionPtr = owner->accesser->m_enumerationStart->m_collisionAttackModule;
        soWorkManageModule& work = *workPtr;
        soCollisionAttackModule& collision = *collisionPtr;
        collision.setPowerMulStatus(work.getFloat(0x11000001));
        fn_27_89544(owner->accesser->m_enumerationStart->m_kineticModule, 1);
    } else if (arg1 == 2) {
        EnergyE1* energyE1 = (EnergyE1*)__dynamic_cast(
            ((KineticSlots*)owner->accesser->m_enumerationStart->m_kineticModule)->getEnergy(1),
            0, lbl_122_data_E1EC, lbl_122_data_81AC, 0);
        EnergyD6* energyD6 = (EnergyD6*)__dynamic_cast(
            ((KineticSlots*)owner->accesser->m_enumerationStart->m_kineticModule)->getEnergy(0),
            0, lbl_122_data_D658, lbl_122_data_81AC, 0);

        if (energyE1 != 0 && energyD6 != 0) {
            Vec2f v1, v2, v3;
            Vec3f v;

            float c1 = soValueAccesser::getConstantFloat(owner->accesser, 0xFA1, 0);
            v1.m_x = rodata[2];
            v1.m_y = c1;
            fn_122_12CC4(&energyD6->a, &v1);

            float c2 = soValueAccesser::getConstantFloat(owner->accesser, 0xFA2, 0);
            v2.m_x = rodata[2];
            v2.m_y = c2;
            fn_122_12CC4(&energyD6->b, &v2);

            float c3 = soValueAccesser::getConstantFloat(owner->accesser, 0xFA3, 0);
            v3.m_x = rodata[1];
            v3.m_y = c3;
            fn_122_12CC4(&energyD6->c, &v3);

            energyD6->flags |= 0x80;

            fn_122_D580(&v, rodata[6] * randf__Fv(), rodata[6] * randf__Fv(), rodata[6] * randf__Fv());

            energyE1->x = v.m_x;
            energyE1->y = v.m_y;
            energyE1->z = v.m_z;
            energyE1->flags |= 0x80;
        }
    }
}
