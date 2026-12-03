#pragma force_active on

typedef unsigned char u8;

struct Toggle {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3();
    virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7();
    virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11();
    virtual void n12(); virtual void n13(); virtual void n14(); virtual void n15();
    virtual void n16(); virtual void n17(); virtual void n18(); virtual void n19();
    virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23();
    virtual void n24(); virtual void n25(); virtual void n26(); virtual void n27();
    virtual void n28(); virtual void n29(); virtual void n30(); virtual void n31();
    virtual void n32(); virtual void n33(); virtual void n34(); virtual void n35();
    virtual void n36(); virtual void n37(); virtual void n38(); virtual void n39();
    virtual void n40(); virtual void n41(); virtual void n42(); virtual void n43();
    virtual void n44(); virtual void n45(); virtual void n46(); virtual void n47();
    virtual void n48();
    virtual void call(int);
};

struct Work {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3();
    virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7();
    virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11();
    virtual float get(int);
    virtual void set(float, int);
};

struct Query {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3();
    virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7();
    virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11();
    virtual void n12(); virtual void n13(); virtual void n14(); virtual void n15();
    virtual void n16(); virtual void n17(); virtual void n18(); virtual void n19();
    virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23();
    virtual void n24(); virtual void n25(); virtual void n26(); virtual void n27();
    virtual void n28(); virtual void n29(); virtual void n30(); virtual void n31();
    virtual void n32(); virtual void n33(); virtual void n34(); virtual void n35();
    virtual void n36(); virtual void n37(); virtual void n38(); virtual void n39();
    virtual void n40(); virtual void n41();
    virtual void* get(int, int);
};

struct Notify {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3();
    virtual void n4();
    virtual void call(int, bool, bool, int);
};

struct Base {
    int a, b;
};

struct CalcObj : Base {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual float call(float, float, void*, void*, int, int);
};

struct Enum {
    char pad0[0x38];
    CalcObj* calc;
    char pad1[0x28];
    Work* work;
    char pad2[0x20];
    Toggle* effect;
};

struct Acc {
    char pad[0xd8];
    Enum* e;
    CalcObj& getCalc() const { return *e->calc; }
    Work& getWork() const { return *e->work; }
};

struct Obj {
    char pad[0x60];
    Acc* acc;
};

extern "C" const float lbl_121_rodata_C;
extern "C" int fn_27_135848(void*, void*, float, void*, int, float, float, void*);

extern "C" int fn_121_A0E4(Obj* self, Query* a, float b, void* c, int d,
                          float e, float f, void* g) {
    if (d == 1) {
        (*(Toggle**)((u8*)*(void**)((u8*)g + 0xd8) + 0x88))->call(0x20);
        int x = *((u8*)c + 0x24);
        int index = 0x11000016;
        if (b > self->acc->getWork().get(index)) {
            void* q = a->get(x, *((u8*)c + 0x27));
            self->acc->getWork().set(b, index);
            self->acc->getWork().set(self->acc->getCalc().call(e, f, a, q, x, *((u8*)c + 0x27)), 0x11000017);
        }
        if (b > lbl_121_rodata_C) {
            (*(Notify**)((u8*)*(void**)((u8*)g + 0xd8) + 0x50))->call(0x1828, 0, 0, 0);
        }
    }
    return fn_27_135848(self, a, b, c, d, e, f, g);
}
