#include <types.h>
#include <so/so_value_accesser.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using namespace nw4r::math;

class Class_90698 {
public:
    virtual void fn_27_3608BC();
    virtual void fn_27_3608FC();
    virtual void fn_27_3609DC();
    virtual void fn_27_2D9348();
    virtual void fn_27_2D9344();
    virtual void fn_27_2D9340();
    virtual int fn_27_2D933C();
    virtual void fn_27_2D9338();
    virtual void fn_27_2D9334();
    virtual void fn_27_2D932C();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual VEC3 slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
};

struct Modules {
    char pad[12];
    Object_vptr_0* posture;
};

struct Access {
    char pad[0xD8];
    Modules* modules;
};

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, long);
extern "C" void fn_27_30ED28(void*, VEC3*, float);

extern char lbl_27_data_83328[];
extern char lbl_27_data_C938[];
extern const float lbl_27_rodata_7A78;

static inline void addPosition(register VEC3* result, register const VEC3* base,
                               register const VEC3* offset) {
    register f32 offsetZ;
    register f32 offsetXY;
    register f32 baseZ;
    register f32 baseXY;
    asm { psq_l baseXY, 0(base), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l baseZ, 8(base), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add baseXY, baseXY, offsetXY }
    asm { ps_add baseZ, baseZ, offsetZ }
    asm { psq_st baseXY, 0(result), 0, 0 }
    asm { psq_st baseZ, 8(result), 1, 0 }
}

extern "C" int fn_27_360CC0(void*, Class_90698* obj, soModuleAccesser* acc) {
    if (obj->fn_27_2D933C() == 13) {
        void* p = __dynamic_cast(obj, 0, lbl_27_data_83328, lbl_27_data_C938, 0);
        if (!p) {
            return 0;
        }

        float y = soValueAccesser::getConstantFloat(acc, 0x1095, 0);
        float x = soValueAccesser::getConstantFloat(acc, 0x1094, 0);
        VEC3 offset(x, y, lbl_27_rodata_7A78);
        Access* a = (Access*)acc;

        if (a->modules->posture->slot9() < lbl_27_rodata_7A78) {
            offset.x = -offset.x;
        }

        VEC3 result;
        addPosition(&result, &static_cast<const VEC3&>(a->modules->posture->slot4()), &offset);
        fn_27_30ED28(p, &result, a->modules->posture->slot9());
    }

    return 0;
}
