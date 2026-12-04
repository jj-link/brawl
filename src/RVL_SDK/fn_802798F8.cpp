#pragma force_active on

class Class_80485F60 {
public:
    virtual void fn_80278AEC();
    virtual void fn_80279274();
    virtual void fn_802795DC();
    virtual void fn_80278ADC();
    virtual void fn_80279644();
    virtual void fn_80279724();
    virtual void fn_80279308();
    virtual void fn_802793D4();
    virtual void fn_8027A1CC();
    virtual void fn_80279400();
    virtual void fn_8027917C();
    virtual void fn_802796AC();
    virtual void fn_8027A1A0();
    virtual void fn_802798F8();
    virtual void fn_80279BA4();
    virtual void fn_80279E10();
    virtual void fn_802706C0();
    virtual void fn_80279C1C();
    virtual void fn_80279918(void*);
};

struct Inner {
    char pad[16];
};

struct Arg {
    char pad[16];
    Inner* p;
};

extern "C" {
extern int lbl_805A0E88;
}

extern "C" void fn_802798F8(Class_80485F60* self, const Arg* a) {
    lbl_805A0E88 = 0;
    Inner* p = a->p;
    lbl_805A0E88 = 0;
    self->fn_80279918((char*)p + 0x10);
}
