#include <types.h>
#include <gr/collision/gr_collision.h>
#include <mt/mt_coll2d.h>
#include <mt/mt_vector.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(const Vec2f&);
    virtual void slot4(const Vec2f&);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(const Vec2f&);
    virtual void slot8();
    virtual u64 slot9();
    virtual u64 slot10();
    virtual void slot11();
    virtual u64 slot12();
    virtual void slot13();
    virtual void slot14(Object_vptr_0*);
};

struct GroundData {
    u8 pad[0x54];
    u8 flags;
};

struct Contact {
    grCollisionLine* line;
    GroundData* ground;
    grCollision* collision;
    u8 index;
    u8 first : 1;
    u8 rest : 7;

    void clear() {
        line = 0;
        ground = 0;
        collision = 0;
        index = 0;
        first = 0;
    }

    bool valid() const {
        return line && ground && collision;
    }

    bool enabled() const {
        if (valid() && ((ground->flags >> 4) & 1) &&
            ((reinterpret_cast<const u8*>(collision)[0x2c] >> 7) & 1))
            return true;
        return false;
    }
};

struct Candidate {
    u8 index;
    f32 distance;
    Contact contact;

    void resetFields() {
        index = 0xff;
        contact.line = 0;
        contact.ground = 0;
        contact.collision = 0;
        contact.index = 0;
    }
};

struct State {
    u8 pad00[0x60];
    Object_vptr_0* shape;
    u8 pad64[8];
    s32 kind;
    u8 pad70;
    u8 flags71;
    u8 pad72[3];
    u8 flags75;
    u8 pad76[0x26];
    f32 x9c;
    f32 ya0;
    u8 pada4[0x30];
    Contact contacts[8];
};

struct Group {
    u8 pad[0x1a];
    u16 count;
};

struct Object_vptr_32c_base {
    u8 pad00[8];
    f32 distance;
    u8 flags;
    u8 contacts;
    u8 direction;
    u8 mode;
    u8 pad10[4];
    u16 mask;
    u8 pad16[2];
    State* state;
    Group* group;
    u8 pad20[0x14];
    Candidate candidates[9];
    u8 pad10c[0x1b0];
    Object_vptr_0* shape;
    Object_vptr_0* result;
    Object_vptr_0* next;
    u8 pad2c8[8];
    s32 step;
    u8 pad2d4[0x58];
};

class Object_vptr_32c : public Object_vptr_32c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct Segment {
    clSegment2D segment;
    s32 kind;
};

struct CollisionWork {
    Vec2f lower;
    Vec2f upper;
    Vec2f intersection;
    Vec2f endpoint;
    Vec2f extra;
    Vec2f projected;
    clSegment2D adjacentSegment;
    clSegment2D originalSegment;
    Contact adjacent;
    Contact replacement;
    Contact current;
    clAABBox2D rect;
    Segment nextSegment;
    Segment currentSegment;
};

extern "C" {
extern const f32 lbl_805A295C;
extern const f32 lbl_805A2994;
void fn_80117B94(Object_vptr_32c*, clAABBox2D*);
void fn_80133F24(State*);
void fn_80134468(State*, s32);
void fn_80119D1C(const Contact*, const Vec2f*, Vec2f*, Vec2f*);
void fn_80111968(grCollision*, Segment*, grCollisionLine*, s32);
s32 fn_80119A08(Object_vptr_32c*, const Contact*, Contact*);
void fn_8011A4D8(Object_vptr_32c*, const Contact*);
s32 fn_80124718(Object_vptr_32c*);
s32 fn_80113DF8(const Contact*, Contact*);
s32 fn_80113EC0(const Contact*, Contact*);
s32 fn_800408C4(clSegment2D*, const Vec2f*, Vec2f*);
void fn_801221D4(Object_vptr_32c*);
void fn_80123C50(Object_vptr_32c*);
}

static inline int saveContacts(Object_vptr_32c* self) {
    int result = (self->state->flags75 >> 7) & 1;
    if (self->contacts) {
        for (int i = 0; i < 8; ++i) {
            if (self->candidates[i].contact.enabled())
                self->state->contacts[i] = self->candidates[i].contact;
        }
    }
    return result;
}

static inline u8 lineFlags(const grCollisionLine* line) {
    return reinterpret_cast<const u8*>(line)[0xf];
}

extern "C" int fn_8011E7FC(Object_vptr_32c* self) {
    State* state;
    CollisionWork work;
    u64 initialPos;
    Vec2f projectionInput;
    Vec2f loopPos;
    Vec2f target;
    Vec2f upperRaw;
    Vec2f lowerRaw;
    Vec2f endpoint;

    self->step = 2;
    work.current.clear();
    work.replacement.clear();

    Candidate* const candidates = self->candidates;
    f32* d1 = &candidates[1].distance;
    f32* d2 = &candidates[2].distance;
    f32* d3 = &candidates[3].distance;
    f32* d4 = &candidates[4].distance;
    f32* d5 = &candidates[5].distance;
    f32* d6 = &candidates[6].distance;
    f32* d7 = &candidates[7].distance;
    Contact* contact = &work.current;

    self->distance = lbl_805A295C;
    candidates[0].distance = lbl_805A295C;
    *d1 = lbl_805A295C;
    *d2 = lbl_805A295C;
    *d3 = lbl_805A295C;
    *d4 = lbl_805A295C;
    *d5 = lbl_805A295C;
    *d6 = lbl_805A295C;
    *d7 = lbl_805A295C;
    candidates[8].distance = lbl_805A295C;
    candidates[8].resetFields();

    fn_80117B94(self, &work.rect);

    {
        initialPos = self->shape->slot10();
        State* owner = self->state;
        const Vec2f& pos = reinterpret_cast<const Vec2f&>(initialPos);
        f32 y;
        f32 x;
        x = pos.m_x;
        y = pos.m_y;
        owner->x9c = x;
        owner->ya0 = y;
    }

    self->mode = 0xf9;
    *contact = candidates[1].contact;
    if (!contact->enabled()) {
        fn_80133F24(self->state);
        return 0;
    }

    if (self->state->flags71 & 1) {
        *reinterpret_cast<u64*>(&projectionInput) = self->shape->slot10();
        fn_80119D1C(contact, &projectionInput, &work.projected, &work.extra);
        self->shape->slot4(work.projected);
    }

    state = self->state;
    if ((state->kind >> 24) == 1 && (reinterpret_cast<u8*>(&state->kind)[1] & 2)) {
        state->shape->slot14(self->shape);
        int result = saveContacts(self);
        self->flags |= 0x80;
        return result;
    }

    f32 distance = lbl_805A295C;
    int chosen = 1;
    for (;;) {
        *reinterpret_cast<u64*>(&loopPos) = self->next->slot10();
        s32 outside = 0;
        fn_80111968(contact->collision, &work.currentSegment, contact->line, 0);

        register f32 y1;
        register f32 minY;
        register f32 maxY;
        register f32 y0;
        y1 = work.currentSegment.segment.m_p1Pos.m_y;
        y0 = work.currentSegment.segment.m_p0Pos.m_y;
        u8 direction = self->direction;
        asm { ps_sub maxY, y0, y1 }
        asm { ps_sub minY, y0, y1 }
        asm { ps_sel maxY, maxY, y0, y1 }
        asm { ps_sel minY, minY, y1, y0 }
        if ((direction & 4) && loopPos.m_y > maxY)
            outside = 1;
        else if ((direction & 8) && loopPos.m_y < minY)
            outside = 1;

        s32 found = 0;
        if (outside)
            found = fn_80119A08(self, contact, &work.replacement);
        fn_8011A4D8(self, contact);

        if (self->group->count ? fn_80124718(self) : 0) {
            self->flags |= 0x80;
            break;
        } else if (outside) {
            if (found) {
                *contact = work.replacement;
                if (candidates[1].distance >= distance) {
                    candidates[1].index = chosen;
                    candidates[1].distance = distance;
                    candidates[1].contact = *contact;
                    self->contacts |= 2;
                    if (candidates[8].distance >= distance) {
                        candidates[8].index = chosen;
                        candidates[8].distance = distance;
                        __memcpy(&candidates[8].contact, &candidates[1].contact, sizeof(Contact));
                    }
                }

                fn_80111968(contact->collision, &work.nextSegment, contact->line, 0);
                const Vec2f& first = work.nextSegment.segment.m_p0Pos;
                const Vec2f& last = work.nextSegment.segment.m_p1Pos;
                if (self->direction & 4) {
                    if (work.nextSegment.segment.m_p0Pos.m_y < work.nextSegment.segment.m_p1Pos.m_y) {
                        f32 y;
                        f32 x;
                        x = first.m_x;
                        y = first.m_y;
                        endpoint.m_x = x;
                        endpoint.m_y = y;
                    } else {
                        f32 y;
                        f32 x;
                        x = last.m_x;
                        y = last.m_y;
                        endpoint.m_x = x;
                        endpoint.m_y = y;
                    }
                } else {
                    if (work.nextSegment.segment.m_p0Pos.m_y < work.nextSegment.segment.m_p1Pos.m_y) {
                        f32 y;
                        f32 x;
                        x = last.m_x;
                        y = last.m_y;
                        endpoint.m_x = x;
                        endpoint.m_y = y;
                    } else {
                        f32 y;
                        f32 x;
                        x = first.m_x;
                        y = first.m_y;
                        endpoint.m_x = x;
                        endpoint.m_y = y;
                    }
                }
                __memcpy(&target, &endpoint, sizeof(Vec2f));
                self->shape->slot4(target);
                continue;
            }

            fn_80133F24(self->state);
            fn_80134468(self->state, 1);
            work.adjacent.clear();
            contact->collision->getSegment(&work.originalSegment, contact->line);

            if (self->direction & 4) {
                if (fn_80113EC0(contact, &work.adjacent) &&
                    ((lineFlags(*reinterpret_cast<grCollisionLine* const*>(&work.adjacent)) >> 1) & 1)) {
                    work.adjacent.collision->getSegment(&work.adjacentSegment, work.adjacent.line);
                    u64 raw = self->shape->slot12();
                    u32 lo = static_cast<u32>(raw);
                    u32 hi = static_cast<u32>(raw >> 32);
                    reinterpret_cast<u32*>(&upperRaw)[1] = lo;
                    reinterpret_cast<u32*>(&work.upper)[1] = lo;
                    reinterpret_cast<u32*>(&upperRaw)[0] = hi;
                    reinterpret_cast<u32*>(&work.upper)[0] = hi;
                    if (fn_800408C4(&work.adjacentSegment, &work.upper, &work.intersection) &&
                        work.intersection.m_y < work.upper.m_y) {
                        self->shape->slot7(work.intersection);
                        self->flags |= 0x80;
                        break;
                    }
                }
                work.endpoint.m_x = work.originalSegment.m_p0Pos.m_x;
                work.endpoint.m_y = work.originalSegment.m_p0Pos.m_y + lbl_805A2994;
            } else {
                if (fn_80113DF8(contact, &work.adjacent) &&
                    (lineFlags(*reinterpret_cast<grCollisionLine* const*>(&work.adjacent)) & 1) &&
                    !(reinterpret_cast<const u16*>(work.adjacent.line)[8] & self->mask)) {
                    work.adjacent.collision->getSegment(&work.adjacentSegment, work.adjacent.line);
                    u64 raw = self->shape->slot9();
                    u32 lo = static_cast<u32>(raw);
                    u32 hi = static_cast<u32>(raw >> 32);
                    reinterpret_cast<u32*>(&lowerRaw)[1] = lo;
                    reinterpret_cast<u32*>(&work.lower)[1] = lo;
                    reinterpret_cast<u32*>(&lowerRaw)[0] = hi;
                    reinterpret_cast<u32*>(&work.lower)[0] = hi;
                    if (fn_800408C4(&work.adjacentSegment, &work.lower, &work.intersection) &&
                        work.intersection.m_y > work.lower.m_y) {
                        self->shape->slot3(work.intersection);
                        self->flags |= 0x80;
                        break;
                    }
                }
                work.endpoint.m_x = work.originalSegment.m_p1Pos.m_x;
                work.endpoint.m_y = work.originalSegment.m_p1Pos.m_y - lbl_805A2994;
            }

            self->shape->slot4(work.endpoint);
            self->contacts = 0;
            candidates[0].distance = lbl_805A295C;
            candidates[0].resetFields();
            *d1 = lbl_805A295C;
            candidates[1].resetFields();
            *d2 = lbl_805A295C;
            candidates[2].resetFields();
            *d3 = lbl_805A295C;
            candidates[3].resetFields();
            *d4 = lbl_805A295C;
            candidates[4].resetFields();
            *d5 = lbl_805A295C;
            candidates[5].resetFields();
            *d6 = lbl_805A295C;
            candidates[6].resetFields();
            *d7 = lbl_805A295C;
            candidates[7].resetFields();
            candidates[8].distance = lbl_805A295C;
            candidates[8].resetFields();
        } else {
            self->flags |= 0x80;
            self->shape->slot14(self->result);
        }
        break;
    }

    if (!((self->flags >> 7) & 1))
        self->result->slot14(self->next);

    fn_80123C50(self);
    if ((self->flags >> 7) & 1)
        self->slot3();

    fn_801221D4(self);
    self->mode |= 6;
    self->state->shape->slot14(self->shape);
    return saveContacts(self);
}
