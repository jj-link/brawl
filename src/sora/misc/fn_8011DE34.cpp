#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_line.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

extern "C" {
extern const float lbl_805A295C;
extern float lbl_805A2994;

void fn_80133F24(void*);
void fn_80134468(void*, int);
void fn_80111968(grCollision*, void*, grCollisionLine*, int);
int fn_80113DF8(const void*, void*);
int fn_80113EC0(const void*, void*);
int fn_8011993C(void*, void*, void*);
void fn_80119D1C(void*, void*, void*, void*);
void fn_8011A258(void*, void*);
int fn_80124718(void*);
int fn_800408C4(void*, void*, void*);
void fn_80123824(void*);
void fn_801221D4(void*);
}

struct ExtendedSegment : clSegment2D {
    int extra;
};

struct Pair {
    float x;
    float y;
};

typedef nw4r::math::_VEC2 LimitPoint;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(const Pair*);
    virtual void slot4();
    virtual void slot5(const Pair*);
    virtual void slot6();
    virtual void slot7(const Pair*);
    virtual void slot8();
    virtual u64 slot9();
    virtual void slot10();
    virtual unsigned long long slot11();
    virtual u64 slot12();
    virtual void slot13();
    virtual void slot14(Object_vptr_0*);
};

struct Object_vptr_32c_base {
    char pad[0x32c];
};

class Object_vptr_32c : public Object_vptr_32c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct GroundData {
    u8 pad[0x54];
    u8 flags;
};

struct Entry {
    grCollisionLine* line;
    GroundData* ground;
    grCollision* collision;
    u8 byte;
    u8 flag : 1;
    u8 rest : 7;

    Entry() : line(0), ground(0), collision(0), byte(0), flag(0) {}

    bool valid() const {
        return line && ground && collision;
    }

    int enabled() const {
        bool ok = valid();
        if (ok && ((ground->flags >> 4) & 1) &&
            ((*(u8*)((char*)collision + 0x2c) >> 7) & 1))
            return true;
        return false;
    }
};

static inline u8 lineFlags(grCollisionLine* l) {
    return *(u8*)((char*)l + 0xf);
}

static inline u16 lineMask(grCollisionLine* l) {
    return *(u16*)((char*)l + 0x10);
}

static void resetValue(float* value) {
    *value = lbl_805A295C;
}

struct CollisionRecord {
    u8 kind;
    u8 pad[3];
    float value;
    Entry entry;

    void clear() {
        resetValue(&value);
        kind = 0xff;
        entry.line = 0;
        entry.ground = 0;
        entry.collision = 0;
        entry.byte = 0;
    }
};

struct State {
    u8 pad0[0x60];
    Object_vptr_0* object;
    u8 pad64[8];
    s32 status;
    u8 pad70;
    u8 flags71;
    u8 pad72[3];
    u8 flags75;
    u8 pad76[0x2e];
    Vec2f position;
    u8 padac[0x28];
    Entry entries[8];
};

struct Collection {
    u8 pad[0x1a];
    u16 count;
};

struct CollisionObjectBase {
    u8 pad0[8];
    float value8;
    u8 flagsC;
    u8 flagsD;
    u8 flagsE;
    u8 flagsF;
    u8 pad10[4];
    u16 mask14;
    u8 pad16[2];
    State* state;
    Collection* collection;
    u8 pad20[0x14];
    CollisionRecord records[8];
    CollisionRecord last;
    u8 pad10c[0x1b0];
    Object_vptr_0* object2bc;
    Object_vptr_0* object2c0;
    Object_vptr_0* object2c4;
    u8 pad2c8[8];
    int mode;
    u8 pad2d4[0x58];
};

class CollisionObject : public CollisionObjectBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();

    void clearAll() {
        flagsD = 0;
#pragma unroll
        for (int i = 0; i < 8; ++i)
            records[i].clear();
        last.clear();
    }
};

static inline Pair selF(const clSegment2D& segment, int low) {
    Pair point;
    const Vec2f& first = segment.m_p0Pos;
    const Vec2f& last = segment.m_p1Pos;
    if (low) {
        if (segment.m_p0Pos.m_y < segment.m_p1Pos.m_y) {
            f32 y; f32 x; x = first.m_x; y = first.m_y; point.x = x; point.y = y;
        } else {
            f32 y; f32 x; x = last.m_x; y = last.m_y; point.x = x; point.y = y;
        }
    } else {
        if (segment.m_p0Pos.m_y < segment.m_p1Pos.m_y) {
            f32 y; f32 x; x = last.m_x; y = last.m_y; point.x = x; point.y = y;
        } else {
            f32 y; f32 x; x = first.m_x; y = first.m_y; point.x = x; point.y = y;
        }
    }
    return point;
}

static void copyEntries(CollisionObject* self) {
    if (self->flagsD) {
        for (int i = 0; i < 8; ++i) {
            if (self->records[i].entry.enabled())
                self->state->entries[i] = self->records[i].entry;
        }
    }
}

extern "C" int fn_8011DE34(CollisionObject* self) {
    self->mode = 3;

    CollisionRecord* r2 = &self->records[2];
    ExtendedSegment segment;
    Entry current;
    Entry candidate;
    Entry* currentPtr = &current;
    Pair adjusted;
    Pair unused;
    Pair target;
    Pair intersection;
    LimitPoint limitUpper;
    LimitPoint limitLower;
    Vec2f initial;
    Vec2f position2;
    Vec2f position;
    Pair selected;
    Pair upperRaw;
    Pair lowerRaw;
    Pair endpoint;

    self->value8 = lbl_805A295C;
#pragma unroll
    for (int i = 0; i < 8; ++i)
        self->records[i].value = lbl_805A295C;
    self->last.clear();
    self->flagsF = 0xf9;

    *(unsigned long long*)&initial = self->object2bc->slot11();
    self->state->position = initial;

    current = r2->entry;
    if (!current.enabled()) {
        fn_80133F24(self->state);
        return 0;
    }

    if (self->state->flags71 & 1) {
        *(unsigned long long*)&position2 = self->object2bc->slot11();
        fn_80119D1C(currentPtr, &position2, &adjusted, &unused);
        self->object2bc->slot5(&adjusted);
    }

    if ((self->state->status >> 24) == 1 &&
        (*(u8*)((char*)&self->state->status + 1) & 4)) {
        self->state->object->slot14(self->object2bc);
        int result = (self->state->flags75 >> 7) & 1;
        copyEntries(self);
        self->flagsC |= 0x80;
        return result;
    }

    const float reset = lbl_805A295C;
    for (;;) {
        *(unsigned long long*)&position = self->object2c4->slot11();
        int crossing = 0;
        fn_80111968(current.collision, &segment, current.line, 0);
        const u8 direction = self->flagsE;

        register f32 lower;
        register f32 upper;
        register f32 y1 = segment.m_p1Pos.m_y;
        register f32 y0 = segment.m_p0Pos.m_y;
        asm { ps_sub upper, y0, y1 }
        asm { ps_sub lower, y0, y1 }
        asm { ps_sel upper, upper, y0, y1 }
        asm { ps_sel lower, lower, y1, y0 }

        if ((direction & 4) && position.m_y > upper)
            crossing = 1;
        else if ((direction & 8) && position.m_y < lower)
            crossing = 1;

        int found = 0;
        if (crossing)
            found = fn_8011993C(self, currentPtr, &candidate);

        fn_8011A258(self, currentPtr);

        int collision = self->collection->count ? fn_80124718(self) : 0;
        if (collision) {
            self->flagsC |= 0x80;
            break;
        }

        if (crossing) {
        if (found) {
            current = candidate;
            if (r2->value >= reset) {
                r2->kind = 2;
                r2->value = reset;
                r2->entry = current;
                self->flagsD |= 4;

                if (self->last.value >= reset) {
                    self->last.kind = 2;
                    self->last.value = reset;
                    __memcpy(&self->last.entry, &r2->entry, sizeof(Entry));
                }
            }

    ExtendedSegment nextSegment;
            fn_80111968(current.collision, &nextSegment, current.line, 0);
            const Vec2f& first = nextSegment.m_p0Pos;
            const Vec2f& last = nextSegment.m_p1Pos;
            if (self->flagsE & 4) {
                if (nextSegment.m_p0Pos.m_y < nextSegment.m_p1Pos.m_y) {
                    f32 y; f32 x; x = first.m_x; y = first.m_y; endpoint.x = x; endpoint.y = y;
                } else {
                    f32 y; f32 x; x = last.m_x; y = last.m_y; endpoint.x = x; endpoint.y = y;
                }
            } else {
                if (nextSegment.m_p0Pos.m_y < nextSegment.m_p1Pos.m_y) {
                    f32 y; f32 x; x = last.m_x; y = last.m_y; endpoint.x = x; endpoint.y = y;
                } else {
                    f32 y; f32 x; x = first.m_x; y = first.m_y; endpoint.x = x; endpoint.y = y;
                }
            }
            __memcpy(&selected, &endpoint, sizeof(Pair));
            self->object2bc->slot5(&selected);
            continue;
        }

        fn_80133F24(self->state);
        fn_80134468(self->state, 2);

        Entry next;
        clSegment2D originalSegment;
        clSegment2D adjacentSegment;

        current.collision->getSegment(&originalSegment, current.line);

        if (self->flagsE & 4) {
            if (fn_80113DF8(currentPtr, &next) &&
                ((lineFlags(next.line) >> 1) & 1)) {
                next.collision->getSegment(&adjacentSegment, *(grCollisionLine* const*)(const void*)&next);
                {
                    u64 raw = self->object2bc->slot12();
                    u32 lo = (u32)raw;
                    u32 hi = (u32)(raw >> 32);
                    ((u32*)&upperRaw)[1] = lo;
                    ((u32*)&limitUpper)[1] = lo;
                    ((u32*)&upperRaw)[0] = hi;
                    ((u32*)&limitUpper)[0] = hi;
                }
                if (fn_800408C4(&adjacentSegment, &limitUpper, &intersection) &&
                    intersection.y < limitUpper.y)
                    self->object2bc->slot7(&intersection);
                self->flagsC |= 0x80;
                break;
            }
            target.x = originalSegment.m_p1Pos.m_x;
            target.y = originalSegment.m_p1Pos.m_y + lbl_805A2994;
        } else {
            if (fn_80113EC0(currentPtr, &next) &&
                (lineFlags(*(grCollisionLine* const*)(const void*)&next) & 1) &&
                !(reinterpret_cast<const u16*>(next.line)[8] & self->mask14)) {
                grCollisionLine* line = next.line;
                grCollision* coll = next.collision;
                coll->getSegment(&adjacentSegment, line);
                {
                    u64 raw = self->object2bc->slot9();
                    u32 lo = (u32)raw;
                    u32 hi = (u32)(raw >> 32);
                    ((u32*)&lowerRaw)[1] = lo;
                    ((u32*)&limitLower)[1] = lo;
                    ((u32*)&lowerRaw)[0] = hi;
                    ((u32*)&limitLower)[0] = hi;
                }
                if (fn_800408C4(&adjacentSegment, &limitLower, &intersection) &&
                    intersection.y > limitLower.y)
                    self->object2bc->slot3(&intersection);
                self->flagsC |= 0x80;
                break;
            }
            target.x = originalSegment.m_p0Pos.m_x;
            target.y = originalSegment.m_p0Pos.m_y - lbl_805A2994;
        }

        self->object2bc->slot5(&target);
        self->clearAll();
        } else {
            self->flagsC |= 0x80;
            self->object2bc->slot14(self->object2c0);
        }
        break;
    }

    if (!((self->flagsC >> 7) & 1))
        self->object2c0->slot14(self->object2c4);

    fn_80123824(self);
    if ((self->flagsC >> 7) & 1)
        self->slot3();
    fn_801221D4(self);

    self->flagsF |= 6;
    self->state->object->slot14(self->object2bc);
    int result = (self->state->flags75 >> 7) & 1;
    copyEntries(self);
    return result;
}
