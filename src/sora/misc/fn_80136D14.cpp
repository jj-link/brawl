#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_shape.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

struct Entry {
    grCollisionLine* line;
    void* ground;
    grCollision* collision;
    u8 byte;
    union {
        u8 flags;
        struct {
            u8 flag : 1;
            u8 rest : 7;
        };
    };

    void clear() {
        line = 0;
        ground = 0;
        collision = 0;
        byte = 0;
        flag = 0;
    }

    bool valid() const { return line && ground && collision; }
};


struct Self {
    u8 pad0[0x60];
    grCollShape* obj;
    u8 pad1[0x104 - 0x64];
    Entry entry;
};

extern "C" void fn_80111968(void*, clSegment2D*, grCollisionLine*, int);
extern "C" int fn_80113DF8(const Entry&, Entry&);
extern "C" int fn_80113EC0(const Entry&, Entry&);

static inline void copyEntry(Entry& dest, const Entry& src) {
    grCollisionLine* line = src.line;
    void* ground = src.ground;
    grCollision* collision = src.collision;
    u8 byte = src.byte;
    u8 flags = reinterpret_cast<const u8*>(&src)[13];
    dest.line = line;
    dest.ground = ground;
    dest.collision = collision;
    dest.byte = byte;
    __memcpy(&dest.flags, &flags, sizeof(flags));
}

static inline Vec2f getDisplacement(grCollShape* shape, const Vec2f& point, Entry& cur, Entry& next) {
    cur.clear();
    next.clear();
    return point - shape->getCenterPos();
}

extern "C" int fn_80136D14(Self* __restrict self, Vec2f* pos, int mode) {
    grCollShape* obj = self->obj;
    clSegment2D seg;
    Entry cur;
    Entry next;
    cur.clear();
    next.clear();
    Vec2f d = *pos - obj->getCenterPos();
    Vec2f f;
    Vec2f e = self->obj->getRightPos() + d;
    f = self->obj->getLeftPos() + d;

    if (self->entry.valid()) {
        fn_80111968(self->entry.collision, &seg, self->entry.line, 0);
        copyEntry(cur, self->entry);
        if (mode == 1 || mode == 3) {
            for (;;) {
                if (!(e.m_x < seg.m_p1Pos.m_x)) {
                    if (fn_80113DF8(cur, next) && (reinterpret_cast<const u8*>(next.line)[0xf] & 1)) {
                        fn_80111968(next.collision, &seg, *(grCollisionLine* const*)(const void*)&next, 0);
                        cur = next;
                        continue;
                    }
                    return 1;
                }
                break;
            }
        }
        if (mode == 0 || mode == 3) {
            copyEntry(cur, self->entry);
            for (;;) {
                if (seg.m_p0Pos.m_x < f.m_x) {
                    break;
                }
                if (fn_80113EC0(cur, next) && (reinterpret_cast<const u8*>(next.line)[0xf] & 1)) {
                    fn_80111968(next.collision, &seg, *(grCollisionLine* const*)(const void*)&next, 0);
                    cur = next;
                    continue;
                }
                return 1;
            }
        }
    }
    return 0;
}
