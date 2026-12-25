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
extern KirbyGlobals lbl_27_bss_8250;
void fn_27_364EA0(void*, unsigned int, unsigned int);
void* fn_27_364EAC(void**);
void* fn_27_364DF8(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_27_364E38() {
    KirbyGlobals* base = &lbl_27_bss_8250;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_27_364EA0(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_27_364EA0(&base->second, 0xFF, 1);
    fn_27_364EAC(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_27_364DF8, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_27_364E38_ctor = (void*)fn_27_364E38;
