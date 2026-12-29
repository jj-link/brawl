#pragma force_active on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma scheduling off
extern "C" {
struct Reg {
    void* next;
    void* obj;
    void* dtor;
};
struct KirbyGlobals {
    unsigned char first[8];
    unsigned char second[8];
    unsigned char padding[4];
    Reg reg;
    void* object;
};
extern KirbyGlobals lbl_100_bss_258;
void fn_100_10D90(void*, unsigned int, unsigned int);
void* fn_100_10D9C(void**);
void* fn_100_F318(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_100_10D28() {
    KirbyGlobals* base = &lbl_100_bss_258;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_100_10D90(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_100_10D90(&base->second, 0xFF, 1);
    fn_100_10D9C(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_100_F318, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_100_10D28_ctor = (void*)fn_100_10D28;
