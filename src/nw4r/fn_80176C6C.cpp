#include <nw4r/math/math_types.h>
#include <revolution/GX/GXGeometry.h>
#include <revolution/GX/GXVert.h>
#include <types.h>
#pragma force_active on

using namespace nw4r::math;

struct Resource {
    u16 flags;
    u8 pad02[0x9b];
    s8 anchorX;
    s8 anchorY;
    u8 pad9f[9];
    f32 rotation;
};

struct Data {
    u8 pad00[0x9c];
    Resource resource;
};

struct Context {
    u8 pad00[0x24];
    Data* data;
};

struct Extra {
    u8 pad00[0x24];
    Data* data;
    u8 pad28[0x30];
    f32 scaleX;
    f32 scaleY;
    VEC3 offset;
};

struct Particle {
    u8 pad00[0xc];
    s32 type;
    u8 pad10[0x20];
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    VEC3 rotation;
    u8 pad4c[0x4e];
    u8 rx;
    u8 ry;
    u8 rz;
    u8 pad9d[0xf];
    VEC3 pos;
    u8 padb8[0x10];
    Extra* extra;
};

struct Anchor {
    f32 x;
    f32 y;
};

typedef Particle* (*FirstFn)(Context*);
typedef Particle* (*NextFn)(Context*, Particle*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual FirstFn slot2(int);
    virtual NextFn slot3(int);
    u8 pad04[0xaa];
    u8 indexed;
};

extern "C" {
extern const f32 lbl_805A2F90;
extern const f32 lbl_805A2F94;
extern const f32 lbl_805A2F98;
extern const f32 lbl_805A2F9C;
extern const f32 lbl_805A2FA0;
extern const f32 lbl_805A2FA4;
void fn_80177C30(Object_vptr_0*, MTX34*, Context*);
void fn_8016DE48(Context*, MTX34*);
void fn_801EC1B8(MTX34*, MTX34*, MTX34*);
void fn_80177A54(Object_vptr_0*, MTX34*, Context*, MTX34*, f32);
f32 fn_801622A0(f32);
void fn_80162384(f32*, f32*, f32);
void fn_801750E8(Object_vptr_0*, Particle*, Resource*, MTX34*, int, int);
void fn_801ECD70(MTX34*, const VEC3*, VEC3*);
}

inline f32 magnitude(f32 s) {
    if (s <= lbl_805A2F94) {
        return lbl_805A2F94;
    }
    return s * fn_801622A0(s);
}

static inline void emitPosition(const VEC3& v) {
    f32 z = v.z, y = v.y, x = v.x;
    GXPosition3f32(x, y, z);
}

static inline void emitSubVertex(VEC3& out, const VEC3& center, const VEC3& axis, bool indexed, u8 index) {
    VEC3Sub(&out, &center, &axis);
    emitPosition(out);
    if (indexed)
        GXPosition1x8(index);
}

static inline void emitAddVertex(VEC3& out, const VEC3& center, const VEC3& axis, bool indexed, u8 index) {
    VEC3Add(&out, &center, &axis);
    emitPosition(out);
    if (indexed)
        GXPosition1x8(index);
}

static inline Resource* params(Data* data) {
    return &data->resource;
}

static inline Resource* params(Context* ctx) {
    return params(ctx->data);
}

static inline void unrotatedQuad(VEC3& center, VEC3& side1, VEC3& side2, const VEC3& pos,
                                 f32 ax, f32 ay, f32 sx, f32 cy, f32 cz, f32 w, f32 h) {
    f32 px = ax * w;
    f32 py = ay * h - ay;
    px = ax - px;
    center.x = pos.x + sx * px;
    center.y = pos.y + cy * py;
    center.z = pos.z + cz * py;
    side1.x = sx * w;
    side1.y = cy * h;
    side1.z = cz * h;
    side2.x = sx * w;
    side2.y = -cy * h;
    side2.z = -cz * h;
}

extern "C" void fn_80176C6C(Object_vptr_0* self, MTX34* mtx, Context* ctx) {
    f32 py, px;
    f32 ay, ax, cz, cy, w, h, cs, sn;
    MTX34* pm;
    Resource* res;
    bool indexed;
    NextFn next;
    int initial;
    Particle* p;
    FirstFn first;
    res = params(ctx);
    fn_80177C30(self, mtx, ctx);

    indexed = self->indexed != 0;
    VEC2 anchor((f32)res->anchorX / lbl_805A2F90, (f32)res->anchorY / lbl_805A2F90);

    MTX34 m;
    fn_8016DE48(ctx, &m);
    fn_801EC1B8(mtx, &m, &m);
    if (lbl_805A2F94 != res->rotation)
        fn_80177A54(self, &m, ctx, mtx, res->rotation);

    f32 sx = magnitude(m._20 * m._20 + (m._00 * m._00 + m._10 * m._10));
    f32 sy = magnitude(m._21 * m._21 + (m._01 * m._01 + m._11 * m._11));
    f32 mag = magnitude(mtx->_11 * mtx->_11 + mtx->_21 * mtx->_21);

    cs = lbl_805A2F94;
    if (cs == mag) {
        sn = lbl_805A2F98;
    } else {
        f32 inv = lbl_805A2F98 / mag;
        sn = mtx->_21 * inv;
        cs = mtx->_11 * inv;
    }

    first = self->slot2(res->flags & 0x800);
    next = self->slot3(res->flags & 0x800);
    initial = 1;
    p = first(ctx);
    pm = &m;
    while (p) {
        if (p->type == 1) {
            f32 prod = p->a * p->c;
            w = prod * p->extra->scaleX;
            if (!(w < lbl_805A2F9C)) {
                switch (p->extra->data->resource.flags & 0x6000) {
                case 0x4000: prod = p->b * p->c; break;
                case 0x2000: prod = p->a * p->d; break;
                case 0x6000: prod = p->a * p->c; break;
                default: prod = p->b * p->d; break;
                }
                h = prod * p->extra->scaleY;
                if (!(h < lbl_805A2F9C)) {
                    fn_801750E8(self, p, res, mtx, initial, 0);
                    initial = 0;

                    VEC3 vertex0, vertex1, vertex2, vertex3;
                    VEC3 side2, side1, center;
                    VEC3 pos;
                    VEC3 rot;
                    rot.x = p->rotation.x;
                    rot.y = p->rotation.y;
                    rot.z = p->rotation.z;
                    if (p->rx) rot.x += lbl_805A2FA0 * (f32)p->rx;
                    if (p->ry) rot.y += lbl_805A2FA0 * (f32)p->ry;
                    if (p->rz) rot.z += lbl_805A2FA0 * (f32)p->rz;
                    rot.x += p->extra->offset.x;
                    rot.y += p->extra->offset.y;
                    rot.z += p->extra->offset.z;

                    fn_801ECD70(pm, &p->pos, &pos);

                    cy = sy * cs;
                    cz = sy * sn;
                    ax = anchor.x;
                    ay = anchor.y;

                    if (lbl_805A2F94 != rot.z) {
                        f32 cosine, sine;
                        fn_80162384(&sine, &cosine, lbl_805A2FA4 * -rot.z);
                        f32 ch = cosine * h;
                        f32 sw = sine * w;
                        f32 sh = sine * h;
                        f32 cw = cosine * w;
                        py = (-ay - sw * ax) + ch * ay;
                        px = (ax - cw * ax) - sh * ay;
                        center.x = pos.x + sx * px;
                        center.y = pos.y + cy * py;
                        center.z = pos.z + cz * py;
                        side1.x = sx * (cw - sh);
                        side1.y = cy * (sw + ch);
                        side1.z = cz * (sw + ch);
                        side2.x = sx * (cw + sh);
                        side2.y = cy * (sw - ch);
                        side2.z = cz * (sw - ch);
                    } else {
                        unrotatedQuad(center, side1, side2, pos, ax, ay, sx, cy, cz, w, h);
                    }

                    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
                    emitSubVertex(vertex0, center, side1, indexed, 0);
                    emitSubVertex(vertex1, center, side2, indexed, 1);
                    emitAddVertex(vertex2, center, side1, indexed, 2);
                    emitAddVertex(vertex3, center, side2, indexed, 3);
                }
            }
        }
        p = next(ctx, p);
    }
}
