#include <types.h>
#include <gr/collision/gr_collision.h>
#include <mt/mt_coll2d.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off
#pragma inline all

struct PositionBits {
    u32 x;
    u32 y;
};

#define SHAPE_POSITION(shape, slot) \
    reinterpret_cast<const Vec2f&>(static_cast<const PositionBits&>((shape)->slot()))

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(const Vec2f&);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual PositionBits slot8();
    virtual PositionBits slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14(Object_vptr_0*);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22(f32);
};

struct CollisionGround {
    u8 pad[0x54];
    u8 flags;
};

struct Contact {
    grCollisionLine* line;
    CollisionGround* ground;
    grCollision* collision;
    u8 index;
    u8 high : 1;
    u8 rest : 7;

    void clear() {
        line = 0;
        ground = 0;
        collision = 0;
        index = 0;
        high = 0;
    }

    bool hasPair() const { return line && ground; }
    bool valid() const { return hasPair() && collision; }
    bool validDirect() const { return line && ground && collision; }

    bool sameLine(const Contact& other) const {
        bool same = false;
        if (line == other.line)
            same = true;
        return same;
    }

    bool differentLine(const Contact& other) const {
        bool different = true;
        if (sameLine(other))
            different = false;
        return different;
    }

    bool enabled() const {
        if (valid() && ((ground->flags >> 4) & 1) &&
            ((reinterpret_cast<const u8*>(collision)[0x2c] >> 7) & 1))
            return true;
        return false;
    }

    bool enabledDirect() const {
        if (validDirect() && ((ground->flags >> 4) & 1) &&
            ((reinterpret_cast<const u8*>(collision)[0x2c] >> 7) & 1))
            return true;
        return false;
    }
};

struct Candidate {
    u8 index;
    f32 distance;
    Contact contact;
};

struct State {
    u8 pad00[8];
    union {
        s32 kindWord;
        struct {
            s32 kind : 8;
            s32 phase : 8;
            s32 extra : 8;
            s32 side : 8;
        };
    };
    u8 pad0c[2];
    u16 mask;
    u8 pad10[0x50];
    Object_vptr_0* shape;
    u8 pad64[8];
    s32 previousKind;
    u8 pad70;
    u8 flags71;
    u8 flags72;
    u8 flags73;
    u8 pad74;
    union {
        u8 flags75;
        u8 phaseFlags : 8;
    };
    u8 pad76[0x16];
    Vec2f previousDelta;
    u8 pad94[0x18];
    Vec2f position;
    u8 padb4[0x20];
    Contact contacts[8];
    Contact reserved;
    Contact ignored;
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
    u8 pad10[8];
    State* state;
    Group* group;
    u8 pad20[0x14];
    Candidate candidates[9];
    f32 budget;
    u8 pad110[4];
    Vec2f displacement;
    u8 pad11c[0x108];
    Contact current;
    u8 pad234[0x84];
    Object_vptr_0* oldShape;
    Object_vptr_0* shape;
    Object_vptr_0* result;
    Object_vptr_0* next;
    u8 flags2c8;
    u8 pad2c9[2];
    u8 flags2cb;
    union {
        u32 word2cc;
        struct {
            u32 top2cc : 8;
            u32 byte2cd : 8;
            u32 rest2cc : 16;
        };
    };
    s32 step;
    u8 pad2d4[0x48];
    Contact replacement;
};

class Object_vptr_32c : public Object_vptr_32c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct Segment : clSegment2D {
    s32 kind;
};

extern "C" {
extern const f32 lbl_805A295C;
extern const f32 lbl_805A2960;
extern const f32 lbl_805A2964;
extern const f32 lbl_805A2968;
extern const f32 lbl_805A298C;
extern const f32 lbl_805A2994;

const Contact* fn_80134524(State*, int);
void fn_80133F24(State*);
void fn_80134468(State*, int);
void fn_80111968(grCollision*, Segment*, grCollisionLine*, int);
void fn_80117B94(Object_vptr_32c*, clAABBox2D*);
void fn_801373E8(State*, clAABBox2D*);
void fn_80118294(Object_vptr_32c*, clAABBox2D*);
int fn_800408C4(clSegment2D*, const Vec2f*, Vec2f*);
int fn_801150D0(const Contact*, Contact*, f32);
int fn_80113DF8(const Contact*, Contact*);
int fn_80113EC0(const Contact*, Contact*);
int fn_80114498(const Contact*, const Contact*);
int fn_801142C0(const Contact*, const Contact*);
int fn_80119B9C(Object_vptr_32c*, const Vec2f*, Contact*);
int fn_801197F0(Object_vptr_32c*, Contact*, Contact*);
void fn_80119D1C(Contact*, const Vec2f*, Vec2f*, Vec2f*);
void fn_8011A02C(Object_vptr_32c*, Contact*, int);
void fn_8012125C(Object_vptr_32c*);
int fn_8011D6E0(Object_vptr_32c*, Contact*, int);
int fn_8011DD10(Object_vptr_32c*, Contact*);
int fn_80124900(Object_vptr_32c*);
void fn_80123270(Object_vptr_32c*);
void fn_801221D4(Object_vptr_32c*);
}

static inline u8 lineFlags(const grCollisionLine* line) {
    return reinterpret_cast<const u8*>(line)[0xf];
}

static inline f32 absFloat(f32 value) {
    return (f32)(f64)nw4r::math::FAbs(value);
}

static inline f32 vectorSquare(const Vec2f& value) {
    return value.m_x * value.m_x + value.m_y * value.m_y;
}

static inline f32 lengthFromSquare(f32 squared) {
    if (absFloat(squared) <= lbl_805A298C)
        return lbl_805A2960;
    return squared * rsqrtf(squared);
}

static inline f32 segmentLength(const clSegment2D& segment) {
    return lengthFromSquare(vectorSquare(segment.m_p1Pos - segment.m_p0Pos));
}

static inline f32 budgetSegmentLength(const clSegment2D& segment) {
    return segmentLength(segment);
}

static inline void saveContacts(Object_vptr_32c* self) {
    if (self->contacts) {
        for (int i = 0; i < 8; ++i) {
            if (self->candidates[i].contact.enabledDirect())
                self->state->contacts[i] = self->candidates[i].contact;
        }
    }
}

static inline void saveFloor(Object_vptr_32c* self, const Contact& contact) {
    self->candidates[3].index = 3;
    self->candidates[3].distance = lbl_805A295C;
    self->candidates[3].contact = contact;
    self->contacts |= 8;
}

static inline void saveBestFloor(Object_vptr_32c* self) {
    self->candidates[8].index = 3;
    self->candidates[8].distance = lbl_805A295C;
    __memcpy(&self->candidates[8].contact, &self->candidates[3].contact,
             sizeof(Contact));
}

static inline void saveFloorIfCloser(Object_vptr_32c* self, const Contact& contact) {
    if (self->candidates[3].distance >= lbl_805A295C) {
        saveFloor(self, contact);
        if (self->candidates[8].distance >= lbl_805A295C)
            saveBestFloor(self);
    }
}

static inline void updateMotion(Object_vptr_32c* self) {
    Vec2f oldPoint;
    __memcpy(&oldPoint, &static_cast<const Vec2f&>(SHAPE_POSITION(self->shape, slot8)), sizeof(Vec2f));
    Vec2f newPoint;
    __memcpy(&newPoint, &static_cast<const Vec2f&>(SHAPE_POSITION(self->next, slot8)), sizeof(Vec2f));
    Vec2f change;
    Vec2f::copy(change, newPoint - oldPoint);
    self->displacement = change;
    self->direction = 0;
    if (change.m_x > lbl_805A2964)
        self->direction |= 2;
    if (change.m_x < lbl_805A2968)
        self->direction |= 1;
    if (change.m_y > lbl_805A2964)
        self->direction |= 4;
    if (change.m_y < lbl_805A2968)
        self->direction |= 8;
}


static inline Vec2f selectEndpoint(clSegment2D& segment, u8 direction) {
    Vec2f endpoint;
    if (direction & 2) {
        if (segment.m_p0Pos.m_x < segment.m_p1Pos.m_x) {
            endpoint = segment.m_p0Pos;
        } else {
            endpoint = segment.m_p1Pos;
        }
    } else {
        if (segment.m_p0Pos.m_x < segment.m_p1Pos.m_x) {
            endpoint = segment.m_p1Pos;
        } else {
            endpoint = segment.m_p0Pos;
        }
    }
    return endpoint;
}

static inline void projectFloor(Object_vptr_32c* self, clSegment2D& segment) {
    const Vec2f& raw = SHAPE_POSITION(self->shape, slot9);
    Vec2f position;
    __memcpy(&position, &raw, sizeof(Vec2f));
    Vec2f projection;
    fn_800408C4(&segment, &position, &projection);
    self->shape->slot3(projection);
}

extern "C" int fn_8011BE5C(Object_vptr_32c* self) {
    State* state;
    Group* group;
    Contact* contact;
    int updateShape = 1;
    int trace;
    int allowTraversal;
    int found;

    self->step = 4;
    self->flags2cb = 0;
    Contact current;
    Contact next;
    current.clear();
    next.clear();
    contact = &current;

    self->distance = lbl_805A295C;
    group = self->group;
    self->candidates[0].distance = lbl_805A295C;
    state = self->state;
    self->candidates[1].distance = lbl_805A295C;
    self->candidates[2].distance = lbl_805A295C;
    self->candidates[3].distance = lbl_805A295C;
    self->candidates[4].distance = lbl_805A295C;
    self->candidates[5].distance = lbl_805A295C;
    self->candidates[6].distance = lbl_805A295C;
    self->candidates[7].distance = lbl_805A295C;
    self->candidates[8].distance = lbl_805A295C;
    self->candidates[8].index = 0xff;
    self->candidates[8].contact.line = 0;
    self->candidates[8].contact.ground = 0;
    self->candidates[8].contact.collision = 0;
    self->candidates[8].contact.index = 0;

    trace = (state->flags73 >> 5) & 1;
    {
        const Vec2f& position = SHAPE_POSITION(self->shape, slot9);
        state = self->state;
        state->position.m_x = position.m_x;
        state->position.m_y = position.m_y;
    }
    self->byte2cd = 1;

    state = self->state;
    if ((state->flags75 >> 7) & 1) {
        *contact = *fn_80134524(state, 3);
        if (!contact->enabled() || !(lineFlags(contact->line) & 1)) {
            fn_80133F24(self->state);
            fn_80134468(self->state, 3);
            return 0;
        }

        Segment segment;
        fn_80111968(contact->collision, &segment, contact->line, 0);
        if (segmentLength(segment) < lbl_805A2994) {
            fn_80133F24(self->state);
            return 0;
        }

        state = self->state;
        if (state->ignored.valid()) {
            if (state->ignored.sameLine(*contact)) {
                fn_80133F24(state);
                return 0;
            }
            if (reinterpret_cast<const u16*>(contact->line)[8] & state->mask) {
                fn_80133F24(state);
                return 0;
            }
        }

        if (state->flags71 & 1) {
            Vec2f point;
            Vec2f offset;
            const Vec2f& position = SHAPE_POSITION(self->shape, slot9);
            fn_80119D1C(contact, &position, &point, &offset);
            point = SHAPE_POSITION(self->shape, slot9);
            Contact candidate;
            candidate.clear();
            if (fn_801150D0(contact, &candidate, point.m_x)) {
                clSegment2D candidateSegment;
                Vec2f projection;
                candidate.collision->getSegment(&candidateSegment, candidate.line);
                if (fn_800408C4(&candidateSegment, &point, &projection))
                    *contact = candidate;
            }

            point = SHAPE_POSITION(self->next, slot9) + offset;
            self->next->slot3(point);
            self->result->slot14(self->next);

            updateMotion(self);
        } else {
            self->result->slot14(self->next);
        }

        saveFloor(self, *contact);
        saveBestFloor(self);
    }

    state = self->state;
    if ((state->previousKind >> 24) == 1 &&
        (reinterpret_cast<const u8*>(&state->previousKind)[1] & 8)) {
        state->shape->slot14(self->shape);
        int result = (self->state->flags75 >> 7) & 1;
        saveContacts(self);
        self->flags |= 0x80;
        return result;
    }

    Segment budgetSegment;
    self->mode = 0xfe;
    clAABBox2D bounds;
    fn_80117B94(self, &bounds);
    state = self->state;
    const Contact& contactOnFloor = state->contacts[3];
    if (contactOnFloor.enabled()) {
        Segment segment;
        fn_80111968(contactOnFloor.collision, &segment, contactOnFloor.line, 0);

        register f32 y1;
        register f32 high;
        register f32 y0;
        register f32 low;
        register f32 maximum, minimum, newHigh, newLow;

        y1 = segment.m_p1Pos.m_y;
        y0 = segment.m_p0Pos.m_y;
        low = bounds.m_unk2;
        asm { ps_sub minimum, y0, y1 }
        high = bounds.m_unk4;
        asm { ps_sub maximum, y0, y1 }
        asm { ps_sel minimum, minimum, y1, y0 }
        asm { ps_sel maximum, maximum, y0, y1 }
        asm { ps_sub newLow, low, minimum }
        asm { ps_sub newHigh, high, maximum }
        asm { ps_sel newLow, newLow, minimum, low }
        asm { ps_sel newHigh, newHigh, high, maximum }
        bounds.m_unk2 = newLow;
        bounds.m_unk4 = newHigh;
    }

    fn_801373E8(self->state, &bounds);
    fn_80118294(self, &bounds);
    self->current = *contact;

    Vec2f start;
    __memcpy(&start, &static_cast<const Vec2f&>(SHAPE_POSITION(self->shape, slot9)), sizeof(Vec2f));
    Vec2f end;
    __memcpy(&end, &static_cast<const Vec2f&>(SHAPE_POSITION(self->next, slot9)), sizeof(Vec2f));
    self->budget = lbl_805A2960;
    Vec2f movement;
    __memcpy(&movement, &static_cast<const Vec2f&>(end - start), sizeof(Vec2f));
    if (trace) {
        self->budget = absFloat(movement.m_x);
    } else {
        const Segment& segment = budgetSegment;
        fn_80111968(contact->collision, &budgetSegment, contact->line, 0);
        Vec2f previousDelta;
        __memcpy(&previousDelta, &self->state->previousDelta, sizeof(Vec2f));
        movement = movement - previousDelta;
        f32 previousX = absFloat(previousDelta.m_x);
        f32 length = budgetSegmentLength(segment);
        f32 distance = previousX / ((segment.m_p1Pos.m_x - segment.m_p0Pos.m_x) / length);
        if (previousDelta.m_x * movement.m_x > lbl_805A2960) {
            self->budget = distance + absFloat(movement.m_x);
            if (self->budget < lbl_805A2960)
                self->budget = -self->budget;
        } else {
            self->budget = distance - absFloat(movement.m_x);
            if (self->budget < lbl_805A2960)
                self->budget = -self->budget;
        }
    }

    allowTraversal = 1;
    if (group->count) {
        fn_8012125C(self);
        if (self->replacement.enabledDirect()) {
            *contact = self->replacement;
            self->current = *contact;
        }
        if (((self->flags2c8 >> 7) & 1) && ((self->flags2c8 >> 6) & 1)) {
            self->flags |= 0x80;
            allowTraversal = 0;
        }
        if (((self->flags >> 2) & 1) || ((self->flags >> 1) & 1)) {
            self->flags |= 0x80;
            return 1;
        }
    }

    {
        Segment segment;
        fn_80111968(contact->collision, &segment, contact->line, 0);
        projectFloor(self, segment);
    }

    if (self->state->phase == 2) {
        f32 oldX = SHAPE_POSITION(self->oldShape, slot9).m_x;
        f32 currentX = SHAPE_POSITION(self->shape, slot9).m_x;
        f32 nextX = SHAPE_POSITION(self->next, slot9).m_x;
        if ((currentX - oldX) * (nextX - currentX) < lbl_805A2960) {
            allowTraversal = 0;
            self->next->slot14(self->shape);
            updateShape = 0;
        }
        if (self->candidates[6].index != 0xff && self->candidates[7].index != 0xff) {
            allowTraversal = 0;
            self->next->slot14(self->shape);
            updateShape = 0;
        }
    }

    if (allowTraversal) {
        Contact previous;
        previous.clear();
        for (;;) {
            Vec2f initial;
            initial = SHAPE_POSITION(self->shape, slot9);
            const Vec2f& position = SHAPE_POSITION(self->shape, slot9);
            found = fn_80119B9C(self, &position, contact);
            int foundNext = 0;
            if (found)
                foundNext = fn_801197F0(self, contact, &next);
            fn_8011A02C(self, contact, found);

            if (self->group->count ? fn_80124900(self) : 0) {
                if (self->candidates[8].index == 3 &&
                    contact->differentLine(self->candidates[3].contact)) {
                    Contact* floor = &self->candidates[3].contact;
                    Contact adjacent;
                    adjacent.clear();
                    int stop = 0;
                    if (previous.validDirect() && floor->sameLine(previous)) {
                        stop = 1;
                    } else if (fn_80114498(contact, floor) &&
                               fn_80113DF8(floor, &adjacent) &&
                               ((lineFlags(adjacent.line) >> 3) & 1)) {
                        stop = 1;
                    } else if (fn_801142C0(contact, floor) &&
                               fn_80113EC0(floor, &adjacent) &&
                               ((lineFlags(adjacent.line) >> 2) & 1)) {
                        stop = 1;
                    }
                    *contact = self->candidates[3].contact;
                    if (!stop)
                        continue;
                    self->flags |= 0x80;
                    break;
                }
                saveFloorIfCloser(self, *contact);
                self->flags |= 0x80;
                break;
            }

            if (found) {
                if (foundNext) {
                    Contact old;
                    old = *contact;
                    previous = old;
                    *contact = next;
                    self->current = *contact;
                    saveFloorIfCloser(self, *contact);

                    Segment segment;
                    fn_80111968(contact->collision, &segment, contact->line, 0);
                    self->shape->slot3(selectEndpoint(segment, self->direction));
                    self->budget -= lengthFromSquare(vectorSquare(SHAPE_POSITION(self->shape, slot9) - initial));
                    if (self->budget <= lbl_805A2964) {
                        self->flags |= 0x80;
                        break;
                    }
                    continue;
                }

                if (fn_8011DD10(self, contact)) {
                    saveFloorIfCloser(self, *contact);
                    self->flags |= 0x80;
                } else if (!fn_8011D6E0(self, contact, 1)) {
                    fn_80133F24(self->state);
                    self->shape->slot14(self->result);
                    self->result->slot14(self->next);
                    if (self->direction & 2) {
                        state = self->state;
                        if (state->side == 0)
                            state->flags72 |= 2;
                    } else {
                        state = self->state;
                        if (state->side == 1)
                            state->flags72 |= 4;
                    }
                }
            } else {
                self->shape->slot14(self->result);
                if (!fn_8011D6E0(self, contact, 0)) {
                    self->candidates[3].contact = *contact;
                    self->flags |= 0x80;
                    fn_8011DD10(self, contact);
                }
            }
            break;
        }
    }

    if (self->state->kind == 1) {
        fn_80123270(self);
        if (updateShape)
            self->slot3();

        Segment segment;
        fn_80111968(contact->collision, &segment, contact->line, 0);
        projectFloor(self, segment);

        self->current = *contact;
        fn_801221D4(self);

        Contact adjacent;
        adjacent.clear();
        Contact* floor = &self->candidates[3].contact;
        if (fn_801150D0(floor, &adjacent, SHAPE_POSITION(self->shape, slot9).m_x)) {
            if (adjacent.valid() && floor->differentLine(adjacent)) {
                Segment adjacentSegment;
                fn_80111968(adjacent.collision, &adjacentSegment,
                            *reinterpret_cast<grCollisionLine* const*>(&adjacent), 0);
                projectFloor(self, adjacentSegment);
                self->candidates[3].contact = adjacent;
            }
        } else {
            clSegment2D floorSegment;
            Contact neighbor;
            neighbor.clear();
            floor->collision->getSegment(&floorSegment, floor->line);
            Vec2f point;
            __memcpy(&point, &static_cast<const Vec2f&>(SHAPE_POSITION(self->shape, slot9)), sizeof(Vec2f));
            if (!(point.m_x <= floorSegment.m_p0Pos.m_x &&
                  absFloat(point.m_x - floorSegment.m_p0Pos.m_x) < lbl_805A295C &&
                  fn_80113EC0(floor, &neighbor) &&
                  ((lineFlags(neighbor.line) >> 2) & 1)) &&
                !(floorSegment.m_p1Pos.m_x <= point.m_x &&
                  absFloat(point.m_x - floorSegment.m_p1Pos.m_x) < lbl_805A295C &&
                  fn_80113DF8(floor, &neighbor) &&
                  ((lineFlags(neighbor.line) >> 3) & 1))) {
                fn_80133F24(self->state);
            }
        }

        if (self->state->kind == 1) {
            clSegment2D floorSegment;
            floor->collision->getSegment(&floorSegment, floor->line);
            const Vec2f& point = SHAPE_POSITION(self->shape, slot9);
            Vec2f nearest;
            fn_800408C4(&floorSegment, &point, &nearest);
            self->shape->slot22(lbl_805A2994 + nearest.m_y);
        }
    }

    self->mode |= 6;
    self->state->shape->slot14(self->shape);
    if (self->state->kind == 2) {
        self->state->phaseFlags = 0;
    } else {
        saveContacts(self);
    }
    return !((self->state->flags75 >> 7) & 1);
}
