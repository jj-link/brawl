#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_coll2d.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_line.h>
#pragma force_active on

struct Bits64 {
    u32 hi, lo;
    Bits64() {}
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual Vec2f slot8();
    virtual void slot9();
    virtual Bits64 slot10();
    virtual Bits64 slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19(Vec2f*, Vec2f*, Vec2f*);
    virtual void slot20();
    virtual void slot21(Vec2f*, Vec2f*);
};

struct Link {
    grCollisionLine* line;
    void* owner;
    grCollision* collision;
    u8 state;
    u8 hi : 1;
    u8 lo : 7;

    bool valid() const {
        return line && owner && collision;
    }

    bool isLeft() const {
        return (((u8*)line)[0xF] >> 2) & 1;
    }

    bool enabled() const {
        if (valid() &&
            ((((u8*)owner)[0x54] >> 4) & 1) &&
            ((((u8*)collision)[0x2C] >> 7) & 1)) {
            return true;
        }
        return false;
    }
};

struct OtherObj {
    char pad0[0x75];
    u8 flags;
    char pad1[0x6E];
    Link link;
};

struct List {
    char pad0[0x1A];
    u16 count;
    Link* links;
};

struct Self {
    char pad0[0xD];
    u8 flags;
    char pad1[2];
    u8 mask;
    char pad2[7];
    OtherObj* other;
    List* list;
    char pad3[0x2C];
    u8 active;
    char pad4[3];
    float value;
    Link link;
    char pad5[0x258];
    Object_vptr_0* object;
    char pad6[0xB];
    union {
        u8 hit;
        struct { u8 top : 1; u8 hitbit : 1; u8 rest : 6; } hitbits;
    };
    char pad7[0x18];
    float max;
};

extern "C" {
int fn_8004094C(clSegment2D* seg, Vec2f* a, Vec2f* out);
extern const float lbl_805A2960;
extern const float lbl_805A297C;
extern float lbl_805A2984;
extern float lbl_805A2994;
}

extern "C" void fn_80123824(Self* self) {
    Link cur;
    u8 flagBits = self->mask;
    self->hit = 0;
    u16 mask = 0;

    if (flagBits & 1) mask |= 2;
    if (flagBits & 8) mask |= 1;
    if (flagBits & 2) mask |= 4;
    if (flagBits & 4) mask |= 8;

    Link* item;
    int off;
    u16 count = self->list->count;
    Bits64 a = self->object->slot10();
    Bits64 b = self->object->slot11();
    float eps;
    float limit;
    float x;
    float y;
    Link* found;
    unsigned int i;
    Vec2f out;

    cur.line = 0;
    cur.owner = 0;
    cur.collision = 0;
    cur.state = 0;
    cur.hi = 0;
    found = 0;
    i = 0;
    off = 0;
    limit = ((Vec2f*)&b)->m_x - lbl_805A2984;
    x = ((Vec2f*)&a)->m_x;
    y = ((Vec2f*)&a)->m_y;
    eps = lbl_805A2994;

    for (; i < count; off += 16, i++) {
        item = (Link*)((char*)self->list->links + off);
        cur = *item;

        if (cur.enabled() &&
            (*(u16*)((u8*)cur.line + 0xE) & mask) &&
            cur.state == 0 &&
            cur.isLeft()) {
            clSegment2D seg;
            cur.collision->getSegment(&seg, cur.line);

            if (seg.m_p0Pos.m_y >= y && y >= seg.m_p1Pos.m_y) {
                if (fn_8004094C(&seg, (Vec2f*)&a, &out)) {
                    float v = eps + out.m_x;
                    if (x < v && v < limit) {
                        x = v;
                        found = item;
                    }
                }
            }
        }
    }

    if (found) {
        ((Vec2f*)&a)->m_x = x;
        ((Vec2f*)&a)->m_y = y;

        if (((Vec2f*)&a)->m_x < self->object->slot8().m_x) {
            self->object->slot21((Vec2f*)&a, (Vec2f*)&b);
        } else {
            Bits64 mid = reinterpret_cast<const Bits64&>(
                (*(Vec2f*)&a + *(Vec2f*)&b) * lbl_805A297C);
            self->object->slot19((Vec2f*)&mid, (Vec2f*)&a, (Vec2f*)&b);
        }

        Vec2f p;
        Vec2f::copy(p, self->object->slot8());
        if (self->max < p.m_x) self->max = p.m_x;

        self->hitbits.hitbit = 1;
        self->active = 1;
        self->value = lbl_805A2960;
        OtherObj* other = self->other;
        self->link = *found;
        self->flags |= 2;
        self->other->link = *found;
        self->other->flags |= 0x20;
    }
}
