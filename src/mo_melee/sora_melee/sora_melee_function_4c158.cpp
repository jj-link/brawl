#include <so/so_value_accesser.h>
#pragma force_active on

// Partial match: the generated code does not exactly match the original.

extern float lbl_27_rodata_50C;
extern float lbl_27_rodata_510;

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
    float fvalue() const {
        return null == 1 ? lbl_27_rodata_50C : (float)p->data / lbl_27_rodata_510;
    }
};

struct ListBase {
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;
    virtual int size() const;
    virtual int isEnd() const;
    virtual void v5();
    virtual void advance() const;

    char data[12];

    Arg get(int i) const {
        return Arg(at(i));
    }
};

struct List : ListBase {
    void next() const { advance(); }
};

struct Cmd {
    virtual void v0();
    virtual signed char group();
    virtual signed char type();
    virtual int count();
    virtual void v4();
    virtual List args();
};

struct FnParam {
    float f0;
    float f1;
    float f2;
    float f3;
    unsigned long w0a : 9;
    unsigned long w0b : 9;
    unsigned long w0c : 10;
    unsigned long w0d : 3;
    unsigned long : 1;
    unsigned long w1a : 4;
    unsigned long w1b : 2;
    unsigned long w1c : 1;
    unsigned long : 25;
};

class FnObj {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int);
    virtual void slot6(int, float*);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9(int, float);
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
    virtual int valid(signed char);

    void applyFloat(int v, const Arg& b) { slot9(v, b.fvalue()); }
    void applyFloatV(int v, Arg b) { slot9(v, b.fvalue()); }
};

inline void applyF(FnObj* s, int v, const Arg& b) { s->slot9(v, b.fvalue()); }

inline int handle12(FnObj* self, Arg a) {
    if (a.type() != 0) return 1;
    self->slot5(a.value());
    return 1;
}

extern "C" int fn_27_4C158(FnObj* self, Cmd* cmd, soModuleAccesser* acc) {
    FnParam p;

    if (!self->valid(cmd->group())) return 0;
    if (cmd->type() <= -1 || cmd->type() >= 0x30) return 0;

    switch (cmd->type()) {
    case 10: {
        const List args = cmd->args();
        int v31 = args.get(0).value();
        args.next();

        p.w0a = args.get(0).value();
        args.next();
        p.f3 = args.get(0).fvalue();
        args.next();
        p.f0 = args.get(0).fvalue();
        args.next();
        p.f1 = args.get(0).fvalue();
        args.next();
        p.f2 = args.get(0).fvalue();
        args.next();

        Arg g = args.get(0);
        const ArgData* dp;
        unsigned char dn;
        if (g.type() == 5) {
            p.w0b = soValueAccesser::getValueInt(acc, g.value(), 0);
            args.next();
            Arg h = args.get(0);
            dp = h.p;
            dn = h.null;
        } else {
            p.w0b = g.value();
            args.next();
            Arg h = args.get(0);
            dp = h.p;
            dn = h.null;
        }
        p.w0d = dn == 1 ? 0 : dp->data;

        args.next();
        p.w0c = 3;
        int flag = 0;
        if (args.isEnd() == 0) {
            int jv = args.get(0).value();
            if (jv != 0) p.w0c &= ~jv;
            args.next();
            if (args.isEnd() == 0) {
                if (args.get(0).boolean() == true) flag = 1;
            }
        }

        p.w1a = 9;
        p.w1b = 0;
        p.w1c = flag;
        self->slot6(v31, &p.f0);
        return 1;
    }
    case 12: {
        List args = cmd->args();
        const Arg& a = args.get(0);
        if (a.type() != 0) return 1;
        self->slot5(a.value());
        return 1;
    }
    case 13:
        self->slot4();
        return 1;
    case 11: {
        List args = cmd->args();
        const Arg& a = args.get(0);
        if (a.type() != 0) return 1;
        args.next();
        const Arg& b = args.get(0);
        if (b.type() != 1) return 1;
        int v = a.value();
        self->slot9(v, b.null == 1 ? lbl_27_rodata_50C : (float)b.p->data / lbl_27_rodata_510);
        return 1;
    }
    }

    return 0;
}
