#pragma force_active on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma scheduling off

extern "C" {
struct Globals {
    unsigned int first[2];
    unsigned int second[8];
    int third[2];
};
extern Globals lbl_41_bss_1D8;
void fn_41_C614(unsigned int*, unsigned int, unsigned int);
void fn_41_34784(int*, int, int);
void fn_41_34728() {
    Globals* base = &lbl_41_bss_1D8;
    unsigned int (Globals::*member)[2] = &Globals::first;
    fn_41_C614(member ? base->*member : base->first, 0xFF, 0);
    fn_41_C614(base->second, 0xFF, 1);
    fn_41_34784(base->third, 2, 0);
}
}

__declspec(section ".ctors") extern void* const fn_41_34728_ctor = (void*)fn_41_34728;
