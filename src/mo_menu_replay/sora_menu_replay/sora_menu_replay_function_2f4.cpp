#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_7_data_0[];
extern s8 lbl_7_bss_8;
extern char lbl_7_rodata_0[];
void fn_6_1260(void*, void*);
void fn_6_1CC0(void*, void*, int);
void fn_1_8E0C(char*, int, int);
}

struct Base {
    char pad[0x3c];
};

struct Data {
    char pad[0x104];
    char sub[0x60];
    char pad164[0x1ba8];
    void* field;
};

struct Names {
    char a[0x44];
    char b[0x44];
    char c[0x44];
};

struct GlobalData {
    char firstChain[8];
    char pad[0x98];
    Names names;
};

struct Menu : Base {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29();
    virtual void f32(int);
    virtual void f33(const char*, int, Data*);
    char pad40[0x16c];
    Data* data;
};

#pragma push
#pragma opt_propagation off
static inline Names& RefNames(Names& value) { return value; }
static inline Names* PtrNames(Names* value) { return value; }
extern "C" void fn_7_2F4(Menu* self) {
    Names* n;
    char* base;
    char (GlobalData::*first)[8] = &GlobalData::firstChain;
    Names GlobalData::*second = &GlobalData::names;
    char (Names::*b)[0x44] = &Names::b;
    base = lbl_7_data_0;
    fn_6_1260(self, &(((GlobalData*)base)->*first));
    if (lbl_7_bss_8 == 0) {
        base[0xa0] = 0;
        strcat(base + 0xa0, base + 0x16c);
        Names* const& names = &(((GlobalData*)base)->*second);
        (names->*b)[0] = 0;
        strcat(names->*b, base + 0x184);
        names->c[0] = 0;
        strcat(names->c, base + 0x19c);
        lbl_7_bss_8 = 1;
    }
    self->f33(base + 0xa0, 3, self->data);
    fn_6_1CC0(self, lbl_7_rodata_0, 1);
    fn_1_8E0C((char*)self->data->field, (int)((char*)self->data + 0x104), 0x1e);
    self->f32(2);
}
#pragma pop
