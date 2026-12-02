#include <types.h>
#include <math.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

struct Vec2 {
    float x;
    float y;
};

inline Vec2 unpack(u64 bits) {
    return *(Vec2*)&bits;
}

struct Vec3 {
    float x;
    float y;
    float z;

    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};

struct Line {
    Vec3 a;
    Vec3 b;
};

#define OBJECT_SLOTS \
    virtual void slot0(); \
    virtual void slot1(); \
    virtual void slot2(); \
    virtual int slot3(); \
    virtual Vec3 slot4(); \
    virtual void slot5(); \
    virtual void slot6(); \
    virtual void slot7(); \
    virtual void slot8(); \
    virtual void slot9(); \
    virtual void slot10(); \
    virtual void slot11(); \
    virtual void slot12(); \
    virtual void slot13(); \
    virtual void slot14(); \
    virtual void slot15(); \
    virtual void slot16(); \
    virtual void slot17(); \
    virtual float slot18(); \
    virtual void slot19(); \
    virtual void slot20(); \
    virtual void slot21(); \
    virtual void slot22(); \
    virtual void slot23(); \
    virtual void slot24(); \
    virtual Vec3 slot25(int); \
    virtual void slot26(); \
    virtual void slot27(); \
    virtual void slot28(); \
    virtual void slot29(int, Vec3*); \
    virtual void slot30(); \
    virtual void slot31(); \
    virtual int slot32(int); \
    virtual void slot33(); \
    virtual void slot34(); \
    virtual void slot35(); \
    virtual Vec3 slot36(int, int); \
    virtual void slot37(); \
    virtual void slot38(); \
    virtual void slot39(); \
    virtual void slot40(); \
    virtual void slot41(); \
    virtual void slot42(); \
    virtual void slot43(); \
    virtual void slot44(); \
    virtual void slot45(); \
    virtual void slot46(); \
    virtual void slot47(); \
    virtual int slot48(); \
    virtual void slot49(); \
    virtual void slot50(); \
    virtual void slot51(); \
    virtual void slot52(); \
    virtual void slot53(); \
    virtual void slot54(); \
    virtual unsigned int slot55(int, int); \
    virtual void slot56(); \
    virtual u64 slot57(int, int); \
    virtual void slot58(int, float); \
    virtual void slot59(int, Vec3*, Vec3*, Vec3*); \
    virtual void slot60(int, Line*); \
    virtual int slot61(int, int); \
    virtual void slot62(); \
    virtual void slot63(); \
    virtual void slot64(); \
    virtual float slot65(int, int); \
    virtual void slot66(); \
    virtual unsigned int slot67(int, void*, int, int); \
    virtual void slot68(); \
    virtual void slot69(); \
    virtual void slot70(); \
    virtual void slot71(); \
    virtual int slot72(int, void*); \
    virtual void slot73(); \
    virtual void slot74(); \
    virtual void slot75(); \
    virtual void slot76(); \
    virtual void slot77(); \
    virtual void slot78(); \
    virtual void slot79(); \
    virtual void slot80(); \
    virtual void slot81(); \
    virtual void slot82(); \
    virtual void slot83(); \
    virtual void slot84(); \
    virtual void slot85(); \
    virtual void slot86(); \
    virtual void slot87(); \
    virtual void slot88(); \
    virtual int slot89(Vec3*, void*, int); \
    virtual void slot90(); \
    virtual void slot91(); \
    virtual void slot92(); \
    virtual void slot93(); \
    virtual void slot94(); \
    virtual void slot95(); \
    virtual void slot96(); \
    virtual void slot97(); \
    virtual void slot98(); \
    virtual void slot99(); \
    virtual int slot100(int, int); \
    virtual void slot101(); \
    virtual void slot102(); \
    virtual void slot103(); \
    virtual int slot104(int); \
    virtual unsigned int slot105(int, Vec3*);

class IObj {
public:
    OBJECT_SLOTS
};

struct Pad8 {
    char pad[8];
};

class Obj8 : public Pad8 {
public:
    OBJECT_SLOTS
};

#undef OBJECT_SLOTS

struct Mods {
    char p0[4];
    Obj8* p4;
    char p8[4];
    IObj* p0c;
    Obj8* p10;
    IObj* p14;
    char p18[0x3c];
    IObj* p54;
    char p58[0x44];
    Obj8* p9c;
};

struct Owner {
    char pad[0xd8];
    Mods* mods;
};

struct Timer {
    int max;
    int cur;
    inline void update() {
        if (cur > 0) {
            if (--cur <= 0) max = 0;
        }
    }
};

struct Self {
    char pad0[0x1c];
    Owner* owner;
    int a20;
    int a24;
    unsigned int flags;
    char pad2c[0x20];
    float f4c;
    Timer timers[3];
    int v68;
    int v6c;
    float f70;
    int v74;
    char pad78[4];
    unsigned char b7c;
    unsigned char b7d;
};

extern "C" void fn_27_ACF58(Self* self);

#define atan2 atan2f



inline void setXY(Vec3& v, u64 bits) {
    v.x = ((Vec2*)&bits)->x;
    v.y = ((Vec2*)&bits)->y;
}

inline Vec3 perp(const Vec3& v, bool left) {
    Vec3 r;
    if (left == true) {
        r.x = -v.y;
        r.y = v.x;
    } else {
        r.x = v.y;
        r.y = -v.x;
    }
    r.z = 0.0f;
    return r;
}

inline void applyRot(Self* self) {
    int r31b;
    if ((self->flags & 8) != 0) {
        r31b = self->v74;
    } else {
        r31b = 0;
    }
    Vec3 sp20 = self->owner->mods->p4->slot25(r31b);
    if (self->b7c == 0) {
        sp20.x = (self->f4c * self->owner->mods->p0c->slot18()) / 90.0f;
    } else {
        sp20.z = -self->f4c;
    }
    self->owner->mods->p4->slot29(r31b, &sp20);
}

#define DECL_A4 Vec3 spB0; Vec3 spA4;
#define A4A spA4
#define A4B spB0
#define A4P ((Line*)&spA4)

#define FETCH(dst, arg, which) \
    id = self->owner->mods->p9c->slot61(arg, which); \
    m = self->owner->mods->p4; \
    dst = m->slot36(m->slot32(id), 0);

extern "C" void fn_27_AD194(Self* self, unsigned int arg1) {
    double d0 = 2048.00049686431884765625;
    float d2 = 0.0f;
    float d3 = 90.0f;
    if (self->owner->mods->p54->slot100(-1, 5) != 0 &&
        (self->owner->mods->p54->slot104(-1) & 1) != 0) {
        Vec3 sp110;
        if (self->owner->mods->p54->slot105(-1, &sp110) == 1) {
            self->owner->mods->p4->slot29(0, &sp110);
        }
    } else {
    if (arg1 == 1) {
        fn_27_ACF58(self);
        for (int i = 0; i < 3; i++) {
            self->timers[i].update();
        }
    }

    if (self->owner->mods->p14->slot3() == 0 &&
        self->owner->mods->p10->slot55(8, 0) == 1) {
        float f31 = 0.0f;
        if ((self->flags & 1) != 0) {
            Vec2 sp18 = unpack(self->owner->mods->p10->slot57(8, 0));
            int r31 = self->owner->mods->p10->slot72(0, self->owner->mods);
            f31 = 57.29578f * (float)atan2(sp18.x, sp18.y);
            if (self->owner->mods->p10->slot65(8, 0) < 5.0f) {
                float f30 = 0.0f;
                if (self->owner->mods->p10->slot67(1, &sp18, 8, 0) == 1) {
                    f30 = 57.29578f * (float)atan2(sp18.x, sp18.y);
                }
                if (self->owner->mods->p10->slot67(0, &sp18, 8, 0) == 1) {
                    f30 = 0.5f * (f30 + 57.29578f * (float)atan2(sp18.x, sp18.y));
                }
                if ((float)(double)nw4r::math::FAbs(f31 - f30) > 10.0f) {
                    f31 = f30;
                }
            }
            if (self->b7d == 0) {
                float f70 = self->f70;
                if (f31 > f70) {
                    f31 = f70;
                } else {
                    float nf = -f70;
                    if (f31 < nf) {
                        f31 = nf;
                    }
                }
            }
            int v68 = self->v68;
            int reset = self->timers[0].cur < v68;
            if (reset) reset = self->v6c != 0xffff;
            if (reset) reset = r31 != self->v6c;
            if (reset) {
                self->timers[0].cur = v68;
                self->timers[0].max = v68;
            }
            self->v6c = r31;
        } else {
            self->v6c = 0xffff;
        }
        self->f4c =
            self->f4c + (f31 - self->f4c) / (1.0f + (float)self->timers[0].cur);
    } else {
        self->timers[0].cur = 0;
        self->f4c = 0.0f;
        self->timers[0].max = 0;
        self->timers[1].cur = 0;
        self->timers[1].max = 0;
        self->timers[2].cur = 0;
        self->timers[2].max = 0;
        self->owner->mods->p9c->slot58(self->a20, 0.0f);
        self->owner->mods->p9c->slot58(self->a24, 0.0f);
        self->v6c = 0xffff;
    }

    if (0.0f != self->f4c) {
        applyRot(self);
    }

    if (self->owner->mods->p14->slot3() == 0 &&
        self->owner->mods->p10->slot55(8, 0) == 1) {
        if ((self->flags & 6) != 0) {
            Vec3 sp104 = self->owner->mods->p0c->slot4();
            Obj8* p4 = self->owner->mods->p4;
            Vec3 spF8 = p4->slot36(p4->slot48(), 0);
            Vec3 spEC;
            setXY(spEC, self->owner->mods->p10->slot57(8, 0));
            spEC.z = 0.0f;
            Vec3 spE0;
            Vec3 spD4;
            Vec3 spC8;
            Vec3 spBC;
            DECL_A4
            Vec3 sp98;
            Vec3 sp8C;
            Obj8* m;
            int id;

            if ((self->flags & 2) != 0) {
                FETCH(spE0, self->a20, 1)
                FETCH(spBC, self->a20, 0)
                spD4.x = spE0.x;
                spC8.x = spBC.x;
                if (self->owner->mods->p10->slot89(&spD4, A4P, 0) == 0) {
                    A4B = perp(spEC, spE0.x < sp104.x);
                    A4A = spEC;
                    spD4.y = sp104.y + A4B.y * ((spE0.x - sp104.x) / A4B.x);
                    spC8.y = sp104.y + A4B.y * ((spBC.x - sp104.x) / A4B.x);
                } else if (self->owner->mods->p10->slot89(&spC8, &sp98, 0) == 0) {
                    A4B = perp(spEC, spBC.x < sp104.x);
                    spC8.y = sp104.y + A4B.y * ((spBC.x - sp104.x) / A4B.x);
                }
                spE0.y = spD4.y + (spE0.y - sp104.y);
                spBC.y = spC8.y + (spBC.y - sp104.y);
                self->owner->mods->p9c->slot59(self->a20, &spE0, &spBC, &spF8);
                self->owner->mods->p9c->slot60(self->a20, A4P);
            }

            if ((self->flags & 4) != 0) {
                FETCH(spE0, self->a24, 1)
                FETCH(spBC, self->a24, 0)
                spD4.x = spE0.x;
                spC8.x = spBC.x;
                if (self->owner->mods->p10->slot89(&spD4, A4P, 0) == 0) {
                    A4B = perp(spEC, spE0.x < sp104.x);
                    A4A = spEC;
                    spD4.y = sp104.y + A4B.y * ((spE0.x - sp104.x) / A4B.x);
                    spC8.y = sp104.y + A4B.y * ((spBC.x - sp104.x) / A4B.x);
                } else if (self->owner->mods->p10->slot89(&spC8, &sp8C, 0) == 0) {
                    A4B = perp(spEC, spBC.x < sp104.x);
                    spC8.y = sp104.y + A4B.y * ((spBC.x - sp104.x) / A4B.x);
                }
                spE0.y = spD4.y + (spE0.y - sp104.y);
                spBC.y = spC8.y + (spBC.y - sp104.y);
                self->owner->mods->p9c->slot59(self->a24, &spE0, &spBC, &spF8);
                self->owner->mods->p9c->slot60(self->a24, A4P);
            }
        }

        float f1 = 0.0f;
        if (self->timers[1].max > 0) {
            f1 = (float)self->timers[1].cur / (float)self->timers[1].max;
        }
        if ((self->flags & 2) != 0) {
            f1 = 1.0f - f1;
        }
        self->owner->mods->p9c->slot58(self->a20, f1);

        float g = 0.0f;
        if (self->timers[2].max > 0) {
            g = (float)self->timers[2].cur / (float)self->timers[2].max;
        }
        if ((self->flags & 4) != 0) {
            g = 1.0f - g;
        }
        self->owner->mods->p9c->slot58(self->a24, g);
    }
    }
}
