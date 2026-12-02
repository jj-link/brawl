#pragma force_active on
#pragma opt_unroll_loops on
#pragma ppc_unroll_speculative on
#pragma ppc_unroll_factor_limit 2
#pragma ppc_unroll_instructions_limit 256
struct Src { char pad[0x7c]; float* a[2]; };
struct Dst { char pad[0x10]; float* p[0x20]; };
static inline void fill(Dst* o, float* v, int base, int ex) {
    o->p[base] = v;
    o->p[base + 1] = v + 1;
    o->p[base + 2] = v + 2;
    o->p[base + 3] = v + 3;
    o->p[base + 4] = v + 6;
    o->p[base + 5] = v + 7;
    o->p[base + 6] = v + 8;
    o->p[base + 7] = v + 9;
    o->p[base + 8] = v + 12;
    o->p[ex] = v + 4;
    o->p[ex + 1] = v + 5;
    o->p[ex + 2] = v + 10;
    o->p[ex + 3] = v + 11;
}
extern "C" void fn_27_3841C0(Dst* d, Src* s) {
    for (int i = 0; i != 2; ++i) {
        float* v;
        if (i == 0) v = s->a[0];
        else v = s->a[1];
        fill(d, v, i * 10, 20 + i * 5);
    }
}