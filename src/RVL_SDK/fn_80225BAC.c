#include <types.h>
#define PSMTXMultVec fn_801ECD70
#include <revolution/MTX/mtxvec.h>
#pragma force_active on
#undef PSMTXMultVec

typedef Vec Vec3;

typedef struct Obj {
    u8 pad0[0x0c];
    Vec3 pos;
    f32 len1;
    f32 len2;
    u8 pad20[0x48];
    Vec3 pos2;
    f32 len3;
    f32 len4;
    u8 pad7c[0x20];
    f32 thr;
    f32 scale;
    u8 padA4[0x400];
    Vec3 tgt;
    u8 pad4b0[0x2c];
    f32 mulX;
    f32 mulZ;
    f32 mulY;
    f32 mulX2;
    f32 mulZ2;
    f32 mulY2;
    u8 pad4f4[0x32];
    u8 flag526;
} Obj;

typedef struct Arg {
    u8 pad0[2];
    s16 s2;
    s16 s4;
    s16 s6;
    u8 pad8[0x20];
    u8 f28;
    s8 f29;
    s16 s2a;
    s16 s2c;
    s16 s2e;
    u8 pad30[6];
    u8 type;
} Arg;

extern void fn_802258F4(Obj *);
extern void fn_80225A88(Obj *);
extern double fn_80400D94(double);
extern Mtx lbl_804FB460;
extern f32 lbl_8059ED74;
extern f32 lbl_8059ED78;
extern const f32 lbl_805A39E8;
extern const f32 lbl_805A39F8;

static inline f32 clamp(f32 v, f32 lim) {
    if (v < lbl_805A39E8) {
        lim = -lim;
        if (v < lim)
            return lim;
    } else if (v > lim) {
        return lim;
    }
    return v;
}

static inline void approach(Obj *o, f32 *cur, f32 tgt) {
    f32 d = tgt - *cur;
    f32 a;
    if (d < lbl_805A39E8) {
        a = -d;
    } else {
        a = d;
    }
    if (a >= o->thr) {
        a = lbl_805A39F8;
    } else {
        a /= o->thr;
        a *= a;
        a *= a;
    }
    a *= o->scale;
    *cur += a * d;
}

static inline void update(Obj *o, Vec3 *pos, Vec3 *tgt, f32 *len, f32 *dlen) {
    Vec3 old;
    old = *pos;
    approach(o, &pos->x, tgt->x);
    approach(o, &pos->y, tgt->y);
    approach(o, &pos->z, tgt->z);
    *len = (f32)fn_80400D94(pos->z * pos->z + (pos->x * pos->x + pos->y * pos->y));
    old.x = old.x - pos->x;
    old.y = old.y - pos->y;
    old.z = old.z - pos->z;
    *dlen = (f32)fn_80400D94(old.z * old.z + (old.x * old.x + old.y * old.y));
}

static inline void update_primary(Obj *o) {
    Vec3 old;
    old = o->pos;
    {
        f32 a;
        f32 d;
        d = o->tgt.x - o->pos.x;
        if (d < lbl_805A39E8)
            a = -d;
        else
            a = d;
        if (a >= o->thr) {
            a = lbl_805A39F8;
        } else {
            a /= o->thr;
            a *= a;
            a *= a;
        }
        a *= o->scale;
        o->pos.x += a * d;
    }
    {
        f32 a;
        f32 d = o->tgt.y;
        f32 m = o->pos.y;
        d -= m;
        if (d < lbl_805A39E8)
            a = -d;
        else
            a = d;
        if (a >= o->thr) {
            a = lbl_805A39F8;
        } else {
            a /= o->thr;
            a *= a;
            a *= a;
        }
        a *= o->scale;
        o->pos.y += a * d;
    }
    {
        f32 a;
        f32 d = o->tgt.z;
        d -= o->pos.z;
        if (d < lbl_805A39E8)
            a = -d;
        else
            a = d;
        if (a >= o->thr) {
            a = lbl_805A39F8;
        } else {
            a /= o->thr;
            a *= a;
            a *= a;
        }
        a *= o->scale;
        o->pos.z += a * d;
    }
    o->len1 = (f32)fn_80400D94(o->pos.z * o->pos.z + (o->pos.x * o->pos.x + o->pos.y * o->pos.y));
    old.x = old.x - o->pos.x;
    old.y = old.y - o->pos.y;
    old.z = old.z - o->pos.z;
    o->len2 = (f32)fn_80400D94(old.z * old.z + (old.x * old.x + old.y * old.y));
}

void fn_80225BAC(Obj *self, Arg *arg) {
    Vec3 tgt;

    switch (arg->type) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 7:
    case 8:
        break;
    default:
        return;
    }

    self->tgt.x = clamp((f32)(-arg->s2) * self->mulX, lbl_8059ED74);
    self->tgt.y = clamp((f32)(-arg->s6) * self->mulY, lbl_8059ED74);
    self->tgt.z = clamp((f32)arg->s4 * self->mulZ, lbl_8059ED74);
    update_primary(self);

    fn_802258F4(self);
    fn_80225A88(self);

    if (arg->f29 != 0 || arg->f28 != 1 ||
        ((u32)arg->type != 4 && (u32)arg->type != 5))
        return;

    tgt.x = clamp((f32)(-arg->s2a) * self->mulX2, lbl_8059ED78);
    tgt.y = clamp((f32)(-arg->s2e) * self->mulY2, lbl_8059ED78);
    tgt.z = clamp((f32)arg->s2c * self->mulZ2, lbl_8059ED78);
    if (self->flag526 != 0) {
        fn_801ECD70(lbl_804FB460, &tgt, &tgt);
    }
    update(self, &self->pos2, &tgt, &self->len3, &self->len4);
}
