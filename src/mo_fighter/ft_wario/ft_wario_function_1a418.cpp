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
extern KirbyGlobals lbl_110_bss_3D8;
void fn_110_C79C(void*, unsigned int, unsigned int);
void* fn_110_1A480(void**);
void* fn_110_1A3D8(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_110_1A418() {
    KirbyGlobals* base = &lbl_110_bss_3D8;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_110_C79C(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_110_C79C(&base->second, 0xFF, 1);
    fn_110_1A480(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_110_1A3D8, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_110_1A418_ctor = (void*)fn_110_1A418;
