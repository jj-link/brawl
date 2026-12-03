#include <types.h>

#pragma force_active on

extern "C" char lbl_25_data_278[];
extern const f32 lbl_25_rodata_24;

struct Params {
    f32 x, y, z, w;
    char* name;

    Params(const Params& p) : name(lbl_25_data_278) { *this = p; }
    Params(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d), name(lbl_25_data_278) {}
    Params copy() const { return Params(x, y, z, w); }
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    Params& operator=(const Params& p) {
        x = p.x;
        y = p.y;
        z = p.z;
        w = p.w;
        return *this;
    }
};

struct State {
    u8 initialized;
    u8 one;
    f32 val4;
    f32 val8;
    Params mid;
    Params end;
    Params current;
};

extern "C" void fn_25_DC0(State* o, Params initial, Params final, f32 f) {
    const Params* a = &initial;
    const Params* b = &final;
    if (o->initialized) {
        o->one = 1;
        o->val4 = lbl_25_rodata_24;
        o->val8 = f;
        o->mid = *a;
        o->end = *b;
        o->current = *a;
    }
}
