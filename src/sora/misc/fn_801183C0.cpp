#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

struct Point {
    float x;
    float y;
};

struct Segment {
    Point a;
    Point b;
};

struct ExtendedSegment : Segment {
    char extra[4];
};

struct LineData {
    char pad[14];
    u16 flags;
};

struct LineOwner {
    char pad[0x54];
    u8 flags;
};

struct LineObject {
    char pad[0x2c];
    u8 flags;
};

struct Line {
    LineData* data;
    LineOwner* owner;
    LineObject* object;
    u8 fieldC;
    u8 fieldD;
    u8 pad[2];
};

struct LineRef {
    LineData* data;
    LineOwner* owner;
    LineObject* object;
    u8 fieldC;
    u8 fieldD;
    u8 pad[2];
};

struct LineList {
    float m_left;
    float m_bottom;
    float m_right;
    float m_top;
    u16 m_10;
    u8 m_12;
    u8 m_13 : 1;
    u8 m_13rest : 7;
    int m_14;
    u16 m_18;
    u16 count;
    Line* lines;
    char pad20[0x28 - 0x20];
};

class Class_80465690 {
public:
    virtual void fn_80182894();
    virtual void fn_80183620();
    virtual void fn_80182CA4(float*);
    virtual void fn_80182F9C(const Point*);
    virtual void fn_80183020();
    virtual void fn_80183024();
    virtual void fn_801830B0();
    virtual void fn_80182AD4();
    virtual u64 fn_80182AE0();
    virtual u64 fn_80182AE4();
    virtual void fn_80182B0C();
    virtual void fn_80182B34();
    virtual void fn_80182B3C();
    virtual void fn_80182B40();
    virtual void fn_80182BEC(Class_80465690*);
    virtual float fn_80183164();
    virtual void fn_80183180();
    virtual void fn_80183210();
    virtual void fn_80183228();
    virtual void fn_801832FC(const Point*, const Point*, const Point*);
    virtual void fn_80183374(const Point*, const Point*, const Point*);
};

class Class_8042EA48 {
public:
    virtual void fn_8005C534();
    virtual void fn_8005C2B0();
    virtual void fn_8005C20C();
    virtual void fn_8005C1BC();
    virtual void fn_8005C198();
    virtual void fn_8005C17C();
    virtual void fn_8005C160();
    virtual void fn_8005C0BC();
    virtual void fn_8005C06C();
    virtual void fn_8005C048();
    virtual void fn_8005C02C();
    virtual void fn_8005C010();
    virtual void fn_8005BF6C();
    virtual void fn_8005BF1C();
    virtual void fn_8005BEF8(Class_80465690*);
    virtual void fn_8005BEDC();
    virtual void fn_8005BEC0();
    virtual void fn_8005BE1C();
    virtual void fn_8005BDCC();
    virtual void fn_8005BDA8();
    virtual void fn_8005BD8C();
};

struct State {
    char pad00[0x1c];
    Point position;
    char pad24[0x3c];
    Class_8042EA48* module;
    char pad64[0x0a];
    u8 mask;
    char pad6f[4];
    u8 pad73 : 6;
    u8 field73 : 1;
    u8 pad73last : 1;
    u8 pad74;
    u8 flags;
    char pad76[0x0a];
    u32 field80;
    char pad84[0x50];
    LineRef ceiling;
    LineRef right;
    LineRef left;
    LineRef ground;
};

struct Class_8045DA20_base {
    char pad00[8];
    float value;
    char pad0c[8];
    u16 field14;
    char pad16[2];
    State* state;
    LineList* list;
    char pad20[0x29c];
    Class_80465690* collision;
    char pad2c0[0x6c];
};

class Class_8045DA20 : public Class_8045DA20_base {
public:
    virtual void fn_80125930();
};

extern "C" {
void* fn_80116E94(void*, int);
void fn_80116F0C(void*, int);
void fn_8011728C(LineList*, u16, int);
void fn_80111968(LineObject*, Segment*, LineData*, int);
int fn_8004094C(const Segment*, const Point*, Point*);
void fn_80133F24(State*);
void fn_80133F64(State*);

extern const float lbl_805A295C;
extern const float lbl_805A296C;
extern const float lbl_805A2970;
extern const float lbl_805A2974;
extern const float lbl_805A2978;
extern const float lbl_805A297C;
extern const float lbl_805A2980;
extern const float lbl_805A2984;
extern const float lbl_805A2988;
}

union PointReturn {
    u64 bits;
    Point point;
};

static inline const PointReturn& asReturn(const u64& v) {
    return *reinterpret_cast<const PointReturn*>(&v);
}

static inline const PointReturn& asReturnV(const Vec2f& v) {
    return *reinterpret_cast<const PointReturn*>(&v);
}

static inline bool lineValid(Line* line) {
    bool second = false;
    bool first = (line->data && (line->owner != 0 ? 1 : 0)) ? true : false;
    if (first && line->object)
        second = true;
    int enabled;
    if (second && ((line->owner->flags >> 4) & 1) &&
        ((line->object->flags >> 7) & 1))
        enabled = 1;
    else
        enabled = 0;
    return enabled;
}

static inline void copyLine(LineRef& dst, const Line* src) {
    dst.data = src->data;
    dst.owner = src->owner;
    dst.object = src->object;
    dst.fieldC = src->fieldC;
    dst.fieldD = src->fieldD;
}

extern "C" int fn_801183C0(Class_8045DA20* self) {
    LineList list;
    float bounds[4];
    fn_80116E94(&list, 0x300);
    self->fn_80125930();
    self->collision->fn_80182CA4(bounds);
    bounds[0] -= lbl_805A296C;
    bounds[1] -= lbl_805A2970;
    bounds[2] += lbl_805A296C;
    bounds[3] += lbl_805A2970;
    *reinterpret_cast<Segment*>(&list.m_left) =
        *reinterpret_cast<Segment*>(bounds);
    self->list = &list;
    list.m_12 = self->state->mask;
    list.m_14 = self->state->field80;
    list.m_13 = self->state->field73;
    fn_8011728C(&list, self->field14, 0);

    Line* line;
    int off1;
    Line* ground = 0;
    bool found = true;
    bool result = true;
    Point groundPoint;
    groundPoint.y = lbl_805A2974;
    groundPoint.x = lbl_805A2974;
    self->value = lbl_805A295C;

    Point origin;
    *reinterpret_cast<PointReturn*>(&origin) = asReturn(self->collision->fn_80182AE4());

    u32 i1 = 0;
    off1 = 0;
    for (; i1 < self->list->count; off1 += 16, i1++) {
        line = (Line*)((char*)self->list->lines + off1);
        LineData* data = line->data;
        if (lineValid(line) && (reinterpret_cast<u8*>(&data->flags)[1] & 1) &&
            (((data->flags >> 4) & 7) & self->state->mask)) {
            ExtendedSegment segment;
            fn_80111968(line->object, &segment, data, 0);
            if (segment.a.x <= origin.x && origin.x <= segment.b.x) {
                float t = (origin.x - segment.a.x) /
                          (segment.b.x - segment.a.x);
                Point hit;
                *reinterpret_cast<PointReturn*>(&hit) = asReturnV(*reinterpret_cast<Vec2f*>(&segment.a) +
                    (*reinterpret_cast<Vec2f*>(&segment.b) - *reinterpret_cast<Vec2f*>(&segment.a)) * t);
                float dx = (float)(double)nw4r::ut::Abs(origin.x - hit.x);
                float dy = (float)(double)nw4r::ut::Abs(origin.y - hit.y);
                if (!(dx > lbl_805A296C) && !(dy > lbl_805A296C) &&
                    dy < (float)(double)nw4r::ut::Abs(origin.y - groundPoint.y)) {
                    ground = line;
                    groundPoint = hit;
                }
            }
        }
    }

    if (lbl_805A2974 == groundPoint.x ||
        lbl_805A2974 == groundPoint.y || !ground)
        found = false;

    Line* above = 0;
    Line* below = 0;
    if (found) {
        result = false;
        float floorY = groundPoint.y;
        float belowY = lbl_805A2978;
        float aboveY = lbl_805A2974;

        u32 i2 = 0;
        int off2 = 0;
        for (; i2 < self->list->count; off2 += 16, i2++) {
            line = (Line*)((char*)self->list->lines + off2);
            LineData* data = line->data;
            if (lineValid(line) && ((reinterpret_cast<u8*>(&data->flags)[1] >> 1) & 1) &&
                (((data->flags >> 4) & 7) & self->state->mask)) {
                ExtendedSegment segment;
                fn_80111968(line->object, &segment, data, 0);
                if (segment.b.x <= origin.x && origin.x <= segment.a.x) {
                    float t = (origin.x - segment.b.x) /
                              (segment.a.x - segment.b.x);
                    Point hit;
                    *reinterpret_cast<PointReturn*>(&hit) = asReturnV(*reinterpret_cast<Vec2f*>(&segment.b) +
                        (*reinterpret_cast<Vec2f*>(&segment.a) - *reinterpret_cast<Vec2f*>(&segment.b)) * t);
                    if (hit.y <= floorY && belowY < hit.y) {
                        belowY = hit.y;
                        below = line;
                    } else if (floorY < hit.y && hit.y < aboveY) {
                        aboveY = hit.y;
                        above = line;
                    }
                }
            }
        }

        self->collision->fn_80182F9C(&groundPoint);
        if (above) {
            Point top;
            top.y = aboveY;
            top.x = groundPoint.x;
            float distance = (float)(double)nw4r::ut::Abs(top.y - groundPoint.y);
            if (distance < self->collision->fn_80183164()) {
                Point middle;
                middle.x = top.x;
                middle.y = lbl_805A297C * (top.y + groundPoint.y);
                self->collision->fn_80183374(&middle, &top, &groundPoint);
            }
            copyLine(self->state->ceiling, above);
            self->state->flags |= 0x40;
        } else if (below &&
                   (float)(double)nw4r::ut::Abs(groundPoint.y - belowY) < lbl_805A2980) {
            if ((reinterpret_cast<u8*>(&below->data->flags)[0] & 1) ||
                (reinterpret_cast<u8*>(&ground->data->flags)[0] & 1)) {
                Point top;
                Point middle;
                top.y = lbl_805A2984 + groundPoint.y;
                top.x = groundPoint.x;
                middle.y = lbl_805A2980 + groundPoint.y;
                middle.x = groundPoint.x;
                self->collision->fn_80183374(&middle, &top, &groundPoint);
            }
            copyLine(self->state->ceiling, below);
            self->state->flags |= 0x40;
        }

        self->state->module->fn_8005BEF8(self->collision);
        fn_80133F64(self->state);
        State* st = self->state;
        copyLine(st->ground, ground);
        st->flags |= 0x80;
        self->state->position = asReturn(self->collision->fn_80182AE4()).point;
        result = true;
    } else {
        fn_80133F24(self->state);
    }

    Point sideOrigin;
    *reinterpret_cast<PointReturn*>(&sideOrigin) = asReturn(self->collision->fn_80182AE0());
    Line* right = 0;
    Line* left = 0;
    float leftDistance = lbl_805A296C;
    float rightDistance = lbl_805A2988;

    u32 i3 = 0;
    int off3 = 0;
    for (; i3 < self->list->count; off3 += 16, i3++) {
        line = (Line*)((char*)self->list->lines + off3);
        LineData* data = line->data;
        if ((((reinterpret_cast<u8*>(&data->flags)[1] >> 2) & 1) ||
             ((reinterpret_cast<u8*>(&data->flags)[1] >> 3) & 1)) &&
            (((data->flags >> 4) & 7) & self->state->mask)) {
            ExtendedSegment segment;
            Point hit;
            fn_80111968(line->object, &segment, data, 0);
            if ((reinterpret_cast<u8*>(&line->data->flags)[1] >> 2) & 1) {
                if (segment.a.y >= sideOrigin.y &&
                    sideOrigin.y >= segment.b.y &&
                    fn_8004094C(&segment, &sideOrigin, &hit)) {
                    float distance = hit.x - sideOrigin.x;
                    if ((float)(double)nw4r::ut::Abs(distance) <
                        (float)(double)nw4r::ut::Abs(rightDistance)) {
                        rightDistance = distance;
                        right = line;
                    }
                }
            } else {
                if (segment.a.y <= sideOrigin.y &&
                    sideOrigin.y <= segment.b.y &&
                    fn_8004094C(&segment, &sideOrigin, &hit)) {
                    float distance = hit.x - sideOrigin.x;
                    if ((float)(double)nw4r::ut::Abs(distance) <
                        (float)(double)nw4r::ut::Abs(leftDistance)) {
                        leftDistance = distance;
                        left = line;
                    }
                }
            }
        }
    }

    if (right && left &&
        leftDistance - rightDistance < lbl_805A2970 &&
        ((reinterpret_cast<u8*>(&right->data->flags)[0] & 1) ||
         (reinterpret_cast<u8*>(&left->data->flags)[0] & 1))) {
        float x = sideOrigin.x +
                  lbl_805A297C * (leftDistance + rightDistance);
        Point middle;
        Point leftPoint;
        Point rightPoint;
        middle.x = x;
        middle.y = sideOrigin.y;
        leftPoint.x = x - lbl_805A2980;
        leftPoint.y = sideOrigin.y;
        rightPoint.x = lbl_805A2980 + x;
        rightPoint.y = sideOrigin.y;
        self->collision->fn_801832FC(&middle, &leftPoint, &rightPoint);
        copyLine(self->state->right, right);
        copyLine(self->state->left, left);
        self->state->flags |= 0x20;
        self->state->flags |= 0x10;
    }

    fn_80116F0C(&list, -1);
    return result;
}
