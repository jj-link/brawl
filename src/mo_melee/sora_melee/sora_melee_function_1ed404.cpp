#include <types.h>
#include <mt/mt_vector.h>
#include <gr/collision/gr_collision_handle.h>
#pragma force_active on

typedef Vec2f Point;

inline float pointY(Point p) { return p.m_y; }

struct Segment {
    Point a, b;
    float extra;
};

struct Node {
    char pad[15];
    unsigned char b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
    unsigned char c7 : 1, c6 : 1, c5 : 1, c4 : 1, c3 : 1, c2 : 1, c1 : 1, c0 : 1;
};

struct Object {
    Object* next;
    char pad[4];
    grCollisionHandle handle;
    Node* first;
    Node* last;
    Node* end;
};

struct Area {
    float x1, y1, x2, y2;
    char pad[0x30];
    unsigned int flags;
    Object* objects;
    char pad2[4];
};

struct Manager {
    char pad[0x34c];
    Area* areas;
    unsigned short count;
};

extern "C" {
extern float lbl_27_rodata_2B88;
extern float lbl_27_rodata_2C80;

void fn_80111968(void*, Segment*, Node*, int);
Node* fn_80111B70(void*, Node*);
Node* fn_80111B94(void*, Node*);
unsigned int fn_27_1ED788(Point*, Point*, Point*, Point*, Point*);

Area* fn_27_1ED404(Manager* self, Point* a, Point* b, unsigned char mask, Point* out, Area* ignore) {
    int f2, f4, f8, f16;
    int i;
    Area* area = self->areas;
    float best = lbl_27_rodata_2C80;
    unsigned char flags = 0;
    Area* result = 0;
    Point delta;
    Point min, max;
    Point::copy(delta, *b - *a);

    if (delta.m_y < lbl_27_rodata_2B88) flags |= 2;
    if (delta.m_y > lbl_27_rodata_2B88) flags |= 4;
    if (delta.m_x < lbl_27_rodata_2B88) flags |= 8;
    if (delta.m_x > lbl_27_rodata_2B88) flags |= 16;
    flags &= mask;
    if ((flags & 2) || (flags & 4)) flags |= 24;
    else if (flags & 24) flags |= 4;

    if (a->m_x < b->m_x) { min.m_x = a->m_x; max.m_x = b->m_x; }
    else { min.m_x = b->m_x; max.m_x = a->m_x; }
    if (a->m_y < b->m_y) { min.m_y = a->m_y; max.m_y = b->m_y; }
    else { min.m_y = b->m_y; max.m_y = a->m_y; }

    f2 = flags & 2;
    f4 = flags & 4;
    f8 = flags & 8;
    f16 = flags & 16;

    for (i = 0; i < self->count; ++i, ++area) {
        Object* obj;
        if (area == ignore || !(area->flags & flags)) continue;
        obj = area->objects;
        if (max.m_x < area->x1 || min.m_x > area->x2 || max.m_y < area->y1 || min.m_y > area->y2) continue;
        while (obj) {
            Node* node = obj->first;
            int wrapped = 0;
            if (obj->handle.isValid()) {
                void* owner = *(void**)&obj->handle;
                while (node) {
                    if ((f2 && node->b0) ||
                        (f4 && node->b1 && !node->c0) ||
                        (f8 && node->b2) ||
                        (f16 && node->b3)) {
                        Segment seg;
                        Point hit;
                        fn_80111968(owner, &seg, node, 0);
                        if (fn_27_1ED788(a, b, &seg.a, &seg.b, &hit) == 1) {
                            if (!out) return area;
                            float dist = hit.m_x * hit.m_x + hit.m_y * hit.m_y;
                            if (best > dist) {
                                out->m_x = hit.m_x;
                                best = dist;
                                result = area;
                                out->m_y = hit.m_y;
                            }
                        }
                    }
                    Node* next;
                    if (!wrapped) {
                        if (node == obj->last) {
                            if (obj->first == obj->end) next = 0;
                            else {
                                next = fn_80111B70(owner, obj->first);
                                wrapped = 1;
                            }
                        } else {
                            next = fn_80111B94(owner, node);
                        }
                    } else if (node == obj->end) {
                        next = 0;
                    } else {
                        next = fn_80111B70(owner, node);
                    }
                    node = next;
                }
            }
            obj = obj->next;
        }
    }
    return result;
}
}
