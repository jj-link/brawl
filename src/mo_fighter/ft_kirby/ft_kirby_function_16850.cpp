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
    Reg reg;
    void* object;
};
extern KirbyGlobals lbl_96_bss_CA0;
void fn_96_16144(void*, unsigned int, unsigned int);
void* fn_96_168B8(void**);
void* fn_96_16810(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_96_16850() {
    KirbyGlobals* base = &lbl_96_bss_CA0;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_96_16144(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_96_16144(&base->second, 0xFF, 1);
    fn_96_168B8(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_96_16810, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_96_16850_ctor = (void*)fn_96_16850;
