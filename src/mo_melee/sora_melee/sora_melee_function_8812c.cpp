#include <so/so_value_accesser.h>

#pragma force_active on

extern "C" const float lbl_27_rodata_B80;
extern "C" float lbl_27_rodata_B84;
extern "C" char lbl_27_data_1F88[];

struct ArgData {
    int type;
    int value;
};

struct Arg {
    const ArgData* data;
    unsigned char null;

    Arg() : data(0), null(0) {}
    Arg(const ArgData* p) : data(p), null(0) {}

    int type() const {
        return null == 1 ? -1 : data->type;
    }

    int value() const {
        return null == 1 ? 0 : data->value;
    }

    bool boolean() const {
        return null == 1 ? false : data->value != 0;
    }

    float real() const {
        return null == 1 ? lbl_27_rodata_B80
                         : (float)data->value / lbl_27_rodata_B84;
    }
};

inline float assignReal(Arg arg, float value) {
    return arg.null == 1 ? value : (float)arg.data->value / lbl_27_rodata_B84;
}

struct Id {
    short v;
    short pad;
};

struct ArgsIface {
    virtual void slot0();
    virtual void slot1();
    virtual const ArgData* at(int);
    virtual int count();
};

struct Args {
    virtual void slot0();
    virtual void slot1();
    virtual const ArgData* at(int) const;
    virtual int count();

    int data[3];

    const Arg get(int i) const {
        return Arg(at(i));
    }
};

struct Command {
    virtual void slot0();
    virtual signed char group();
    virtual signed char type();
    virtual void slot3();
    virtual void slot4();
    virtual Args args();
    virtual bool getArg(Arg*, int);
    virtual void slot7();
    virtual unsigned int slot8();
};

struct Entry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void clear();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void enable();
    virtual void disable();

    unsigned char pad;
    signed char flags;
    unsigned char active;
};

struct EntryRef {
    Entry* entry;
};

struct EntryList {
    virtual void slot0();
    virtual EntryRef* get(int);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual bool contains(int);
};

struct Vector3 {
    float x;
    float y;
    float z;

    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Owner {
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
    virtual void activateAll();
    virtual void deactivateAll();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void setEnabled(bool, short*);
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void setValue(int, int);
    virtual void slot22();
    virtual void setPosition(const Vector3&, soModuleAccesser*);
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual bool accepts(signed char);

    char pad[0x10];
    EntryList* entries;
    int field18;
    int field1c;
};

struct EvaluatedArgs {
    void* vtable;
    int data0;
    int data1;
    int data2;
    int context;
    unsigned char flag;

    EvaluatedArgs(int value, const Args& args) {
        data0 = args.data[0];
        vtable = lbl_27_data_1F88;
        data1 = args.data[1];
        data2 = args.data[2];
        if (data1 == 0)
            data2 = 0;
        context = value;
        flag = 0;
    }
};

extern "C" float fn_27_736B8(EvaluatedArgs*, int);
extern "C" void fn_27_87868(Owner*, short*);

extern "C" int fn_27_8812C(
    Owner* self, Command* command, soModuleAccesser* moduleAccesser
) {
    if (!self->accepts(command->group()))
        return 0;

    if (command->type() <= -1 || command->type() >= 12)
        return 0;

    switch (command->type()) {
    case 0: {
        Arg arg;
        if (!command->getArg(&arg, 0))
            return 1;

        int value;
        if (arg.type() == 0)
            value = arg.value();
        else if (arg.type() == 5)
            value = soValueAccesser::getValueInt(
                moduleAccesser, arg.value(), 0
            );
        else
            return 1;

        self->setValue(value, self->field1c);
        return 1;
    }

    case 1: {
        EvaluatedArgs evaluated(self->field1c, command->args());

        float z = lbl_27_rodata_B80;
        if (((Args*)&evaluated)->count() >= 3)
            z = fn_27_736B8(&evaluated, 2);

        float y = fn_27_736B8(&evaluated, 1);
        self->setPosition(
            Vector3(fn_27_736B8(&evaluated, 0), y, z), moduleAccesser
        );
        return 1;
    }

    case 2:
    case 3: {
        Arg arg;
        if (command->slot8() == 1) {
            Id id;
            id.v = -1;
            fn_27_87868(self, &id.v);
            return 1;
        }

        if (!command->getArg(&arg, 0) || arg.type() != 0)
            return 1;

        if (command->type() == 2) {
            if (!self->entries->contains(arg.value()))
                return 1;
            self->entries->get(arg.value())->entry->clear();
        } else {
            Id id;
            id.v = arg.value();
            fn_27_87868(self, &id.v);
        }
        return 1;
    }

    case 8: {
        const Args args = command->args();
        float z = lbl_27_rodata_B80;

        if (((ArgsIface*)&args)->count() >= 3) {
            z = args.get(2).real();

            if (((ArgsIface*)&args)->count() >= 4) {
                Id id;
                id.v = args.get(3).value();
                fn_27_87868(self, &id.v);
            } else {
                Id id;
                id.v = -1;
                fn_27_87868(self, &id.v);
            }
        } else {
            Id id;
            id.v = -1;
            fn_27_87868(self, &id.v);
        }

        float px = args.get(0).real();
        float py = args.get(1).real();
        self->setPosition(Vector3(px, py, z), moduleAccesser);
        return 1;
    }

    case 4:
    case 5:
    case 6:
    case 7: {
        Arg arg;
        if (!command->getArg(&arg, 0) || arg.type() != 0)
            return 1;

        int id = arg.value();
        switch (command->type()) {
        case 4:
            if (!self->entries->contains(id))
                return 1;
            self->entries->get(id)->entry->flags |= 0x80;
            return 1;

        case 5:
            if (!self->entries->contains(id))
                return 1;
            self->entries->get(id)->entry->flags &= ~0x80;
            return 1;

        case 6:
            if (id != -1) {
                if (!self->entries->contains(id))
                    return 1;
                Entry* e = self->entries->get(id)->entry;
                e->active = 1;
            } else {
                self->activateAll();
            }
            return 1;

        case 7:
            if (id != -1) {
                if (!self->entries->contains(id))
                    return 1;
                Entry* e = self->entries->get(id)->entry;
                e->active = 0;
            } else {
                self->deactivateAll();
            }
            return 1;
        }
        return 1;
    }

    case 9:
    case 10: {
        Arg arg;
        if (!command->getArg(&arg, 0) || arg.type() != 0)
            return 1;

        int id = arg.value();
        if (!self->entries->contains(id))
            return 1;

        if (command->type() == 9)
            self->entries->get(id)->entry->enable();
        else
            self->entries->get(id)->entry->disable();
        return 1;
    }

    case 11: {
        Arg enabled;
        if (!command->getArg(&enabled, 0) || enabled.type() != 3)
            return 1;

        Arg arg;
        if (!command->getArg(&arg, 1) || arg.type() != 0)
            return 1;

        Id id;
        id.v = arg.value();
        self->setEnabled(enabled.boolean(), &id.v);
        return 1;
    }
    }

    return 0;
}
