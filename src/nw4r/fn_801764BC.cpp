#include <types.h>
#define PSMTXMultVec fn_801ECD70
#include <nw4r/math/math_types.h>
#undef PSMTXMultVec
#include <revolution/GX/GXGeometry.h>
#include <revolution/GX/GXVert.h>
#pragma force_active on
#pragma fp_contract off
using namespace nw4r::math;

struct Particle;
struct Emitter;
typedef Particle* (*First)(Emitter*);
typedef Particle* (*Next)(Emitter*, Particle*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual First slot2(int);
    virtual Next slot3(int);
    char pad04[0xAA];
    u8 indexed;
};
struct Params {
    u16 flags;
    char pad02[0x9B];
    s8 pivotX;
    s8 pivotY;
    char pad9F[9];
    float adjust;
};
struct Resource {
    char pad00[0x9C];
    Params params;
};
struct Emitter {
    char pad00[0x24];
    Resource* resource;
    char pad28[0x30];
    float scaleX, scaleY;
    VEC3 rotation;
};
struct Particle {
    char pad00[0x30];
    float sizeX, sizeY, scaleX, scaleY;
    VEC3 rotation;
    char pad4C[0x4E];
    u8 rotX, rotY, rotZ;
    char pad9D[0xF];
    VEC3 position;
    char padB8[0x10];
    Emitter* emitter;
};
extern "C" {
void fn_80177C30(Object_vptr_0*, const MTX34*, Emitter*);
void fn_8016DE48(Emitter*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_80177A54(Object_vptr_0*, MTX34*, Emitter*, const MTX34*, float);
float fn_801622A0(float);
void fn_80162384(float*, float*, float);
void fn_801750E8(Object_vptr_0*, Particle*, Params*, const MTX34*, int, int);
extern const float lbl_805A2F90, lbl_805A2F94, lbl_805A2F98;
extern const float lbl_805A2F9C, lbl_805A2FA0, lbl_805A2FA4;
}
inline float magnitude(float s) {
    if (s <= lbl_805A2F94) return lbl_805A2F94;
    return s * fn_801622A0(s);
}
static inline void drawPosition(const VEC3& v) {
    f32 z = v.z;
    f32 y = v.y;
    f32 x = v.x;
    GXPosition3f32(x, y, z);
}
static inline void rotatedAxes(VEC3& a, VEC3& b, float xx, float xy,
                               float yx, float yy, float cw, float sw, float ch, float sh) {
    float secondX;
    float secondY;
    float firstY;
    float skewX;
    float firstX;
    float skewY;
    float heightX;
    float heightY;
    firstX = xx * cw;
    firstY = xy * cw;
    secondX = xx * sh;
    secondY = xy * sh;
    skewX = yy * sw;
    skewY = yx * sw;
    heightX = yy * ch;
    heightY = yx * ch;
    a.x = ((firstX - secondX) - skewX) - heightX;
    a.y = heightY + (skewY + (firstY - secondY));
    b.x = heightX + ((firstX + secondX) - skewX);
    b.y = (skewY + (firstY + secondY)) - heightY;
}

static inline void unrotatedAxes(VEC3& a, VEC3& b, float xx, float xy,
                                 float yx, float yy, float width, float height) {
    float xh;
    float xw;
    float yh;
    float yw;
    xw = xx * width;
    xh = yy * height;
    yw = xy * width;
    yh = yx * height;
    a.x = xw - xh;
    a.y = yw + yh;
    b.x = xw + xh;
    b.y = yw - yh;
}

static inline void makeQuad(const VEC3& rotation, const VEC3& pos,
                            VEC3& center, VEC3& a, VEC3& b, const f32* pp,
                            float sx, float sy, float dx, float dy, float width, float height) {
    float pivotX = pp[0];
    float pivotY = pp[1];
    float xx = sx * dx;
    float xy = sx * dy;
    float yx = sy * dx;
    float yy = sy * dy;
    if (lbl_805A2F94 != rotation.z) {
        float cosine, sine;
        fn_80162384(&sine, &cosine, lbl_805A2FA4 * -rotation.z);
        float cw = cosine * width;
        float sw = sine * width;
        float ch = cosine * height;
        float sh = sine * height;
        center.z = pos.z;
        a.z = lbl_805A2F94;
        b.z = lbl_805A2F94;
        float px = (pivotX - cw * pivotX) - sh * pivotY;
        float py = (pivotY + sw * pivotX) - ch * pivotY;
        center.x = pos.x + (xx * px + yy * py);
        center.y = pos.y + (xy * px - yx * py);
        rotatedAxes(a, b, xx, xy, yx, yy, cw, sw, ch, sh);
    } else {
        float px = pivotX - width * pivotX;
        float py = pivotY - height * pivotY;
        center.z = pos.z;
        a.z = lbl_805A2F94;
        b.z = lbl_805A2F94;
        center.x = pos.x + (xx * px + yy * py);
        center.y = pos.y + (xy * px - yx * py);
        unrotatedAxes(a, b, xx, xy, yx, yy, width, height);
    }
}
static inline const MTX34* matrixAddress(const MTX34& matrix) {
    return &matrix;
}


static inline void emitPosition(const VEC3& v) {
    float z = v.z, y = v.y, x = v.x;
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

struct ParticleTransform {
    const MTX34* matrix;

    ParticleTransform(const MTX34& m) : matrix(&m) {}

    void apply(VEC3& out, const VEC3& in) const {
        VEC3Transform(&out, matrix, &in);
    }
};

static inline Params* getParams(Resource* resource) {
    return &resource->params;
}

extern "C" void fn_801764BC(Object_vptr_0* self, const MTX34* view, Emitter* emitter) {
    float sx, sy, height;
    Params* params = getParams(emitter->resource);
    fn_80177C30(self, view, emitter);
    bool indexed = self->indexed != 0;
    f32 pivot[2];
    f32* pp = pivot;
    pivot[0] = (f32)params->pivotX / lbl_805A2F90;
    pivot[1] = (f32)params->pivotY / lbl_805A2F90;
    MTX34 matrix;
    fn_8016DE48(emitter, &matrix);
    fn_801EC1B8(view, &matrix, &matrix);
    if (lbl_805A2F94 != params->adjust)
        fn_80177A54(self, &matrix, emitter, view, params->adjust);
    sx = magnitude(matrix._20 * matrix._20 +
                         (matrix._00 * matrix._00 + matrix._10 * matrix._10));
    sy = magnitude(matrix._21 * matrix._21 +
                         (matrix._01 * matrix._01 + matrix._11 * matrix._11));
    float len = magnitude(view->_01 * view->_01 + view->_11 * view->_11);
    float dx, dy = lbl_805A2F94;
    if (dy == len) {
        dx = lbl_805A2F98;
    } else {
        float inv = lbl_805A2F98 / len;
        float negX = -view->_01;
        dx = view->_11 * inv;
        dy = negX * inv;
    }
    First first = self->slot2(params->flags & 0x800);
    Next next = self->slot3(params->flags & 0x800);
    int initial = 1;
    Particle* p = first(emitter);
    for (const ParticleTransform transform(matrix); p; p = next(emitter, p)) {
        VEC3 v0, v1, v2, v3;
        VEC3 pos;
        VEC3 b, a, center;
        VEC3 rotation;
        float y, x;
        x = p->sizeX;
        y = p->scaleX;
        Emitter* owner = p->emitter;
        float size = x * y;
        float width = size * owner->scaleX;
        if (width < lbl_805A2F9C) continue;
        switch (owner->resource->params.flags & 0x6000) {
        case 0x4000: size = p->sizeY * y; break;
        case 0x2000: size = x * p->scaleY; break;
        case 0x6000: size = x * y; break;
        default: size = p->sizeY * p->scaleY; break;
        }
        height = size * owner->scaleY;
        if (height < lbl_805A2F9C) continue;
        fn_801750E8(self, p, params, view, initial, 0);
        initial = 0;
        rotation.x = p->rotation.x;
        rotation.y = p->rotation.y;
        rotation.z = p->rotation.z;
        if (p->rotX) rotation.x += lbl_805A2FA0 * (float)p->rotX;
        if (p->rotY) rotation.y += lbl_805A2FA0 * (float)p->rotY;
        if (p->rotZ) rotation.z += lbl_805A2FA0 * (float)p->rotZ;
        rotation.x += p->emitter->rotation.x;
        rotation.y += p->emitter->rotation.y;
        rotation.z += p->emitter->rotation.z;
        transform.apply(pos, p->position);
        makeQuad(rotation, pos, center, a, b, pp, sx, sy, dx, dy, width, height);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4);
        emitSubVertex(v0, center, a, indexed, 0);
        emitSubVertex(v1, center, b, indexed, 1);
        emitAddVertex(v2, center, a, indexed, 2);
        emitAddVertex(v3, center, b, indexed, 3);
    }
}
