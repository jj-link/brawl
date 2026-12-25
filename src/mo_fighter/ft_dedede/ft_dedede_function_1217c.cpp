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
extern KirbyGlobals lbl_117_bss_300;
void fn_117_10DC8(void*, unsigned int, unsigned int);
void* fn_117_121E4(void**);
void* fn_117_120DC(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_117_1217C() {
    KirbyGlobals* base = &lbl_117_bss_300;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_117_10DC8(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_117_10DC8(&base->second, 0xFF, 1);
    fn_117_121E4(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_117_120DC, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_117_1217C_ctor = (void*)fn_117_1217C;
