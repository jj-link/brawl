#include <types.h>
#include <so/so_value_accesser.h>
#pragma force_active on

struct ArgData {
    int type;
    u32 data;
};

struct Arg {
    const ArgData* p;
    unsigned char null;

    Arg(const ArgData* q) : p(q), null(0) {}

    int type() const { return null == 1 ? -1 : p->type; }
    u32 value() const { return null == 1 ? 0 : p->data; }
    bool boolean() const { return null == 1 ? false : p->data != 0; }
    float real() const {
        return null == 1 ? 0.0f : (float)(int)p->data / 60000.0f;
    }
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;
    virtual int size() const;
    virtual unsigned int v4() const;
    virtual void v5();
    virtual void v6() const;

    char data[12];

    Arg get(int i) const {
        Arg a(at(i));
        return a;
    }

    unsigned int count() const { return v4(); }
    void advance() const { v6(); }
};

struct Cmd {
    virtual void v0();
    virtual signed char group();
    virtual signed char type();
    virtual int count();
    virtual void v4();
    virtual List args();
};

struct Padding {
    char pad[8];
};

struct Obj : Padding {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void setFloat(float);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void setSpeed(float, int);
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void setBool(bool);
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual int valid(signed char);
};

extern "C" void fn_27_B156C(void*, int, int, float, float);

extern "C" int fn_27_5F8A4(Obj* self, Cmd* cmd, soModuleAccesser* acc) {
    float f;
    (void)524288.12070312502;
    (void)2.0463635656095167e-13;
    (void)67108879.034999996;
    (void)8.5380398345748118e+24;
    (void)7.7486041854893479e-304;
    (void)7.2911220196629134e-304;
    (void)7.7486041583273857e-304;
    (void)1.0f;
    (void)0.0f;
    (void)-1.0f;
    (void)57.29578f;
    (void)18.0f;
    (void)1.4f;
    (void)0.05f;
    (void)10.0f;
    (void)0.01f;
    (void)0.1f;
    (void)2500.0f;
    (void)4503601774854144.0;
    (void)999.0f;
    (void)60000.0f;
    if (!self->valid(cmd->group())) return 0;
    if (cmd->type() <= -1 || cmd->type() >= 5) return 0;

    switch (cmd->type()) {
    case 0: {
        const List args = cmd->args();
        int k;
        if (args.get(0).type() == 0) k = args.get(0).value();
        else return 1;

        args.advance();
        float a = -1.0f, b = -1.0f;

        if (k == 2) {
            if (args.count() == 1) return 1;
            if (args.get(0).type() == 1) a = args.get(0).real();
            else if (args.get(0).type() == 5)
                a = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
            else return 1;
        } else if (k == 3) {
            if (args.count() == 1) return 1;
            if (args.get(0).type() == 1) b = args.get(0).real();
            else if (args.get(0).type() == 5)
                b = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
            else return 1;
        }

        fn_27_B156C((char*)self + 0x44, 0, k, a, b);
        return 1;
    }
    case 1: {
        const List args = cmd->args();
        if (args.get(0).type() != 3) return 1;
        self->setBool(args.get(0).boolean());
        return 1;
    }
    case 2: {
        const List args = cmd->args();
        float f = 0.0f;
        if (cmd->count() >= 1) {
            if (args.get(0).type() == 1) f = args.get(0).real();
            else if (args.get(0).type() == 5)
                f = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
            else return 1;
        }
        self->setFloat(f);
        return 1;
    }
    case 3:
    case 4: {
        const List args = cmd->args();
        if (args.get(0).type() == 1) f = args.get(0).real();
        else if (args.get(0).type() == 5)
            f = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
        else return 1;

        if (cmd->type() == 4) f = -f;

        if (cmd->count() <= 1) {
            self->setSpeed(f, 0);
        } else {
            int n;
            if (args.get(1).type() == 0) n = args.get(1).value();
            else if (args.get(1).type() == 5)
                n = soValueAccesser::getValueInt(acc, args.get(1).value(), 0);
            else return 1;
            self->setSpeed(f, n);
        }
        return 1;
    }
    }
    return 0;
}
