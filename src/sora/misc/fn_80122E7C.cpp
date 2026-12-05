#include <types.h>
#include <gr/collision/gr_collision_status.h>
#pragma force_active on

struct Handle {
    grCollisionLine* line;
    char* object;
    grCollision* collision;
    void copy(const Handle& h) {
        (*this).line = h.line;
        (*this).object = h.object;
        (*this).collision = h.collision;
        (*this).byteC = h.byteC;
        (*this).byteD = h.byteD;
    }

    u8 byteC;
    union {
        u8 byteD;
        struct {
            u8 flag : 1;
            u8 rest : 7;
        };
    };
};

struct List {
    char pad[0x1a];
    u16 count;
    Handle* entries;
};

struct Self {
    char pad[0xd];
    union {
        u8 flags;
        struct { u8 : 4; bool blocked : 1; u8 : 3; };
    };
    char pad1[2];
    u8 types;
    char pad2[7];
    grCollStatus* owner;
    List* list;
    char pad3[0x5c];
    u8 state;
    char pad4[3];
    float value;
    Handle handle;
    char pad5[0x228];
    grCollShape* object;
    char pad6[0xb];
    u8 reset;
    char pad7[0x1c];
    float maxY;

    void setBlocked() { flags |= 8; }
    void markHandle(const Handle& h) {
        flags |= 8;
        reinterpret_cast<Handle&>(owner->m_collLineWorkArray[3]) = h;
    }
};

extern "C" {
int fn_80137114(grCollStatus*, const Handle*);
int fn_800408C4(clSegment2D*, Vec2f*, Vec2f*);
extern const float lbl_805A2960;
extern float lbl_805A297C;
extern float lbl_805A2980;
extern float lbl_805A2984;
extern float lbl_805A2994;
}

inline Vec2f scaleRef(const Vec2f& lhs, const float& c) {
    Vec2f res;
    res.m_x = lhs.m_x * c;
    res.m_y = lhs.m_y * c;
    return res;
}

extern "C" void fn_80122E7C(Self* self) {
    u8 types = self->types;
    self->reset = 0;

    u16 mask = 0;
    if (types & 1) mask |= 2;
    if (types & 8) mask |= 1;
    if (types & 2) mask |= 4;
    if (types & 4) mask |= 8;

    u16 count = self->list->count;
    Vec2f top;
    Vec2f::copy(top, self->object->getTopPos());
    Vec2f bottom;
    Vec2f::copy(bottom, self->object->getDownPos());
    float offset;
    float limit;
    float bestY;
    float x;
    limit = top.m_y - lbl_805A2984;
    x = bottom.m_x;
    bestY = bottom.m_y;
    offset = lbl_805A2994;

    Handle h;
    h.line = 0;
    h.object = 0;
    h.collision = 0;
    h.byteC = 0;
    h.flag = 0;

    Handle* p;
    u32 off;
    Handle* best;
    u32 i;
    best = 0;
    i = 0;
    off = 0;
    for (; i < count; off += 0x10, ++i) {
        p = (Handle*)((char*)self->list->entries + off);
        h = *p;

        bool valid = false;
        bool first = false;
        if (h.line && h.object) first = true;
        if (first && h.collision) valid = true;
        if (valid && (((u8)h.object[0x54] >> 4) & 1) &&
            ((((u8*)h.collision)[0x2c] >> 7) & 1)) {
            valid = true;
        } else {
            valid = false;
        }

        if (valid && (*(u16*)((char*)h.line + 0xe) & mask) &&
            !h.byteC && !fn_80137114(self->owner, &h) &&
            (((u8*)h.line)[0xf] & 1)) {
            clSegment2D seg;
            const Handle& handle = h;
            h.collision->getSegment(&seg, handle.line);
            if (seg.m_p0Pos.m_x <= x && x <= seg.m_p1Pos.m_x) {
                Vec2f hit;
                if (fn_800408C4(&seg, &bottom, &hit)) {
                    float y = offset + hit.m_y;
                    if (bestY < y && y < limit) {
                        bestY = y;
                        best = p;
                    }
                }
            }
        }
    }

    if (best) {
        bottom.m_x = x;
        bottom.m_y = bestY;
        float oldY = bottom.m_y;
        float max = (float)limit - lbl_805A2980;
        if (oldY >= max)
            bottom.m_y = max;

        Vec2f center;
        Vec2f::copy(center, scaleRef(top + bottom, lbl_805A297C));
        self->object->setUD(center, top, bottom);
        if (center.m_y > self->maxY) self->maxY = center.m_y;

        float value = lbl_805A2960;
        self->state = 3;
        self->value = value;
        self->handle.line = best->line;
        self->handle.object = best->object;
        self->handle.collision = best->collision;
        self->handle.byteC = best->byteC;
        self->handle.byteD = best->byteD;
        self->flags |= 8;
        reinterpret_cast<Handle&>(self->owner->m_collLineWorkArray[3]) = *best;
        self->owner->m_touchDown = true;
    }
}
