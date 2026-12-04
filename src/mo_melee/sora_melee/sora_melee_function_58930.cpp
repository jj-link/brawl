#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <so/so_value_accesser.h>

#pragma force_active on
#pragma inline_depth(8)
#pragma inline_max_size(1000)

class Arg {
public:
    const acCmdArgConv* p;
    u8 null;

    Arg(const acCmdArgConv* q) : p(q), null(0) {}

    bool isNull() const { return null; }
    bool boolean() const { return null == 1 ? false : p->data != 0; }
    s32 getArgType() const { return null == 1 ? -1 : p->argType; }
    s32 getIntData() const {
        if (null == 1) {
            return 0;
        }
        return p->data;
    }
    float getFloatData() const {
        if (null == 1) {
            return 0.0f;
        }
        return p->data / 60000.0f;
    }
};

class ShiftView {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void shift();
};

class ArgListRet {
public:
    virtual bool isNull() const;
    virtual acCmdArgConv& at(s32);
    virtual const acCmdArgConv& at(s32) const;
    virtual s32 size() const;
    virtual bool isEmpty() const;
    virtual void slot5();
    virtual void shift() { ((ShiftView*)this)->shift(); }

    char data[12];

    Arg get(s32 i) const {
        Arg a(&at(i));
        return a;
    }
};

class CmdListView {
public:
    virtual bool isNull() const;
    virtual s8 getGroup() const;
    virtual s8 getType() const;
    virtual s32 getArgNum() const;
    virtual u8 getOption() const;
    virtual ArgListRet getArgList();
    virtual bool getArg(acCmdArg*, s32) const;
    virtual const acAnimCmdConv* getCmdAddress() const;
    virtual bool isArgEmpty() const;
    virtual bool isValid() const;
    virtual ~CmdListView();
};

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
    virtual void slot9();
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
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void vfC8(float, float, float, u8, s8, s32, s32);
    virtual void slot49();
    virtual void vfD0(float, s32);
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void vfE4(s32, s32, s32, s32);
    virtual void vfE8(s32, s32);
    virtual void slot57();
    virtual void vfF0(s32, s32, s32);
    virtual void vfF4(s32, s32);
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual bool isObserv(s8);
};

extern "C" bool
notifyEventAnimCmd__22soControllerModuleImplFP9acAnimCmdP16soModuleAccesserl(
    Object_vptr_0* self, acAnimCmd* cmd, soModuleAccesser* module, s32)
{
    (void)0.8726646304130554f;
    if (!self->isObserv(cmd->getGroup())) {
        return false;
    }
    if (cmd->getType() <= -1 || cmd->getType() >= 13) {
        return false;
    }

    switch (cmd->getType()) {
    case 0:
        self->slot14();
        return true;

    case 1:
        self->slot15();
        return true;

    case 2:
        self->slot4();
        return true;

    case 3: {
        s32 count = cmd->getArgNum();
        if (count < 3) {
            return true;
        }

        ArgListRet list = ((CmdListView*)cmd)->getArgList();
        Arg a = list.get(0);
        float f31;
        if (a.getArgType() == 1) {
            Arg b = list.get(0);
            f31 = b.getFloatData();
        } else {
            Arg c = list.get(0);
            if (c.getArgType() == 5) {
                Arg d = list.get(0);
                f31 = (float)soValueAccesser::getValueInt(
                    module, d.getIntData(), 0);
            } else {
                return true;
            }
        }

        list.shift();
        Arg e = list.get(0);
        float f30;
        if (e.getArgType() == 1) {
            Arg f = list.get(0);
            f30 = f.getFloatData();
        } else {
            Arg g = list.get(0);
            if (g.getArgType() == 5) {
                Arg h = list.get(0);
                f30 = (float)soValueAccesser::getValueInt(
                    module, h.getIntData(), 0);
            } else {
                return true;
            }
        }

        list.shift();
        Arg i = list.get(0);
        float f29;
        if (i.getArgType() == 1) {
            Arg j = list.get(0);
            f29 = j.getFloatData();
        } else {
            Arg k = list.get(0);
            if (k.getArgType() == 5) {
                Arg l = list.get(0);
                f29 = (float)soValueAccesser::getValueInt(
                    module, l.getIntData(), 0);
            } else {
                return true;
            }
        }

        list.shift();
        bool flag = false;
        if (count > 3) {
            Arg m = list.get(0);
            flag = m.boolean();
            list.shift();
        }

        s32 arg4 = -1;
        if (count > 4) {
            Arg n = list.get(0);
            arg4 = n.getIntData();
            list.shift();
        }

        s32 arg5 = 0;
        if (count > 5) {
            Arg o = list.get(0);
            arg5 = o.getIntData();
            list.shift();
        }

        self->vfC8(f31, f30, f29, flag, (s8)arg4, arg5, 0);
        return true;
    }

    case 4:
    case 5: {
        s32 count = cmd->getArgNum();
        if (count < 1) {
            return true;
        }

        ArgListRet list = ((CmdListView*)cmd)->getArgList();
        Arg a = list.get(0);
        float value;
        if (a.getArgType() == 1) {
            Arg b = list.get(0);
            value = b.getFloatData();
        } else {
            Arg c = list.get(0);
            if (c.getArgType() == 5) {
                Arg d = list.get(0);
                value = (float)soValueAccesser::getValueInt(
                    module, d.getIntData(), 0);
            } else {
                return true;
            }
        }

        list.shift();
        s32 arg1 = 0;
        if (cmd->getArgNum() > 1) {
            Arg e = list.get(0);
            arg1 = e.getIntData();
        }

        if (cmd->getType() == 5) {
            value *= -1.0f;
        }
        self->vfD0(value, arg1);
        return true;
    }

    case 6: {
        s32 count = cmd->getArgNum();
        if (count < 1) {
            return true;
        }

        acCmdArg arg;
        cmd->getArg(&arg, 0);
        return true;
    }

    case 7:
    case 9:
    case 11: {
        acCmdArg arg;
        if (!cmd->getArg(&arg, 0)) {
            return true;
        }

        s32 first = arg.getIntData();
        s32 second = 0;
        if (cmd->getArg(&arg, 1) == true) {
            second = arg.getIntData();
        }

        switch (cmd->getType()) {
        case 7:
            self->vfE4(first, second, 0, -1);
            break;
        case 11:
            self->vfE4(first, second, 1, -1);
            break;
        case 9:
            self->vfF0(first, second, -1);
            break;
        }
        return true;
    }

    case 8:
    case 10: {
        if (cmd->getArgNum() != 1) {
            return true;
        }

        ArgListRet list = ((CmdListView*)cmd)->getArgList();
        const Arg& arg = list.get(0);
        if (arg.getArgType() != 0) {
            return true;
        }

        if (cmd->getType() == 8) {
            self->vfE8(arg.getIntData(), -1);
        } else {
            self->vfF4(arg.getIntData(), -1);
        }
        return true;
    }
    }

    return false;
}
