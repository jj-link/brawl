#include <types.h>
#include <mt/mt_vector.h>
#include <gr/collision/gr_collision.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual unsigned long long slot8();
    virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(void*);
};
struct Info {
    char pad0[8];
    s32 kind;
    char pad0c[0x50];
    void* p5c;
    void* p60;
    char pad64[0xf];
    u8 flags73;
    char pad74[0x18];
    Vec2f movement;
    char pad94[0xc0];
    grCollisionLine* line;
    void* p158;
    grCollision* collision;
};
struct Self {
    char pad0[0xe];
    u8 flags;
    char padf[9];
    Info* info;
    char pad1c[4];
    int side;
    char pad24[0xf0];
    Vec2f delta;
    char pad11c[0x19c];
    Object_vptr_0* objA;
    Object_vptr_0* objB;
    Object_vptr_0* objC;
    Object_vptr_0* objD;
    char pad2c8[0x1c];
    Vec2f result;
    char pad2ec[0x84];
    Vec2f previous;
    char pad378[8];
    Vec2f point;
    char pad388[0x24];
    Vec2f move;
    char pad3b4[0x34];
    Vec2f center;
    Vec2f v3f0;
    Vec2f v3f8;
    Vec2f v400;
    Vec2f v408;
    char pad410[0x4c];
    Vec2f out45c;
    Vec2f out464;
    Vec2f out46c;
    Vec2f out474;
    u8 changed;
};
extern "C" void fn_80117D44(Self*);
extern "C" {
extern const float lbl_805A29C0, lbl_805A29C4, lbl_805A29C8, lbl_805A29CC;
extern const float lbl_805A29D0, lbl_805A29D4, lbl_805A29D8;
}

static inline f32 absf(f32 x) {
    return (f32)(f64)nw4r::math::FAbs(x);
}

static inline f32 absSlope(f32 x) {
    return (f32)fabs((f64)x);
}

static inline int computeMovement(Self* self, Vec2f& movement) {
    Vec2f::copy(movement, self->move - self->previous);
    movement = movement - self->info->movement;
    return 0;
}

extern "C" void fn_80125930(Self* self) {
    fn_80117D44(self);
    self->objA->slot14(self->info->p5c);
    self->objB->slot14(self->info->p5c);
    self->objC->slot14(self->info->p60);
    self->objD->slot14(self->objC);
    unsigned long long resultBits = self->objB->slot8();
    Vec2f delta;
    Vec2f movement;
    Vec2f point;
    Vec2f end;
    Vec2f d;
    union { unsigned long long bits; Vec2f vec; } result;
    result.bits = resultBits;
    self->result = result.vec;
    self->out45c = self->v400 - self->center;
    self->out464 = self->v408 - self->center;
    self->out46c = self->v3f0 - self->center;
    self->out474 = self->v3f8 - self->center;
    self->flags = 0;
    Vec2f::copy(delta, self->center - self->previous);
    self->delta = delta;
    if (delta.m_x > lbl_805A29C0) self->flags |= 2;
    if (delta.m_x < lbl_805A29C4) self->flags |= 1;
    if (delta.m_y > lbl_805A29C0) self->flags |= 4;
    if (delta.m_y < lbl_805A29C4) self->flags |= 8;
    self->changed = 0;
    Info* info = self->info;
    int changed;
    Vec2f::copy(movement, self->move - self->previous);
    changed = 0;
    movement = movement - info->movement;
    if ((info->flags73 >> 4) & 1) {
        if (absf(movement.m_y) > lbl_805A29C0) {
            if (absf(movement.m_x / movement.m_y) > lbl_805A29C8)
                changed = 1;
        } else {
            changed = 1;
        }
    } else {
        int kind = info->kind >> 24;
        if (kind != 1) {
            if (kind == 3) {
                point = self->point;
                bool valid2 = false;
                valid2 = (info->line && info->p158) && info->collision;
                if (valid2) {
                    clSegment2D seg;
                    info->collision->getSegment(&seg, info->line);
                    if (self->side == 1) end = seg.m_p0Pos;
                    else end = seg.m_p1Pos;
                    d = point - end;
                    if (absf(d.m_x) < lbl_805A29CC &&
                        absf(d.m_y) < lbl_805A29C8) {
                        changed = 1;
                        goto done;
                    }
                }
            }
            if (absf(movement.m_y) < lbl_805A29D0 &&
                absf(movement.m_x) > lbl_805A29D4) {
                changed = 1;
            } else if (absSlope(movement.m_y) > lbl_805A29C0 &&
                       absSlope(movement.m_x) > lbl_805A29D8 &&
                       absSlope(movement.m_x / movement.m_y) > lbl_805A29C8) {
                changed = 1;
            }
        }
    }
done:
    if (changed) self->changed = 1;
}
