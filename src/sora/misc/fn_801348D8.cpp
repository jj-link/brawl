#include <gr/collision/gr_collision.h>
#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on

struct Segment : clSegment2D {
    s32 index;
};

struct Entry {
    grCollisionLine* line;
    void* ground;
    grCollision* collision;
    u8 type;
    u8 flag : 1;
    u8 rest : 7;

    Entry() : line(0), ground(0), collision(0), type(0), flag(0) {}
    Entry(const Entry& other) {
        void* copiedGround = other.ground;
        grCollisionLine* copiedLine = other.line;
        grCollision* copiedCollision = other.collision;
        u8 copiedType = other.type;
        u8 copiedFlags = reinterpret_cast<const u8*>(&other)[13];
        line = copiedLine;
        ground = copiedGround;
        collision = copiedCollision;
        type = copiedType;
        reinterpret_cast<u8*>(this)[13] = copiedFlags;
    }
    int valid() const { return line && ground && collision; }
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
    virtual void slot8();
    virtual unsigned long long slot9();
};

struct Object {
    u8 padding0[8];
    unsigned int flags : 24;
    signed int direction : 8;
    u8 paddingC[0x54];
    Object_vptr_0* shape;
    u8 padding64[0xa0];
    Entry entry;
};

extern const f32 lbl_805A2A40;
extern "C" void fn_80111968(const grCollision*, Segment*, const grCollisionLine*, s32);
extern "C" int fn_801141C0(const Entry&, Entry&);
extern "C" int fn_801140C0(const Entry&, Entry&);
extern "C" int fn_80113DF8(const Entry&, Entry&);
extern "C" int fn_80113EC0(const Entry&, Entry&);
extern "C" int fn_800408C4(const clSegment2D*, const Vec2f*, Vec2f*);

extern "C" void fn_801348D8(Object* __restrict self, Vec3f* out, f32 distance) {
    Vec2f point, result;
    union {
        unsigned long long bits;
        f32 coordinates[2];
    } position;
    Entry current = self->entry;
    grCollisionLine* first = current.line;
    int blocked = 0;
    Entry next;

    if (current.valid()) {
        position.bits = self->shape->slot9();
        out->m_x = *reinterpret_cast<const f32*>(&position);
        out->m_y = *reinterpret_cast<const f32*>(reinterpret_cast<const u8*>(&position) + 4);
        out->m_z = lbl_805A2A40;

        Segment segment;
        fn_80111968(current.collision, &segment, current.line, 0);
        unsigned int count = 0;

        if (self->direction == 1) {
            while (true) {
                if (++count > 100 || segment.m_p1Pos.m_x - out->m_x > distance) {
                    break;
                }
                if (fn_801141C0(current, next)) {
                    fn_80111968(next.collision, &segment, next.line, 0);
                    bool same = false;
                    if (first == next.line) {
                        same = true;
                    }
                    if (same) {
                        break;
                    }
                    current = next;
                } else {
                    if (!fn_80113DF8(current, next)) {
                        blocked = 1;
                    } else if ((reinterpret_cast<const u8*>(next.line)[15] >> 2) & 1) {
                        blocked = 1;
                    }
                    if (blocked) {
                        fn_80111968(current.collision, &segment, current.line, 0);
                        float x = segment.m_p1Pos.m_x - distance;
                        if (segment.m_p0Pos.m_x < x) {
                            float y = out->m_y;
                            point.m_x = x;
                            point.m_y = y;
                            fn_800408C4(&segment, &point, &result);
                            float resultY = result.m_y;
                            float resultX = result.m_x;
                            out->m_x = resultX;
                            out->m_y = resultY;
                            out->m_z = lbl_805A2A40;
                        }
                    }
                    break;
                }
            }
        } else if (self->direction == 0) {
            while (true) {
                if (++count > 100 || out->m_x - segment.m_p0Pos.m_x > distance) {
                    break;
                }
                if (fn_801140C0(current, next)) {
                    fn_80111968(next.collision, &segment, next.line, 0);
                    bool same = false;
                    if (first == next.line) {
                        same = true;
                    }
                    if (same) {
                        break;
                    }
                    current = next;
                } else {
                    if (!fn_80113EC0(current, next)) {
                        blocked = 1;
                    } else if ((reinterpret_cast<const u8*>(next.line)[15] >> 3) & 1) {
                        blocked = 1;
                    }
                    if (blocked) {
                        fn_80111968(current.collision, &segment, current.line, 0);
                        float x = segment.m_p0Pos.m_x + distance;
                        if (x < segment.m_p1Pos.m_x) {
                            float y = out->m_y;
                            point.m_x = x;
                            point.m_y = y;
                            fn_800408C4(&segment, &point, &result);
                            float resultY = result.m_y;
                            float resultX = result.m_x;
                            out->m_x = resultX;
                            out->m_y = resultY;
                            out->m_z = lbl_805A2A40;
                        }
                    }
                    break;
                }
            }
        }
    }
}
