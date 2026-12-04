// The closest checked build has 34 differing disassembly lines.
#include <types.h>
#include <mt/mt_coll2d.h>
#include <gr/collision/gr_collision.h>
#include <revolution/GX.h>
#include <nw4r/ut/ut_Color.h>
#pragma force_active on

struct Color : GXColor {
    Color(u8 red, u8 green, u8 blue, u8 alpha) {
        r = red;
        g = green;
        b = blue;
        a = alpha;
    }

    enum CopyMode { Word, Channels };

    Color(const Color& color, CopyMode mode) {
        if (mode == Word) {
            __memcpy(this, &color, sizeof(Color));
        } else {
            __memcpy(&r, &color.r, 1);
            __memcpy(&g, &color.g, 1);
            __memcpy(&b, &color.b, 1);
            __memcpy(&a, &color.a, 1);
        }
    }
};

typedef clSegment2D Line;
typedef clRhombus2D Shape;

struct Bounds : clSegment2D {
    int index;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual int slot1();

    Shape shape;
};

struct Entry {
    grCollisionLine* first;
    grCollisionJoint* second;
    grCollision* third;
    void* fourth;
};

struct Object {
    char pad00[8];
    unsigned int flags;
    char pad0C[0x50];
    Object_vptr_0* previous;
    Object_vptr_0* current;
    char pad64[11];
    u8 collisionTop : 1;
    u8 collisionBottom : 1;
    u8 collisionLeft : 1;
    u8 collisionRight : 1;
    u8 unused6F : 4;
    char pad70;
    u8 displayActive : 1;
    u8 unused71a : 3;
    u8 displayExtra : 1;
    u8 unused71b : 3;
    char pad72[3];
    u8 showBounds : 1;
    u8 unused75 : 7;
    char pad76[7];
    u8 count;
    char pad7E[0x86];
    Entry primary;
    char pad114[0x50];
    Entry finalEntry;
    Entry entries[1];
};

extern "C" {
extern const float lbl_805A2A44, lbl_805A2A50, lbl_805A2A54, lbl_805A2A58;
extern const float lbl_805A2A74, lbl_805A2A78, lbl_805A2A7C;
extern const u8 lbl_805A2A5C, lbl_805A2A5D, lbl_805A2A5E, lbl_805A2A5F;
extern const u8 lbl_805A2A60, lbl_805A2A61, lbl_805A2A62, lbl_805A2A63;
extern const u8 lbl_805A2A64, lbl_805A2A65, lbl_805A2A66, lbl_805A2A67;
extern const u8 lbl_805A2A68, lbl_805A2A69, lbl_805A2A6A, lbl_805A2A6B;
extern const u8 lbl_805A2A6C, lbl_805A2A6D, lbl_805A2A6E, lbl_805A2A6F;
extern const u8 lbl_805A2A70, lbl_805A2A71, lbl_805A2A72, lbl_805A2A73;

void fn_8003DBA8(Vec2f*);
void fn_80041104(const void*, GXColor, int, float);
void fn_800415E8(const void*, const GXColor&, int, float);
void fn_800437DC(const void*, GXColor, int, float);
void fn_80111968(grCollision*, Bounds*, grCollisionLine*, int);
void fn_80137F2C(Object*);
}

static inline void drawPoint(const Vec3f* point, GXColor color) {
    fn_800415E8(point, color, 0, lbl_805A2A44);
}

static inline GXColor slicedColor(const GXColor& color) {
    return color;
}

#define DRAW_POINT(p, c) drawPoint(p, c)

inline Vec2f perpendicular(const Vec2f& first, const Vec2f& second) {
    return Vec2f(-(second - first).m_y, (second - first).m_x);
}

struct CopiedVector : Vec2f {
    CopiedVector(const Vec2f& other) {
        __memcpy(this, &other, sizeof(Vec2f));
    }
};

inline void setLine(Line& line, const Vec2f& first, const Vec2f& second) {
    __memcpy(&line.m_p0Pos, &first, sizeof(Vec2f));
    __memcpy(&line.m_p1Pos, &second, sizeof(Vec2f));
}

static inline void scaleInto(Vec2f& dst, const Vec2f& src, float k) {
    Vec2f v;
    v.m_x = src.m_x * k;
    v.m_y = src.m_y * k;
    __memcpy(&dst, &v, sizeof(v));
}

static inline void copyInto(Vec2f& dst, const Vec2f& src) {
    __memcpy(&dst, &src, sizeof(Vec2f));
}

extern "C" void fn_801376B4(Object* self) {
    switch (self->current->slot1()) {
    case 2: {
        GXColor active = {lbl_805A2A5C, lbl_805A2A5D, lbl_805A2A5E, lbl_805A2A5F};
        GXColor alternate = {lbl_805A2A60, lbl_805A2A61, lbl_805A2A62, lbl_805A2A63};
        GXColor currentColor = {lbl_805A2A64, lbl_805A2A65, lbl_805A2A66, lbl_805A2A67};
        GXColor inactive = {lbl_805A2A68, lbl_805A2A69, lbl_805A2A6A, lbl_805A2A6B};
        Shape* previous = &self->previous->shape;
        Shape* current = &self->current->shape;

        if (self->displayActive) {
            fn_800437DC(previous, active, 0, lbl_805A2A44);
            fn_800437DC(current, currentColor, 1, lbl_805A2A54);
        } else {
            fn_800437DC(previous, inactive, 0, lbl_805A2A44);
            fn_800437DC(current, inactive, 1, lbl_805A2A54);
        }

        if (((int)((self->flags << 8) & 0xFF800000) >> 24) == 1) {
            __memcpy(&active.r, &alternate.r, 1);
            __memcpy(&active.g, &alternate.g, 1);
            __memcpy(&active.b, &alternate.b, 1);
            __memcpy(&active.a, &alternate.a, 1);
        }

        Line line;
        line.m_p0Pos = previous->m_leftPos;
        line.m_p1Pos = current->m_leftPos;
        fn_80041104(&line, active, 1, lbl_805A2A44);

        line.m_p0Pos = previous->m_rightPos;
        line.m_p1Pos = current->m_rightPos;
        fn_80041104(&line, active, 1, lbl_805A2A44);

        line.m_p0Pos = previous->m_upPos;
        line.m_p1Pos = current->m_upPos;
        fn_80041104(&line, active, 1, lbl_805A2A44);

        line.m_p0Pos = previous->m_downPos;
        line.m_p1Pos = current->m_downPos;
        fn_80041104(&line, active, 1, lbl_805A2A44);

        if (self->collisionTop) {
            Vec3f point(current->m_upPos.m_x, lbl_805A2A74 + current->m_upPos.m_y,
                        lbl_805A2A74);
            DRAW_POINT(&point, nw4r::ut::Color(255, 0, 0, 255));
        }
        if (self->collisionBottom) {
            Vec3f point(current->m_downPos.m_x, current->m_downPos.m_y - lbl_805A2A74,
                        lbl_805A2A74);
            DRAW_POINT(&point, nw4r::ut::Color(255, 0, 0, 255));
        }
        if (self->collisionRight) {
            Vec3f point(lbl_805A2A74 + current->m_rightPos.m_x, current->m_rightPos.m_y,
                        lbl_805A2A74);
            DRAW_POINT(&point, nw4r::ut::Color(255, 0, 0, 255));
        }
        if (self->collisionLeft) {
            Vec3f point(current->m_leftPos.m_x - lbl_805A2A74, current->m_leftPos.m_y,
                        lbl_805A2A74);
            DRAW_POINT(&point, nw4r::ut::Color(255, 0, 0, 255));
        }
        break;
    }
    case 0: {
        Color currentColor(lbl_805A2A70, lbl_805A2A71, lbl_805A2A72, lbl_805A2A73);
        fn_800415E8(&self->previous->shape,
                    Color(lbl_805A2A6C, lbl_805A2A6D, lbl_805A2A6E, lbl_805A2A6F),
                    0, lbl_805A2A44);
        fn_800415E8(&self->current->shape, Color(currentColor, Color::Word), 1, lbl_805A2A54);
        break;
    }
    default:
        break;
    }

    if (self->displayExtra) {
        fn_80137F2C(self);
    }

    if (self->showBounds) {
        bool valid = false;
        bool firstPair = false;
        if (self->primary.first && self->primary.second) {
            firstPair = true;
        }
        if (firstPair && self->primary.third) {
            valid = true;
        }
        if (valid) {
            Bounds bounds;
            fn_80111968(self->primary.third, &bounds, self->primary.first, 0);
            bounds.m_p0Pos.m_y += lbl_805A2A50;
            bounds.m_p1Pos.m_y += lbl_805A2A50;
            fn_80041104(&bounds, nw4r::ut::Color(0, 255, 255, 255), 1, lbl_805A2A78);

            const Vec2f& second = bounds.m_p1Pos;
            const Vec2f& first = bounds.m_p0Pos;
            Vec2f center;
            Vec2f normal;
            Vec2f midpoint;
            scaleInto(midpoint, first + second, lbl_805A2A58);
            copyInto(center, midpoint);
            copyInto(normal, perpendicular(first, second));
            fn_8003DBA8(&normal);

            Line normalLine;
            setLine(normalLine, midpoint, center + normal * lbl_805A2A7C);
            fn_80041104(&normalLine, nw4r::ut::Color(255, 0, 0, 255), 1, lbl_805A2A78);
        }
    }

    if (self->count) {
        nw4r::ut::Color color(255, 48, 48, 255);
        Bounds drawnBounds;
        for (unsigned int i = 0; i < self->count; ++i) {
            Entry* entry = &self->entries[i];
            bool valid = false;
            bool firstPair = false;
            if (entry->first && entry->second) {
                firstPair = true;
            }
            if (firstPair && entry->third) {
                valid = true;
            }
            if (valid) {
                fn_80111968(entry->third, &drawnBounds, entry->first, 0);
                drawnBounds.m_p0Pos.m_y += lbl_805A2A50;
                drawnBounds.m_p1Pos.m_y += lbl_805A2A50;
                fn_80041104(&drawnBounds, color, 1, lbl_805A2A54);
            }
        }
    }

    bool valid = false;
    if (self->finalEntry.first && self->finalEntry.second && self->finalEntry.third) {
        valid = true;
    }
    if (valid) {
        nw4r::ut::Color color(48, 48, 255, 255);
        Bounds bounds;
        fn_80111968(self->finalEntry.third, &bounds, self->finalEntry.first, 0);
        fn_80041104(&bounds, color, 1, lbl_805A2A54);
    }
}
