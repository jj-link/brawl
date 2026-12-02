#include <types.h>
#pragma force_active on
#pragma pool_data off

extern "C" u32 fn_27_37C78(void* self);
extern "C" const float lbl_27_rodata_4E8;
extern "C" const float lbl_27_rodata_4EC;

struct ArgData {
    int type;
    int data;
};

struct Arg {
    const ArgData* p;
    unsigned char null;

    Arg(const ArgData* q) : p(q), null(0) {}

    int type() const { return null == 1 ? -1 : p->type; }
    int value() const { return null == 1 ? 0 : p->data; }
    bool boolean() const { return null == 1 ? false : p->data != 0; }
    float scaled() const {
        return null == 1 ? lbl_27_rodata_4E8 : (float)p->data / lbl_27_rodata_4EC;
    }
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;
    virtual void v3();
    virtual int size() const;
    virtual void v5();
    virtual void pop() const;

    char data[12];

    Arg get(int i) const {
        Arg a(at(i));
        return a;
    }
};

struct Cmd {
    virtual void v0();
    virtual signed char group() const;
    virtual signed char type() const;
    virtual void v3();
    virtual void v4();
    virtual List args() const;
};

struct Params {
    int a;
    int b;
    float f[4];
    int flags;
    int pad;
    float g[7];
    union {
        u32 bits;
        struct {
            u32 count : 9;
            u32 enabled : 1;
            u32 rest : 22;
        } fields;
    };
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
    virtual void slot8(int, float*, u32);
    virtual void slot9(Params*, u32);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(int, int, int);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20(int, u32);
    virtual void slot21(int, u32);
    virtual void slot22(int, int, float);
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
    virtual void slot48();
    virtual int slot49(signed char);
};

inline const List* listRef(const List& args) {
    return &args;
}

#define ap listRef(args)

extern "C" int fn_27_49C60(Object_vptr_0* self, Cmd* cmd) {
    Params p;

    if (!self->slot49(cmd->group())) {
        return 0;
    }
    if (cmd->type() <= -1 || cmd->type() >= 0x30) {
        return 0;
    }

    List args = cmd->args();
    bool invalid = ap->size() == 1;
    if (!invalid) invalid = ap->get(0).type() != 0;
    if (!invalid) invalid = ap->get(0).value() != fn_27_37C78((char*)self + 0x28);
    if (invalid) return 0;
    ap->pop();

    switch (cmd->type()) {
    case 23:
    case 24: {
        u32 v28 = ap->get(0).value();
        ap->pop();
        u32 v31 = 0;
        if (ap->size() == 0) {
            v31 = ap->get(0).value();
            ap->pop();
        }
        int v30 = 1;
        if (cmd->type() == 0x18) {
            v30 = 0;
        }
        self->slot13(v28, v30, v31);
        return 1;
    }
    case 28: {
        bool b = ap->get(0).boolean();
        ap->pop();
        u32 v28 = 0;
        if (ap->size() == 0) {
            v28 = ap->get(0).value();
            ap->pop();
        }
        self->slot21(b, v28);
        return 1;
    }
    case 29: {
        bool b = ap->get(0).boolean();
        ap->pop();
        int v28 = 0;
        if (ap->size() == 0) {
            v28 = ap->get(0).value();
            ap->pop();
        }
        self->slot22(b, 0, (float)v28);
        return 1;
    }
    case 30: {
        bool b = ap->get(0).boolean();
        ap->pop();
        u32 v28 = 0;
        if (ap->size() == 0) {
            v28 = ap->get(0).value();
            ap->pop();
        }
        self->slot20(b, v28);
        return 1;
    }
    case 31:
        self->slot33();
        return 1;
    case 32:
    case 36: {
        p.a = 0;
        p.b = 0;
        p.f[0] = lbl_27_rodata_4E8;
        p.f[1] = lbl_27_rodata_4E8;
        p.f[2] = lbl_27_rodata_4E8;
        p.f[3] = lbl_27_rodata_4E8;
        p.flags &= 0x7FFFFFFF;

        u32 v31 = ap->get(0).value();
        ap->pop();
        p.fields.count = ap->get(0).value();
        ap->pop();
        p.g[6] = ap->get(0).scaled();
        ap->pop();
        p.g[0] = ap->get(0).scaled();
        ap->pop();
        p.g[1] = ap->get(0).scaled();
        ap->pop();
        p.g[2] = ap->get(0).scaled();
        ap->pop();
        p.g[3] = ap->get(0).scaled();
        ap->pop();
        p.g[4] = ap->get(0).scaled();
        ap->pop();
        p.g[5] = ap->get(0).scaled();
        ap->pop();
        p.fields.enabled = 1;

        if (cmd->type() == 0x24) {
            p.f[0] = ap->get(0).scaled();
            ap->pop();
            p.f[1] = ap->get(0).scaled();
            ap->pop();
            p.f[2] = ap->get(0).scaled();
            ap->pop();
            bool b = ap->get(0).boolean();
            ap->pop();
            if (b == true) {
                p.flags |= 0x80000000;
            }
            p.f[3] = ap->get(0).scaled();
            ap->pop();
        }

        u32 v28 = 0;
        if (ap->size() == 0) {
            v28 = ap->get(0).value();
            ap->pop();
        }
        self->slot8(v31, p.g, v28);
        if (cmd->type() == 0x24) {
            self->slot9(&p, v28);
        }
        self->slot13(v31, 1, v28);
        return 1;
    }
    }
    return 0;
}
