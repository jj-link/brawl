// The checker reported a 95.1% match with 120 differing lines.
#include <types.h>
#include <revolution/OS/OSFastCast.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_prng.h>
#include <mt/mt_trig.h>
#pragma force_active on

extern "C" void fn_48_98E8(void*, u32, int);
extern "C" float fn_801622C4(float);
extern const float lbl_48_rodata_48[];

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual float* slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96(u32, u32);
    virtual void slot97(u32, u32);
};

struct Ctrl {
    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 offset;
    u8 pad18;
    u8 flags;
    u8 kind;
    u8 subtype;
    u8 state;
    u8 mode;
    u8 pad1e[2];
    f32 timer;
    f32 pad24;
    f32 f28;
    f32 duration;
    f32 dx;
    f32 dy;
    u32 a;
    u32 b;
};

struct Render {
    char pad[0x54];
    u8 b80 : 1;
    u8 b40 : 1;
    u8 b20 : 1;
    u8 b10 : 1;
    u8 rest54 : 4;
    u8 c80 : 1;
    u8 c40 : 1;
    u8 c20 : 1;
    u8 c10 : 1;
    u8 rest55 : 4;
    char pad56[0xa];
};

struct Self {
    char pad[0x15c];
    u32 count;
    Ctrl* controls;
    Render* renders;
    nw4r::math::VEC3* position;
    f32* bounds;
};

static inline void addOrigin(register nw4r::math::VEC3* p, register const Ctrl* c, register f32 xy, register f32 z) {
    register f32 a, b, sum;
    asm { psq_l a, 12(c), 0, 0 }
    asm { psq_l b, 20(c), 1, 0 }
    asm { ps_add sum, xy, a }
    asm { ps_add b, z, b }
    asm { psq_st sum, 0(p), 0, 0 }
    asm { psq_st b, 8(p), 1, 0 }
}

static inline f32 clampValue(f32 value, f32 low, f32 high) {
    f32 lower = nw4r::math::FSelect(value - low, value, low);
    return nw4r::math::FSelect(lower - high, high, lower);
}

static inline f32 clampLow(f32 value, f32 low) {
    return nw4r::math::FSelect(value - low, value, low);
}

static inline f32 clampHigh(f32 value, f32 high) {
    return nw4r::math::FSelect(value - high, high, value);
}

static inline void clampInPlace(f32& value, f32 low, f32 high) {
    f32 below = value - low;
    value = nw4r::math::FSelect(below, value, low);
    f32 above = value - high;
    value = nw4r::math::FSelect(above, high, value);
}

static inline f32 selectThen(f32 positive, f32 test, f32 negative) {
    return nw4r::math::FSelect(test, positive, negative);
}

static inline u16 sampleAngle(f32 upper, f32 scale, f32 remaining, f32 rate, f32 lower) {
    f32 phase = upper - rate * remaining;
    f32 clipped = nw4r::math::FSelect(phase - lower, phase, lower);
    return (u16)(scale * nw4r::math::FSelect(clipped - upper, upper, clipped));
}

static inline f32 selectInPlace(f32& positive, f32 test, f32 negative) {
    positive = nw4r::math::FSelect(test, positive, negative);
    return positive;
}

#pragma opt_loop_invariants off
extern "C" void fn_48_91D8(Self* self, f32 delta) {
    u32 i;
    const f32* data = lbl_48_rodata_48;
    u32 count = self->count;
    Ctrl* c = self->controls;
    Render* r = self->renders;
    if (count == 0 || c == 0 || r == 0) return;
    f32 amplitude, sampleScale, angleScale, limit, rate, velocity, spread, radians, zero;
    register f32 originXY, originZ;
    f32 left, right, base;
    {
        left = data[0];
        right = left;
        base = left;
        nw4r::math::VEC3 origin;
        origin.x = left;
        origin.y = left;
        origin.z = left;
        if (self->position) {
            origin.x = self->position->x;
            origin.y = self->position->y;
            origin.z = self->position->z;
        }
        f32* bounds = self->bounds;
        if (bounds) {
            left = bounds[0] - data[8];
            right = data[8] + bounds[3];
        }
        Object_vptr_3c* obj = reinterpret_cast<Object_vptr_3c*>(self);
        f32* p = obj->slot40();
        if (p) base = p[3];

        u32 i = 0;
        if (count != 0) {
        zero = data[0];
        register const nw4r::math::VEC3* originPtr = &origin;
        asm { psq_l originXY, 0(originPtr), 0, 0 }
        asm { psq_l originZ, 8(originPtr), 1, 0 }
        radians = data[10];
        rate = data[14];
        limit = data[13];
        angleScale = data[15];
        sampleScale = data[16];
        amplitude = data[17];
        spread = data[12];
        velocity = data[11];
        goto condition;
        loop: {

            nw4r::math::VEC3 pos;
            register nw4r::math::VEC3* out = &pos;
            register const Ctrl* entry = c;
            register f32 a, b, sum;
            asm { psq_l a, 12(entry), 0, 0 }
            asm { psq_l b, 20(entry), 1, 0 }
            asm { ps_add sum, originXY, a }
            a = c->pos.x;
            asm { ps_add b, originZ, b }
            asm { psq_st sum, 0(out), 0, 0 }
            f32 posX = pos.x;
            asm { psq_st b, 8(out), 1, 0 }
            if (a < posX) {
                c->state = 1;
                u8 mode = 1;
                if (c->subtype == 6) mode = 3;
                c->mode = mode;
                c->timer = zero;

                bool useBase = true;
                u8 kind = c->kind;
                if (kind != 0 && kind != 1) useBase = false;
                c->f28 = useBase ? base : data[0];
                c->duration = zero;
                if (c->kind == 3) fn_48_98E8(self, i, 1);
            }

            bool inside = false;
            c->pos = pos;
            u32 old = c->flags & 3;
            u32 flags;
            if (posX < left) flags = 2;
            else if (posX > right) flags = 0;
            else { flags = 1; inside = true; }

            if (flags != old) {
                if (flags == 1) flags |= 4;
                else if (old == 1) flags |= 8;
            }
            c->flags = flags;

            if (inside) {
                switch (c->state) {
                case 2:
                case 3: {
                    f32 time = c->duration - delta;
                    if (time > zero) {
                        c->duration = time;
                        if ((u32)time % 3 == 0 && (u32)(time + delta) % 3 != 0) {
                            f32 cs, sn;
                            mtSinCosf(radians * randf(), &sn, &cs);
                            f32 speed = velocity + spread * randf();
                            c->dx = speed * cs;
                            c->dy = speed * sn;
                        }
                    } else {
                        c->duration = zero;
                        if (c->kind == 0) {
                            c->state = 1;
                            c->flags |= 0x10;
                        } else if (c->mode) {
                            c->state = 1;
                            c->flags |= 0x10;
                        } else {
                            c->state = 5;
                            c->flags |= 0x40;
                        }
                    }
                    break;
                }
                case 4: {
                    f32 time = c->duration - delta;
                    if (time > zero) {
                        c->duration = time;
                        c->dx = zero;
                        f32 x = limit - rate * time;
                        u16 angle = (u16)(angleScale * clampValue(x, zero, limit));
                        c->dy = amplitude * fn_801622C4(sampleScale * __OSu16tof32(&angle));
                    } else {
                        c->duration = zero;
                        if (c->kind == 0) {
                            c->state = 1;
                            c->flags |= 0x10;
                        } else if (c->mode) {
                            c->state = 1;
                            c->flags |= 0x10;
                        } else {
                            c->state = 5;
                            c->flags |= 0x40;
                        }
                    }
                    break;
                }
                }
                c->timer -= delta;
                if (c->timer < zero) c->timer = zero;
            }

            u8 events = c->flags & 0x5c;
            if (events) {
                if (events & 0x10) obj->slot96(c->a, c->b);
                if (events & 4) {
                    obj->slot96(c->a, c->b);
                    r->b10 = 1;
                    r->b40 = r->b10;
                    switch (c->state) {
                    case 1:
                    case 2:
                    case 3:
                        r->c10 = 1;
                        break;
                    default:
                        r->c10 = 0;
                        break;
                    }
                }
                if (events & 8) {
                    obj->slot97(c->a, c->b);
                    r->b80 = 0;
                    r->b10 = r->b80;
                    r->b40 = r->b10;
                }
                if (events & 0x40) r->c10 = 0;
            }
            ++i;
            ++c;
            ++r;
        }
        condition:
            if (i < count) goto loop;
        }
    }
}
