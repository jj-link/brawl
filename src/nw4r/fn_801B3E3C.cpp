#pragma force_active on

extern unsigned char lbl_8040ABC0[];

class SelfClass {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual unsigned int getRef();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
};

class NodeClass {
public:
    virtual int typeCheck(unsigned char**);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int check(int);
    char pad[0xe4];
    unsigned int member;
};

extern "C" int fn_801B3E3C(SelfClass* self, NodeClass* node) {
    bool f5 = 0;
    if (node) {
        unsigned char* type = lbl_8040ABC0;
        if (node->typeCheck(&type)) {
            f5 = 1;
        }
    }

    node = f5 ? node : 0;
    bool f4, f3, f2, f1;
    f5 = false;
    f1 = f2 = f3 = f4 = false;

    if (node) {
        if (node->member == self->getRef()) {
            f1 = 1;
        }
    }
    if (f1) {
        if (!node->check(2)) {
            f2 = true;
        }
    }
    if (f2) {
        if (node->check(3) == 0) {
            f3 = 1;
        }
    }
    if (f3) {
        if (node->check(4) == 0) {
            f4 = 1;
        }
    }
    if (f4) {
        if (node->check(5) == 0) {
            f5 = 1;
        }
    }

    return f5 == 0;
}
