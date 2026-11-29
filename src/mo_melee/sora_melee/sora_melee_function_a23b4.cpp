#include <so/so_value_accesser.h>

#pragma force_active on

extern float lbl_27_rodata_CD0;
extern float lbl_27_rodata_CD8;
// The conversion-bias relocation remains unmatched.
extern const double lbl_27_rodata_CE0;

struct ArgData {
    int type;
    int data;
};

struct Arg {
    const ArgData* p;
    unsigned char null;

    Arg() : p(0), null(0) {}
    Arg(const ArgData* q) : p(q), null(0) {}

    int type() const { return null == 1 ? -1 : p->type; }
    unsigned long value() const { return null == 1 ? 0 : (unsigned long)p->data; }
    float real() const {
        return null == 1 ? lbl_27_rodata_CD0 : p->data / lbl_27_rodata_CD8;
    }
};

struct List {
    virtual void slot0();
    virtual void slot1();
    virtual const ArgData* at(int) const;
    virtual int size() const;

    char data[12];

    Arg get(int i) const { return Arg(at(i)); }
};

struct Cmd {
    virtual void slot0();
    virtual signed char group();
    virtual signed char type();
    virtual void slot3();
    virtual void slot4();
    virtual List args();
    virtual int getArg(Arg*, int);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int, unsigned long);
    virtual void slot6(int, int, unsigned long);
    virtual void slot7(unsigned long);
    virtual void slot8(unsigned long);
    virtual void slot9(int, unsigned long);
    virtual void slot10(int, unsigned long);
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(float, unsigned long);
    virtual void slot14(float, float, unsigned long);
    virtual void slot15(float, unsigned long);
    virtual void slot16(float, unsigned long);
    virtual void slot17();
    virtual void slot18(unsigned long);
    virtual void slot19(unsigned long);
    virtual void slot20();
    virtual void slot21();
    virtual void slot22(int);
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual int slot29(signed char);

    char padding[0x18];
    void* modules[16];
};

struct ModuleBase {
    char padding[8];
};

struct Module : ModuleBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(int, unsigned long);
    virtual void slot8(int, unsigned long);
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16(float, unsigned long);
    virtual void slot17(float, unsigned long);
};

extern "C" int fn_27_A23B4(
    Object_vptr_0* self, Cmd* cmd, soModuleAccesser* acc)
{
    if (!self->slot29(cmd->group()))
        return 0;

    if (cmd->type() <= -1 || cmd->type() >= 19)
        return 0;

    switch (cmd->type()) {
    case 0:
    case 1:
    case 2:
    case 13:
    case 14:
    case 17: {
        Arg arg;
        if (!cmd->getArg(&arg, 0))
            return 1;

        int value;
        if (arg.type() == 0)
            value = arg.value();
        else if (arg.type() == 5)
            value = soValueAccesser::getValueInt(acc, arg.value(), 0);
        else
            return 1;

        unsigned long id = 0;
        Arg target;
        if (!cmd->getArg(&target, 1))
            return 1;

        if (target.type() != 0) {
            if (target.type() == 5)
                id = target.value();
            else
                return 1;
        }

        if (cmd->type() == 0)
            self->slot5(value, id);
        else if (cmd->type() == 1)
            self->slot9(value, id);
        else if (cmd->type() == 2)
            self->slot10(value, id);
        else if (cmd->type() == 13) {
            Module* module = (Module*)self->modules[(id >> 28) & 15];
            module->slot7(value, id & 0xffffff);
        } else if (cmd->type() == 14) {
            Module* module = (Module*)self->modules[(id >> 28) & 15];
            module->slot8(value, id & 0xffffff);
        } else {
            self->slot5(value < 0 ? -value : value, id);
        }
        return 1;
    }

    case 3:
    case 4: {
        unsigned long id = 0;
        Arg arg;
        if (!cmd->getArg(&arg, 0))
            return 1;

        if (arg.type() != 0) {
            if (arg.type() == 5)
                id = arg.value();
            else
                return 1;
        }

        if (cmd->type() == 3)
            self->slot7(id);
        else
            self->slot8(id);
        return 1;
    }

    case 6:
    case 7:
    case 8:
    case 15:
    case 16:
    case 18: {
        Arg arg;
        if (!cmd->getArg(&arg, 0))
            return 1;

        float value;
        if (arg.type() == 1)
            value = arg.real();
        else if (arg.type() == 5)
            value = soValueAccesser::getValueFloat(acc, arg.value(), 0);
        else
            return 1;

        unsigned long id = 0;
        Arg target;
        if (!cmd->getArg(&target, 1))
            return 1;

        if (target.type() != 0) {
            if (target.type() == 5)
                id = target.value();
            else
                return 1;
        }

        if (cmd->type() == 6)
            self->slot13(value, id);
        else if (cmd->type() == 7)
            self->slot15(value, id);
        else if (cmd->type() == 8)
            self->slot16(value, id);
        else if (cmd->type() == 15) {
            Module* module = (Module*)self->modules[(id >> 28) & 15];
            module->slot16(value, id & 0xffffff);
        } else if (cmd->type() == 16) {
            Module* module = (Module*)self->modules[(id >> 28) & 15];
            module->slot17(value, id & 0xffffff);
        } else {
            if (value < lbl_27_rodata_CD0)
                value = -value;
            self->slot13(value, id);
        }
        return 1;
    }

    case 10:
    case 11: {
        unsigned long id;
        Arg arg;
        if (!cmd->getArg(&arg, 0))
            return 1;

        if (arg.type() != 0) {
            if (arg.type() == 5)
                id = arg.value();
            else
                return 1;
        }

        if (cmd->type() == 10)
            self->slot18(id);
        else
            self->slot19(id);
        return 1;
    }

    case 5: {
        const List args = cmd->args();

        int first;
        if (args.get(0).type() == 0)
            first = args.get(0).value();
        else if (args.get(0).type() == 5)
            first = soValueAccesser::getValueInt(acc, args.get(0).value(), 0);
        else
            return 1;

        args.get(1);
        int second;
        if (args.get(1).type() == 0)
            second = args.get(1).value();
        else if (args.get(1).type() == 5)
            second = soValueAccesser::getValueInt(acc, args.get(1).value(), 0);
        else
            return 1;

        unsigned long id = 0;
        Arg target = args.get(2);
        if (target.type() != 0) {
            if (target.type() == 5)
                id = target.value();
            else
                return 1;
        }

        self->slot6(first, second, id);
        return 1;
    }

    case 9: {
        const List args = cmd->args();

        float first;
        if (args.get(0).type() == 1)
            first = args.get(0).real();
        else if (args.get(0).type() == 5)
            first = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
        else
            return 1;

        float second;
        if (args.get(1).type() == 1)
            second = args.get(1).real();
        else if (args.get(1).type() == 5)
            second = soValueAccesser::getValueFloat(acc, args.get(1).value(), 0);
        else
            return 1;

        unsigned long id = 0;
        Arg target = args.get(2);
        if (target.type() != 0) {
            if (target.type() == 5)
                id = target.value();
            else
                return 1;
        }

        self->slot14(first, second, id);
        return 1;
    }

    case 12:
        self->slot22(2);
        return 1;
    }

    return 0;
}
