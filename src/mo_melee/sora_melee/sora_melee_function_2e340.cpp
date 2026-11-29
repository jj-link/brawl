#pragma force_active on

struct V2 { float x; float y; };
struct V3 { float x; float y; float z; };
struct IntPair { int a; int b; };
union PairUnion { IntPair ip; V2 fp; };

#define V9(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); \
    virtual void p##3(); virtual void p##4(); virtual void p##5(); \
    virtual void p##6(); virtual void p##7(); virtual void p##8();
#define V10(p) V9(p) virtual void p##9();

class Obj28 {
public:
    virtual void t0();
    virtual void* t1(int a);
};

class ObjA {
public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual int f9(int a, int b, void* c, void* d, int e, int f,
                   float g, float h, float i);
};

class Hdr {
public:
    int h0;
    int h1;
};

class Inner {
public:
    char pad[0xC];
    void* unkC;
};

class Mid {
public:
    char pad[0xD8];
    Inner* unkD8;
};

class Self : public Hdr {
public:
    V9(s0)
    virtual void setPos(V3* p, int c);
    V10(s1)
    V10(s2)
    V10(s3)
    V10(s4)
    V10(s5)
    V10(s6)
    V10(s7)
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual IntPair getV(int arg);
    char pad1[0x28 - 0xC];
    Obj28* unk28;
    char pad2[0x44 - 0x2C];
    ObjA* unk44;
    char pad3[0x54 - 0x48];
    Mid* unk54;
};

extern const float lbl_27_rodata_3C4;
extern "C" void fn_27_3030C(void* p, unsigned long v);

extern "C" int fn_27_2E340(Self* self, float f1, float f2, float f3, int arg1,
                           int arg2, int arg3, int arg4) {
    void* p = self->unk28->t1(arg3);
    fn_27_3030C(p, 1);
    int r31 = self->unk44->f9(arg2, arg1, self->unk54->unkD8->unkC, self,
                              arg3, arg4, f1, f2, f3);
    PairUnion u;
    u.ip = self->getV(arg3);
    V3 pos;
    pos.y = u.fp.y;
    pos.x = u.fp.x;
    pos.z = lbl_27_rodata_3C4;
    self->setPos(&pos, arg3);
    return r31;
}
