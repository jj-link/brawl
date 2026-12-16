#include <types.h>
#pragma push
#pragma opt_asm_vreg on
#include <nw4r/math/math_types.h>
#pragma pop
#include <ac/ac_anim_cmd_impl.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma opt_lifetimes on

struct ArgArray {
    virtual bool isNull() const;
    virtual const acCmdArgConv& at(s32);
    virtual const acCmdArgConv& at(s32) const;

    ArgArray* m_link;
    const acCmdArgConv* m_elements;
    s32 m_size;
};

inline acCmdArg getArg(const ArgArray& list, s32 index) {
    const acCmdArgConv* data = &list.at(index);
    acCmdArg arg;
    arg.setDataPtr(data);
    return arg;
}

struct AnimCmd {
    virtual bool isNull() const;
    virtual s8 getGroup() const;
    virtual s8 getType() const;
    virtual s32 getArgNum() const;
    virtual u8 getOption() const;
    virtual ArgArray getArgList();
};

struct Object_vptr_0 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(const nw4r::math::VEC3&);
    virtual nw4r::math::VEC3 slot4();
    virtual void slot5(const nw4r::math::VEC3&);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(f32);
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual nw4r::math::VEC3 slot14(u32);
    virtual void slot15(const nw4r::math::VEC3&, u32);
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(f32);
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31(f32);
    virtual void slot32(s32);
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
    virtual bool slot44(s8);
};

// Verified at 99.1% with 17 differing lines in the pool relocation and paired-single additions.
// Referencing the original pool directly increased the overall diff.
#pragma push
#pragma opt_asm_vreg on
static inline nw4r::math::VEC3* addComponents(register nw4r::math::VEC3* out,
                                               register const nw4r::math::VEC3* lhs,
                                               register const nw4r::math::VEC3* rhs) {
    register f32 xy, z, deltaXY, deltaZ;
    asm {
        psq_l xy, 0(lhs), 0, 0
        psq_l deltaXY, 0(rhs), 0, 0
        psq_l z, 8(lhs), 1, 0
        psq_l deltaZ, 8(rhs), 1, 0
        ps_add xy, xy, deltaXY
        ps_add z, z, deltaZ
        psq_st xy, 0(out), 0, 0
        psq_st z, 8(out), 1, 0
    }
    return out;
}
#pragma pop

static inline nw4r::math::VEC3 addVectors(const nw4r::math::VEC3& lhs,
                                         const nw4r::math::VEC3& rhs) {
    nw4r::math::VEC3 out;
    addComponents(&out, &lhs, &rhs);
    return out;
}

extern "C" bool fn_27_23EE0(Object_vptr_0* self, AnimCmd* cmd, soModuleAccesser* acc) {
    // Preserve the order of literals in CodeWarrior's floating-point pool.
    f32 zero = 0.0f, positive = 1.0f, rightAngle = 90.0f, negative = -1.0f;

    if (!self->slot44(cmd->getGroup()))
        return false;
    if (cmd->getType() <= -1 || cmd->getType() >= 14)
        return false;

    switch (cmd->getType()) {
    case 0:
        self->slot11();
        return true;
    case 1:
        self->slot10(-1.0f);
        return true;
    case 2:
        self->slot10(1.0f);
        return true;
    case 3: {
        f32 value = 0.0f;
        if (cmd->getArgNum() > 0) {
            const ArgArray args = cmd->getArgList();
            if (getArg(args, 0).getArgType() == 5)
                value = soValueAccesser::getValueFloat(acc, getArg(args, 0).getIntData(), 0);
            else if (getArg(args, 0).getArgType() == 1)
                value = getArg(args, 0).getFloatData();
            else
                return true;
        }
        self->slot31(value);
        return true;
    }
    case 4:
        self->slot19();
        return true;
    case 5: {
        f32 value;
        const ArgArray args = cmd->getArgList();
        if (getArg(args, 0).getArgType() == 5)
            value = soValueAccesser::getValueFloat(acc, getArg(args, 0).getIntData(), 0);
        else if (getArg(args, 0).getArgType() == 1)
            value = getArg(args, 0).getFloatData();
        else
            return true;
        self->slot23(value);
        return true;
    }
    case 9:
    case 10:
    case 11: {
        const ArgArray args = cmd->getArgList();
        nw4r::math::VEC3 value;
        value.x = 0.0f;
        value.y = 0.0f;
        value.z = 0.0f;

        if (getArg(args, 0).getArgType() == 5)
            value.x = soValueAccesser::getValueFloat(acc, getArg(args, 0).getIntData(), 0);
        else if (getArg(args, 0).getArgType() == 1)
            value.x = getArg(args, 0).getFloatData();
        else
            return true;

        if (getArg(args, 1).getArgType() == 5)
            value.y = soValueAccesser::getValueFloat(acc, getArg(args, 1).getIntData(), 0);
        else if (getArg(args, 1).getArgType() == 1)
            value.y = getArg(args, 1).getFloatData();
        else
            return true;

        if (getArg(args, 2).getArgType() == 5)
            value.z = soValueAccesser::getValueFloat(acc, getArg(args, 2).getIntData(), 0);
        else if (getArg(args, 2).getArgType() == 1)
            value.z = getArg(args, 2).getFloatData();
        else
            return true;

        if (cmd->getType() == 9)
            self->slot3(value);
        else if (cmd->getType() == 10)
            self->slot5(value);
        else if (cmd->getType() == 11) {
            self->slot5(addVectors(self->slot4(), value));
        } else {
            return true;
        }
        return true;
    }
    case 6: {
        const ArgArray args = cmd->getArgList();
        nw4r::math::VEC3 value;

        if (getArg(args, 0).getArgType() == 5)
            value.x = soValueAccesser::getValueFloat(acc, getArg(args, 0).getIntData(), 0);
        else if (getArg(args, 0).getArgType() == 1)
            value.x = getArg(args, 0).getFloatData();
        else
            return true;

        if (getArg(args, 1).getArgType() == 5)
            value.y = soValueAccesser::getValueFloat(acc, getArg(args, 1).getIntData(), 0);
        else if (getArg(args, 1).getArgType() == 1)
            value.y = getArg(args, 1).getFloatData();
        else
            return true;

        if (getArg(args, 2).getArgType() == 5)
            value.z = soValueAccesser::getValueFloat(acc, getArg(args, 2).getIntData(), 0);
        else if (getArg(args, 2).getArgType() == 1)
            value.z = getArg(args, 2).getFloatData();
        else
            return true;

        if (cmd->getType() == 6)
            self->slot15(value, 0);
        else if (cmd->getType() == 7) {
            self->slot15(addVectors(self->slot14(0), value), 0);
        } else {
            return true;
        }
        return true;
    }
    case 12:
        self->slot20();
        return true;
    case 13: {
        const ArgArray args = cmd->getArgList();
        s32 value;
        if (getArg(args, 0).getArgType() == 5)
            value = soValueAccesser::getValueInt(acc, getArg(args, 0).getIntData(), 0);
        else if (getArg(args, 0).getArgType() == 0)
            value = getArg(args, 0).getIntData();
        else
            return true;
        self->slot32(value);
        return true;
    }
    }
    return false;
}
