#include <types.h>
#include <revolution/OS/OSFastCast.h>
#include <orch_helpers.h>
#pragma force_active on

extern const f32 lbl_805A31B0;
extern const f32 lbl_805A31B4;
extern const f32 lbl_805A31B8;

struct Key {
    f32 time;
    f32 value;
    f32 tangent;
};

struct Curve {
    u16 count;
    u16 pad;
    f32 scale;
    Key keys[1];
};

inline f32 Hermite(f32 v0, f32 t0, f32 v1, f32 t1, f32 d, f32 inv) {
    f32 s = d * inv;
    f32 s_1 = s - lbl_805A31B0;
    return v0 + s * (s * ((lbl_805A31B4 * s - lbl_805A31B8) * (v0 - v1))) + (d * s_1) * ((s_1 * t0) + (s * t1));
}

extern "C" f32 fn_80193080(const Curve* c, const f32 t) {
    u16 n;
    f32 t0;
    const Key* last;
    f32 diff;
    u16 idx;
    const Key* p;

    n = c->count;
    t0 = c->keys[0].time;
    last = &c->keys[n - 1];
    if (t <= t0)
        return c->keys[0].value;
    if (last->time <= t)
        return last->value;

    u16 cnt = n;
    diff = t - t0;
    idx = __OSf32tou16(c->scale * (diff * __OSu16tof32(&cnt)));
    p = &c->keys[idx];

    if (t < p->time) {
        do {
            p--;
        } while (t < p->time);
    } else {
        do {
            p++;
        } while (p->time <= t);
        p--;
    }

    if (p->time == t)
        return p->value;

    f32 tm = t - p->time;
    f32 dt = p[1].time - p->time;
    return Hermite(p->value, p->tangent, p[1].value, p[1].tangent, tm, nw4r::math::FInv(dt));
}
