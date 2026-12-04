#pragma pool_data on
#pragma pool_fp_consts on
#pragma fp_constants merge

#include <so/so_value_accesser.h>
#include <types.h>

#pragma force_active on

struct Constants {
    float f0;
    float f1;
    float zero;
    float f3;
    float f4;
    float f5;
    float divisor;
    float pad;
    double bias;
};

extern "C" const Constants lbl_27_rodata_E00;

struct ArgData {
    s32 type;
    long data;
};

struct Arg {
    const ArgData* p;
    u8 null;
    Arg(const ArgData* q) : p(q), null(0) {}
    s32 type() const { return null == 1 ? -1 : p->type; }
    s32 value() const { return null == 1 ? 0 : p->data; }
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;
    virtual int size() const;
    char data[12];
    Arg get(int i) const { Arg a(at(i)); return a; }
    int count() const { return size(); }
};

struct Cmd {
    virtual void slot0();
    virtual signed char group();
    virtual signed char type();
    virtual void slot3();
    virtual void slot4();
    virtual List list();
};

struct Obj {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void enable(bool);
    virtual void slot5();
    virtual void set(float);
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
    virtual bool valid(signed char);
};

extern "C" bool fn_27_B6998(Obj* self, Cmd* cmd, soModuleAccesser* acc) {
    (void)4.0f;
    (void)100.0f;
    (void)0.0f;
    (void)1.5f;
    (void)0.5f;
    (void)10.0f;
    (void)60000.0f;

    if (!self->valid(cmd->group()))
        return false;

    if (cmd->type() <= -1 || cmd->type() >= 3)
        return false;

    switch (cmd->type()) {
    case 0:
        self->enable(true);
        return true;

    case 1:
        self->enable(false);
        return true;

    case 2: {
        const List list = cmd->list();
        float value;

        if (list.get(0).type() == 5) {
            value = soValueAccesser::getValueFloat(acc, list.get(0).value(), 0);
        } else if (list.get(0).type() == 1) {
            Arg a = list.get(0);
            if (a.null == 1)
                value = 0.0f;
            else
                value = (float)(a.p->data) / 60000.0f;
        } else {
            return true;
        }

        self->set(value);
        return true;
    }

    default:
        return false;
    }
}