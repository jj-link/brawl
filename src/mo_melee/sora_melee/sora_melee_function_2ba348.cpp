#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma fp_contract off

struct Result {
    void* a;
    void* b;
    int c;
    int d;
};

union Pair {
    struct {
        float x;
        float y;
    };
    unsigned int bits[2];
};

struct Args;
struct Access;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual signed char slot1();
    virtual signed char slot2();
    virtual int slot3();
    virtual void slot4();
    virtual Result slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual int slot31(signed char);
};

class Component {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Pair slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int, const Vec2f&, const Vec3f&, Access*);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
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

    char pad4;
    unsigned char flags : 1;
    unsigned char stopped;
    char pad7;
    Vec2f speed, accel, brake, limit, extra;
};

class Posture {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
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
};

class Work {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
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
};

class Container {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Component** slot2(int);
    virtual void slot3();
    virtual int slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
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
};

struct Modules {
    char pad[0xc];
    Posture* posture;
    char pad10[0x54];
    Work* work;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct Self : Object_vptr_0 {
    char pad4[0x10];
    Container* list;
    char pad18[0xc0];
    Component vertical;
    char pade0[0x130 - 0xd8 - sizeof(Component)];
    Component move;
    char pad160[0x168 - 0x130 - sizeof(Component)];
    Component rotate;
    char pad198[0x2cc - 0x168 - sizeof(Component)];
    int mode, state;
    Vec2f stateA, stateB;
    float valueA, valueB;
    char pad2ec[8];
    bool flag;
    char pad2f5[3];
    Vec3f values;
};

extern "C" {
extern char lbl_27_data_1F88[];
extern const float lbl_27_rodata_5EB8[];
int fn_27_8812C(Self*, Object_vptr_0*, Access*, int);
float fn_27_736B8(Args*, int);
bool fn_27_737DC(Args*, int);
int fn_27_735C8(Args*, int);
void fn_8003DBA8(Vec2f*);
}

struct Args {
    void* vtable;
    void* a;
    int b, c;
    Access* access;
    bool error;

    Args(const Result& r, Access* p) {
        a = r.b;
        vtable = lbl_27_data_1F88;
        b = r.c;
        c = r.d;
        if (!b) c = 0;
        access = p;
        error = false;
    }
};

struct PlanarVector : Vec3f {
    PlanarVector(float x, float y, const float* k) : Vec3f(x, y, k[1]) {}
};

static inline void copyPair(Vec2f& to, const Pair& from) {
    ((unsigned int*)&to)[0] = from.bits[0];
    ((unsigned int*)&to)[1] = from.bits[1];
}

static inline void setVector(Vec2f& d, const Vec2f& v) {
    d.m_x = v.m_x;
    d.m_y = v.m_y;
}

static inline float componentLength(const Pair& v, const float* k) {
    float sq = v.x * v.x + v.y * v.y;
    const float absSq = (float)(double)nw4r::math::FAbs(sq);
    return absSq <= k[10] ? k[1] : sq * rsqrtf(sq);
}

static inline void initMove(
    Component* c,
    const Vec3f& speed,
    const Vec3f& accel,
    const Vec3f& limit,
    const Vec3f& brake,
    const Vec3f& extra,
    Access* access,
    const float* k
) {
    Vec3f zero;
    zero.m_x = k[1];
    zero.m_y = k[1];
    zero.m_z = k[1];
    c->slot5(-1, Vec2f(speed.m_x, speed.m_y), zero, access);
    setVector(c->accel, Vec2f(accel.m_x, accel.m_y));
    setVector(c->limit, Vec2f(limit.m_x, limit.m_y));
    setVector(c->brake, Vec2f(brake.m_x, brake.m_y));
    setVector(c->extra, Vec2f(extra.m_x, extra.m_y));
    c->flags = true;
}

static inline void initRotate(
    Component* c, const Vec3f& speed, const Vec3f& accel,
    Access* access, const float* k
) {
    c->slot5(-1, Vec2f(k[1], k[1]), speed, access);
    Vec3f zero(k[1], k[1], k[1]);
    *reinterpret_cast<Vec3f*>((char*)c + 0x20) = zero;
    *reinterpret_cast<Vec3f*>((char*)c + 0x2c) = accel;
}

extern "C" int fn_27_2BA348(
    Self* self, Object_vptr_0* cmd, Access* access, int arg
) {
    const float* k = lbl_27_rodata_5EB8;

    if (!self->slot31(cmd->slot1()))
        return fn_27_8812C(self, cmd, access, arg);

    if (cmd->slot1() != 0x66 || cmd->slot2() <= -1 || cmd->slot2() >= 12)
        return fn_27_8812C(self, cmd, access, arg);

    int n = cmd->slot3();
    Args args(cmd->slot5(), access);

    switch (cmd->slot2()) {
    case 0: {
        if (n <= 9 || n >= 14) return 1;

        PlanarVector speed(fn_27_736B8(&args, 0), fn_27_736B8(&args, 1), k);
        PlanarVector extra(fn_27_736B8(&args, 2), fn_27_736B8(&args, 3), k);
        PlanarVector brake(fn_27_736B8(&args, 4), fn_27_736B8(&args, 5), k);
        PlanarVector accel(fn_27_736B8(&args, 6), fn_27_736B8(&args, 7), k);
        PlanarVector limit(fn_27_736B8(&args, 8), fn_27_736B8(&args, 9), k);

        int scale = n > 10 ? fn_27_737DC(&args, 10) : 0;
        if (scale) {
            Posture* p = access->modules->posture;
            speed.m_x *= p->slot9();
            accel.m_x *= p->slot9();
        }

        int add = n > 11 ? fn_27_737DC(&args, 11) : 0;
        int enabled = n > 12 ? fn_27_737DC(&args, 12) : 1;

        if (enabled && self->vertical.flags) {
            Vec2f v;
            copyPair(v, self->vertical.slot2());
            if (!add) v.m_y = k[1];
            v.m_y += speed.m_y;
            speed.m_y = k[1];
            self->vertical.speed.m_x = v.m_y;
        }

        if (args.error) return 1;

        initMove(&self->move, speed, accel, limit, brake, extra, access, k);
        return 1;
    }

    case 1: {
        if (n < 3 || n > 6) return 1;

        Vec3f speed(fn_27_736B8(&args, 0), fn_27_736B8(&args, 1), fn_27_736B8(&args, 2));
        Vec3f accel(k[1], k[1], k[1]);

        if (n > 3) accel.m_x = fn_27_736B8(&args, 3);
        if (n > 4) accel.m_y = fn_27_736B8(&args, 4);
        if (n > 5) accel.m_z = fn_27_736B8(&args, 5);

        if (args.error) return 1;

        initRotate(&self->rotate, speed, accel, access, k);
        self->rotate.flags = true;
        return 1;
    }

    case 2: {
        if (n < 2 || n > 3) return 1;

        Vec2f limit(fn_27_736B8(&args, 0), fn_27_736B8(&args, 1));
        int reset = 0;
        if (n > 2) reset = fn_27_737DC(&args, 2);

        if (args.error) return 1;

        setVector(self->move.limit, limit);
        if (reset) setVector(self->move.accel, Vec2f(k[1], k[1]));
        return 1;
    }

    case 3:
        if (n > 0) return 1;
        self->move.stopped = 1;
        self->rotate.stopped = 1;
        return 1;

    case 4: {
        if (n > 0) return 1;

        Posture* p = access->modules->posture;
        Work* w = access->modules->work;

        Vec2f pos;
        pos.m_x = p->slot4().m_x;
        pos.m_y = p->slot4().m_y;

        Vec2f target;
        target.m_x = w->slot12(0x11000007);
        target.m_y = w->slot12(0x11000008);

        Vec2f delta;
        Vec2f::copy(delta, target - pos);
        if (delta.lengthSq() > k[1]) fn_8003DBA8(&delta);

        setVector(self->move.speed, delta * componentLength(self->move.slot2(), k));

        setVector(self->move.accel, delta * componentLength(reinterpret_cast<const Pair&>(self->move.accel), k));
        self->state = 2;
        return 1;
    }

    case 5: {
        if (n < 1 && n > 5) return 1;

        int state = fn_27_735C8(&args, 0);
        Vec2f b(k[1], k[1]);

        if (n > 1) b.m_x = fn_27_736B8(&args, 1);
        if (n > 2) b.m_y = fn_27_736B8(&args, 2);

        Vec2f a(k[1], k[1]);
        if (n > 3) a.m_x = fn_27_736B8(&args, 3);
        if (n > 4) a.m_y = fn_27_736B8(&args, 4);

        if (state >= 0 && state < 7) {
            self->state = state;
            setVector(self->stateB, b);
            setVector(self->stateA, a);
        }
        return 1;
    }

    case 6: {
        if (n != 1) return 1;

        int mode = fn_27_735C8(&args, 0);
        if (mode >= 0 && mode < 6) {
            if (self->mode == 3 && mode != 3) self->vertical.flags = true;
            self->mode = mode;
        }
        return 1;
    }

    case 8: {
        if (n != 1) return 1;

        float v = fn_27_736B8(&args, 0);
        if (v >= k[1] && v <= k[2]) self->valueA = v;
        return 1;
    }

    case 10: {
        if (n != 1) return 1;

        float v = fn_27_736B8(&args, 0);
        if (v >= k[1] && v <= k[2]) self->valueB = v;
        return 1;
    }

    case 9: {
        if (n != 1) return 1;
        self->flag = fn_27_737DC(&args, 0);
        return 1;
    }

    case 7: {
        for (int i = 0; i < self->list->slot4(); i++) {
            Component* c = *self->list->slot2(i);
            if (c) c->flags = false;
        }
        return 1;
    }

    case 11: {
        if (n != 3) return 1;
        self->values.m_x = fn_27_736B8(&args, 0);
        self->values.m_y = fn_27_736B8(&args, 1);
        self->values.m_z = fn_27_736B8(&args, 2);
        return 1;
    }
    }

    return 0;
}