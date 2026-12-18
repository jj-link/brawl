#pragma force_active on

extern "C" {
extern char lbl_27_data_3168[];
extern char lbl_27_bss_A0[];
void fn_27_30E60(void*, int);
void __register_global_object(void*, void*, void*);
}

struct GlobalObject {
    void* vtable;
};

extern GlobalObject lbl_27_bss_AC;

extern "C" void fn_27_30EA0(void) {
    lbl_27_bss_AC.vtable = 0;
    lbl_27_bss_AC.vtable = (void*)&lbl_27_data_3168;
    __register_global_object(&lbl_27_bss_AC, (void*)fn_27_30E60, lbl_27_bss_A0);
}

__declspec(section ".ctors") extern void* const fn_27_30EA0_ctor = (void*)fn_27_30EA0;
