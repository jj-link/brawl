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
extern KirbyGlobals lbl_115_bss_288;
void fn_115_E708(void*, unsigned int, unsigned int);
void* fn_115_ECA8(void**);
void* fn_115_EC00(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_115_EC40() {
    KirbyGlobals* base = &lbl_115_bss_288;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_115_E708(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_115_E708(&base->second, 0xFF, 1);
    fn_115_ECA8(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_115_EC00, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_115_EC40_ctor = (void*)fn_115_EC40;
