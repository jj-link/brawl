#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/link/so_link_module_impl.h>
#include <so/link/so_link_event_presenter.h>
#pragma force_active on

using nw4r::math::VEC3;

extern "C" {
extern const float lbl_27_rodata_2628, lbl_27_rodata_262C;
extern char lbl_27_data_2E5F8[], lbl_27_data_CDF8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_89DAC(int, soModuleAccesser*);
}

struct TaskObjectBase {
    char pad[0x3c];
};

class TaskObject : public TaskObjectBase {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
};

struct LinkTargetEvent : soLinkEventArgs {
    int a, b, c;
    float offset, duration, x, y, z;

    LinkTargetEvent()
        : soLinkEventArgs(0x27), a(-1), b(-1), c(0),
          offset(lbl_27_rodata_2628) {}
};

struct Displacement : VEC3 {
    Displacement(const VEC3& from, const VEC3& to) {
        register VEC3* out = this;
        register const VEC3* lhs = &to;
        register const VEC3* rhs = &from;
        register f32 difference;
        register f32 rhsZ;
        register f32 lhsZ;
        register f32 rhsXY;
        register f32 lhsXY;

        asm { psq_l lhsXY, VEC3.x(lhs), 0, 0 }
        asm { psq_l rhsXY, VEC3.x(rhs), 0, 0 }
        asm { ps_sub difference, lhsXY, rhsXY }
        asm { psq_st difference, VEC3.x(out), 0, 0 }
        asm { psq_l lhsZ, VEC3.z(lhs), 1, 0 }
        asm { psq_l rhsZ, VEC3.z(rhs), 1, 0 }
        asm { ps_sub difference, lhsZ, rhsZ }
        asm { psq_st difference, VEC3.z(out), 1, 0 }
    }
};

extern "C" void fn_27_18EF58(void*, soModuleAccesser* self) {
    self->getWorkManageModule().setInt(0x29, 0x20000001);

    soPostureModule& posture = self->getPostureModule();
    posture.setLr(-self->getLinkModule().getParentLr(4));
    self->getPostureModule().updateRotYLr();
    reinterpret_cast<TaskObject*>(self->m_stageObject)->slot43();

    LinkTargetEvent p;
    self->getLinkModule().sendEventParents(4, p);

    float duration;
    {
        float scale = self->getPostureModule().getScale();
        self->getWorkManageModule().setFloat(p.x + p.offset, 0x21000007);
        soWorkManageModule* work = &self->getWorkManageModule();
        work->setFloat(p.y + scale * soValueAccesser::getConstantFloat(self, 0xda9, 0),
                       0x21000008);
        self->getWorkManageModule().setFloat(p.z, 0x21000009);
        duration = p.duration;
    }

    VEC3 from(self->getPostureModule().getPos().m_x,
              self->getPostureModule().getPos().m_y, lbl_27_rodata_2628);
    VEC3 to(self->getWorkManageModule().getFloat(0x21000007),
            self->getWorkManageModule().getFloat(0x21000008),
            lbl_27_rodata_2628);
    Displacement diff(from, to);

    float sq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    float length;
    if (static_cast<float>(static_cast<double>(nw4r::ut::Abs(sq))) <=
        lbl_27_rodata_262C) {
        length = lbl_27_rodata_2628;
    } else {
        length = sq * rsqrtf(sq);
    }

    float speed = length / duration;
    if (speed > soValueAccesser::getConstantFloat(self, 0xda8, 0)) {
        self->getWorkManageModule().setFloat(speed, 0x2100000a);
    } else {
        soWorkManageModule* work = &self->getWorkManageModule();
        work->setFloat(soValueAccesser::getConstantFloat(self, 0xda8, 0), 0x2100000a);
    }

    fn_27_89DAC(1, self);
    fn_27_89DAC(2, self);
    fn_27_89DAC(4, self);
    fn_27_89DAC(0, self);

    soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
        self->getKineticModule().getEnergy(3), 0,
        lbl_27_data_2E5F8, lbl_27_data_CDF8, 1));

    energy->resetEnergy(
        0x16, &Vec2f(lbl_27_rodata_2628, lbl_27_rodata_2628),
        &Vec3f(lbl_27_rodata_2628, lbl_27_rodata_2628, lbl_27_rodata_2628), self);
    reinterpret_cast<unsigned char*>(energy)[5] |= 0x80;
}
