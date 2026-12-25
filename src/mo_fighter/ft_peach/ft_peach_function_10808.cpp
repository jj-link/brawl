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
extern KirbyGlobals lbl_103_bss_1D8;
void fn_103_10870(void*, unsigned int, unsigned int);
void* fn_103_1087C(void**);
void* fn_103_107C8(void*, short);
void* __register_global_object(void*, void*, void*);

void fn_103_10808() {
    KirbyGlobals* base = &lbl_103_bss_1D8;
    unsigned char (KirbyGlobals::*first)[8] = &KirbyGlobals::first;
    fn_103_10870(first ? &(base->*first) : &base->first, 0xFF, 0);
    fn_103_10870(&base->second, 0xFF, 1);
    fn_103_1087C(&base->object);
    __register_global_object((void*)&base->object, (void*)fn_103_107C8, &base->reg);
}
}

__declspec(section ".ctors") extern void* const fn_103_10808_ctor = (void*)fn_103_10808;
