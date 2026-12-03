#include <nw4r/math/math_types.h>
#include <revolution/GX/GXGeometry.h>
#pragma force_active on
#pragma fp_contract off

using nw4r::math::VEC3;

struct Node {
    char pad[0xac];
    VEC3 position;
};

struct Parent {
    char pad[0x24];
    void* resource;
};

struct Context {
    Parent* parent;
    char pad[0xa0];
    VEC3 position;
};

struct Info {
    char pad[0x9d];
    signed char scale;
};

struct Segment {
    VEC3 a;
    VEC3 b;
    float t;
};

typedef Node* (*First)(Parent*);
typedef Node* (*Next)(Parent*, Node*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual First slot2(int);
    virtual Next slot3(int);
    virtual int slot4(Parent*);
};

extern "C" {
Info* fn_80178868(void*);
int fn_8017FBE4(Object_vptr_0*, Info*);
int fn_8017FBF0(Object_vptr_0*, Info*);
Node* fn_801804C4(Parent*);
void fn_8018050C(VEC3*, const VEC3*, const VEC3*);
int fn_8017B78C(Object_vptr_0*, Parent*);
void fn_8017FBFC(Segment*);
void fn_80178564(VEC3*);
void fn_8017E288(Object_vptr_0*, Segment*, Context*, int, Node*, int,
                 VEC3*, int, int, float, float);
void fn_8017EB30(Object_vptr_0*, int, Segment*, Segment*, Segment*, int);
void fn_8018058C(Segment*, const Segment*);
void fn_80180530(VEC3*, const VEC3*);
void fn_8017EDB8(VEC3*, const VEC3*, const VEC3*);
Segment* fn_80180554(Segment*, const VEC3*, const VEC3*, float);
void fn_8017EDDC(Object_vptr_0*, Segment*, Segment*, Segment*, int);
void fn_8017F894();
extern const float lbl_805A3078;
extern const float lbl_805A30A0;
}

extern "C" void fn_80180020(Object_vptr_0* self, Context* context,
                            int count, int arg3, int arg4, int arg5) {
    float scale;
    float step;
    Segment segments[3];
    VEC3 delta;
    Info* info;
    int reverse;
    int n;
    Segment* out;
    Node* node;
    First first;
    Parent* parent;
    int mode;
    Node* cur;
    Next next;
    int index;
    int direction;
    int old;
    int i16;
    int i15;

    parent = context->parent;
    info = fn_80178868(parent->resource);
    mode = self->slot4(parent);
    reverse = fn_8017FBE4(self, info);
    first = self->slot2(reverse);
    next = self->slot3(reverse);
    scale = lbl_805A30A0 * (float)info->scale;

    fn_8018050C(&delta, &context->position,
                 &fn_801804C4(context->parent)->position);

    n = fn_8017B78C(self, parent);
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, ((n + 1) * count + 1) * 2);

    switch (fn_8017FBF0(self, info)) {
    case 0:
    default:
        step = lbl_805A3078 / (float)n;
        break;
    case 0x40:
        step = lbl_805A3078;
        break;
    }

    index = 0;
    direction = 1;
    if (reverse) {
        index = n;
        direction = -1;
    }

    fn_8017FBFC(&segments[0]);
    fn_8017FBFC(&segments[1]);
    fn_8017FBFC(&segments[2]);

    i16 = 0;
    i15 = 0;
    VEC3 unused1, unused2;
    fn_80178564(&unused1);
    fn_80178564(&unused2);

    cur = first(parent);
    fn_8017E288(self, &segments[0], context, arg3, cur, mode,
                 &cur->position, arg4, arg5, scale, step * (float)index);
    index += direction;

    if (!reverse) {
        i15 = 1;
        fn_8018058C(&segments[1], &segments[0]);
        segments[1].t = step * (float)index;
        fn_80180530(&segments[0].a, &delta);
        fn_80180530(&segments[0].b, &delta);
        index += direction;
        fn_8017EB30(self, count, &segments[0], &segments[0],
                     &segments[1], arg3);
    }

    node = next(parent, cur);
    while (node) {
        old = i16;
        i16 = i15;
        i15 = (i15 + 1) % 3;
        out = &segments[i15];

        fn_8017E288(self, out, context, arg3, node, mode,
                     &node->position, arg4, arg5, scale,
                     step * (float)index);
        fn_8017EB30(self, count, &segments[old], &segments[i16],
                     out, arg3);

        node = next(parent, node);
        index += direction;
    }

    if (reverse) {
        Segment* last;
        Segment* out2;
        int old2 = i16;
        i16 = i15;
        i15 = (i15 + 1) % 3;
        last = &segments[i16];
        out2 = &segments[i15];

        VEC3 a, b;
        fn_8017EDB8(&b, &last->b, &delta);
        fn_8017EDB8(&a, &last->a, &delta);

        Segment temp;
        fn_8018058C(out2, fn_80180554(&temp, &a, &b,
                                     step * (float)index));
        fn_8017EB30(self, count, &segments[old2], last, out2, arg3);
    }

    Segment* last = &segments[i15];
    Segment* before = &segments[i16];
    fn_8017EB30(self, count, before, last, last, arg3);
    fn_8017EDDC(self, before, last, last, arg3);
    fn_8017F894();
}
