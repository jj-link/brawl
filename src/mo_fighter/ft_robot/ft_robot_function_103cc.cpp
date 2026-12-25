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
extern KirbyGlobals lbl_120_bss_2E8;
void fn_120_CCF4(void*, unsigned int, unsigned int);
void* fn_120_10434(void**);
void* fn_120_1038C(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_120_103CC() {
    KirbyGlobals* base = &lbl_120_bss_2E8;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_120_CCF4(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_120_CCF4(&base->second, 0xFF, 1);
    fn_120_10434(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_120_1038C, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_120_103CC_ctor = (void*)fn_120_103CC;
