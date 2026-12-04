#pragma force_active on
#include <types.h>
#include <gf/gf_task_scheduler.h>
#include <mt/mt_vector.h>

struct B {
    u8 pad[0x54];
    u8 flags;
};

struct C {
    u8 pad[0x2c];
    u8 flags;
};

struct Bits {
    u8 hi : 1;
    u8 rest : 7;
};

struct Info {
    u32 id;
    B* b;
    C* c;
    u8 byte;
    Bits bits;
};

struct Id {
    u32 v;
};

extern "C" u32 fn_80111CB0(void*, void*);
extern "C" Vec2f fn_80114DAC(void*, Vec2f*);
extern "C" Vec2f fn_80114E9C(void*);
extern "C" void fn_8003DBA8(Vec2f*);
extern "C" const float lbl_27_rodata_450;

inline bool enabled(Info& info) {
    int valid = 0;
    if (info.id && info.b && info.c) valid = 1;
    if (valid && ((info.b->flags >> 4) & 1) && ((info.c->flags >> 7) & 1))
        return true;
    return false;
}

inline bool facingIfEnabled(Info& first, Info& second, Vec2f& position) {
    if (!enabled(first)) return false;
    if (!enabled(second)) return true;
    Vec2f q;
    Vec2f::copy(q, fn_80114DAC(&first, &position));
    Vec2f d;
    Vec2f::copy(d, position - q);
    Vec2f w;
    Vec2f::copy(w, fn_80114E9C(&second));
    fn_8003DBA8(&d);
    fn_8003DBA8(&w);
    return (d.m_x * w.m_x + d.m_y * w.m_y) >= lbl_27_rodata_450;
}

class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_31270();
    virtual bool fn_27_31C88();

    u32 pad4;
    Id m8;
    Id mC;
    u32 m10;
    Vec2f pos;
};

extern "C" int fn_27_3491C(soNullable* self) {
    gfTaskScheduler* sched = gfTaskScheduler::getInstance();
    int cond;
    if (sched == 0) {
        cond = 0;
    } else {
        s32 t = ((s32)((*(u32*)sched << 8) & 0xFF800000)) >> 24;
        cond = t >= 6;
    }
    if (!cond) return 1;
    if (!self->fn_27_31C88()) return 1;

    int valid1 = 0;
    Info l1;
    l1.id = 0;
    l1.b = 0;
    l1.c = 0;
    l1.byte = 0;
    l1.bits.hi = 0;
    int ok1;
    if (self->mC.v == 0xFFFF) {
        ok1 = 0;
    } else {
        Id copy;
        copy = self->mC;
        if (fn_80111CB0(&copy, &l1) == 0) {
            ok1 = 0;
        } else {
            if (l1.id && l1.b && l1.c)
                valid1 = 1;
            int en;
            if (valid1 && ((l1.b->flags >> 4) & 1) &&
                ((l1.c->flags >> 7) & 1))
                en = 1;
            else
                en = 0;
            ok1 = en != 0;
        }
    }
    if (!ok1) return 1;

    int valid2 = 0;
    Info l2;
    l2.id = 0;
    l2.b = 0;
    l2.c = 0;
    l2.byte = 0;
    l2.bits.hi = 0;
    int ok2;
    if (self->m8.v == 0xFFFF) {
        ok2 = 0;
    } else {
        Id copy;
        copy = self->m8;
        if (fn_80111CB0(&copy, &l2) == 0) {
            ok2 = 0;
        } else {
            if (l2.id && l2.b && l2.c)
                valid2 = 1;
            int en;
            if (valid2 && ((l2.b->flags >> 4) & 1) &&
                ((l2.c->flags >> 7) & 1))
                en = 1;
            else
                en = 0;
            ok2 = en != 0;
        }
    }
    if (!ok2) return 0;
    return facingIfEnabled(l2, l1, self->pos);
}
