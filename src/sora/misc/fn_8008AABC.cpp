#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::VEC2;

struct Segment { VEC2 a, b; int extra; };
struct Node { char pad[0xF]; unsigned char f0:4; unsigned char blockLeft:1; unsigned char blockRight:1; unsigned char f1:1; unsigned char active:1; };
struct Element { Node* node; int meta; void* owner; int rest; };
struct Group { char pad[0x1a]; unsigned short count; Element* entries; };
struct Self { char pad[0x10]; Group* group; };

extern "C" {
void fn_8003DBA8(VEC2* v);
int fn_800409D4(Segment* s, Segment* t);
void fn_80111968(void* owner, Segment* seg, Node* node, int);
VEC2 fn_80114E9C(Element* e);
}
extern const float lbl_805A1BB8;
static inline void setSegment(Segment& s, float x, float y, float ax, float ay) {
    s.a.x = x;
    s.a.y = y;
    s.b.x = ax;
    s.b.y = ay;
    s.extra = 0;
}
static inline void fillSegment(Segment& s, const VEC2& a, const VEC2& b) {
    setSegment(s, a.x, a.y, b.x, b.y);
}
static inline VEC2 sub(const VEC2& a, const VEC2& b) {
    VEC2 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    return r;
}
extern "C" int fn_8008AABC(Self* self, const VEC2* a, const VEC2* b) {
    float ay;
    float ax;
    float by;
    float bx;
    VEC2 dir = sub(*b, *a);
    fn_8003DBA8(&dir);
    Segment seg2;
    const float zero = lbl_805A1BB8;
    {
        float ay;
        float ax;
        float by;
        float bx;
        bx = b->x;
        by = b->y;
        ax = a->x;
        ay = a->y;
        seg2.a.x = bx;
        seg2.a.y = by;
        seg2.b.x = ax;
        seg2.b.y = ay;
    }
    seg2.extra = 0;
    int result = 0;
    Segment seg;
    Element* e;
    for (unsigned int i = 0; i < self->group->count; i++) {
        e = &self->group->entries[i];
        fn_80111968(e->owner, &seg, e->node, 0);
        VEC2 n = fn_80114E9C(e);
        fn_8003DBA8(&n);
        if (!((dir.x * n.x + dir.y * n.y) > zero) && !((e->node->f0 >> 2) & 1) && fn_800409D4(&seg, &seg2) != 0) {
            if (e->node->blockRight || e->node->blockLeft) result |= 1;
            if (e->node->active) result |= 2;
            if (e->node->f1) result |= 4;
        }
    }
    return result;
}
