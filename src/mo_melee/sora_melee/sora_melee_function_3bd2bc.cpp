#include <types.h>
#pragma force_active on

class Object_vptr_0 {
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
    virtual f32 slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual s32 slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual s32 slot32(s32);
};

class WorkModule {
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
    virtual f32 getFloat(u32);
};

struct ModuleTable {
    char pad0[0x0c];
    Object_vptr_0* posture;
    char pad10[0x54];
    WorkModule* work;
    char pad68[8];
    Object_vptr_0* motion;
    char pad74[8];
    Object_vptr_0* kinetic;
};

struct soModuleAccesser {
    char pad0[0xd8];
    ModuleTable* modules;
};

class soValueAccesser {
public:
    static f32 getConstantFloat(soModuleAccesser*, u32, u32);
};

struct Vec2 {
    f32 x, y;
    Vec2(f32 x, f32 y) : x(x), y(y) {}
};

struct Vec3 {
    f32 x, y, z;
    Vec3(f32 x, f32 y, f32 z) : x(x), y(y), z(z) {}
};

struct Energy {
    char pad0[0xa8];
    Vec2 speed;
    char padB0[8];
    Vec2 brake;
    Vec2 acceleration;
    Vec2 limit;
    char padD0[0xc];
    Vec2 accelMultiplier;
    Vec2 accelAdd;
};

extern "C" void fn_27_3BCFEC(Energy*, const Vec2*, soModuleAccesser*);
extern "C" void fn_27_89D08(s32, soModuleAccesser*, s32, const Vec2&, const Vec3&);

extern const f32 lbl_27_rodata_8048;

extern "C" void fn_27_3BD2BC(void*, Energy* energy, const Vec2* initial, soModuleAccesser* accessor)
{
    fn_27_3BCFEC(energy, initial, accessor);
    accessor->modules->kinetic->slot12();
    fn_27_89D08(2, accessor, 11, Vec2(lbl_27_rodata_8048, lbl_27_rodata_8048), Vec3(lbl_27_rodata_8048, lbl_27_rodata_8048, lbl_27_rodata_8048));
    energy->accelMultiplier.x = soValueAccesser::getConstantFloat(accessor, 0xfbc, 0);
    energy->accelMultiplier.y = lbl_27_rodata_8048;
    energy->accelAdd.x = soValueAccesser::getConstantFloat(accessor, 0xfbd, 0);
    energy->accelAdd.y = lbl_27_rodata_8048;

    f32 direction = accessor->modules->posture->slot9() < lbl_27_rodata_8048 ? -1 : 1;
    f32 speed = accessor->modules->work->getFloat(0x21000005);
    speed *= direction;
    energy->speed = Vec2(speed, lbl_27_rodata_8048);
    energy->acceleration = Vec2(soValueAccesser::getConstantFloat(accessor, 0xfb9, 0), lbl_27_rodata_8048);
    energy->brake = Vec2(soValueAccesser::getConstantFloat(accessor, 0xfbb, 0),
                         soValueAccesser::getConstantFloat(accessor, 0xfbb, 0));
    energy->limit = Vec2(soValueAccesser::getConstantFloat(accessor, 0xfbb, 0),
                         soValueAccesser::getConstantFloat(accessor, 0xfbb, 0));

    f32 vertical = initial->y;
    if (accessor->modules->kinetic->slot22() != 0x6b &&
        accessor->modules->kinetic->slot22() != 0x6c &&
        accessor->modules->motion->slot32(0) != 0x124 &&
        accessor->modules->motion->slot32(0) != 0x120) {
        vertical = soValueAccesser::getConstantFloat(accessor, 0xfb7, 0);
    }
    fn_27_89D08(1, accessor, 0, Vec2(lbl_27_rodata_8048, vertical), Vec3(lbl_27_rodata_8048, lbl_27_rodata_8048, lbl_27_rodata_8048));
}
