#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/GX/GXGeometry.h>
#include <revolution/GX/GXVert.h>

#pragma force_active on

using namespace nw4r::math;

struct Data {
    u16 flags;
    u8 pad02[0x9B];
    s8 unk9D;
    s8 unk9E;
    u8 pad9F[5];
    u8 unkA4;
    u8 padA5[3];
    f32 unkA8;
};

struct Sub {
    char pad[0x9C];
    Data data;
};

struct Obj {
    char pad[0x24];
    Sub* sub;
};

struct Type {
    char pad[0x24];
    Sub* sub;
    char pad28[0x30];
    f32 unk58;
    f32 unk5C;
};

struct Particle {
    char pad0[0xC];
    s32 unkC;
    char pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    char pad40[0x6C];
    VEC3 pos;
    VEC3 pos2;
    char padC4[4];
    Type* type;
};

struct Work {
    void* unk0;
    s32 unk4;
    MTX34 unk8;
    MTX34 unk38;
    MTX34 unk68;
    VEC3 unk98;
    VEC3 unkA4;
    VEC3 unkB0;
};

typedef Particle* (*FirstFn)(Obj*);
typedef Particle* (*NextFn)(Obj*, Particle*);
typedef void (*CalcFn)(VEC3*, Work*, Particle*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual FirstFn slot2(int);
    virtual NextFn slot3(int);
    virtual CalcFn slot4(Obj*);
    char pad[0xAA];
    u8 unkAE;
};

extern "C" {
f32 fn_801622A0(f32);
void fn_80162B40(VEC3*, MTX34*, VEC3*);
void fn_8016DE48(Obj*, MTX34*);
void fn_801750E8(void*, void*, void*, void*, int, int);
void fn_8017611C(Work*, void*, Obj*);
void fn_80177A54(void*, MTX34*, Obj*, void*, f32);
void fn_80177C30(void*, void*, Obj*);
void fn_801EC1B8(void*, MTX34*, MTX34*);
void fn_801ECD70(MTX34*, VEC3*, VEC3*);
extern const f32 lbl_805A2F90;
extern const f32 lbl_805A2F94;
extern const f32 lbl_805A2F98;
extern const f32 lbl_805A2F9C;
extern const f32 lbl_805A2FB8;
}

inline float squareRoot(float square) {
    if (square <= lbl_805A2F94) return lbl_805A2F94;
    return square * fn_801622A0(square);
}

static inline void emitPosition(const VEC3& v) {
    f32 z = v.z, y = v.y, x = v.x;
    GXPosition3f32(x, y, z);
}

static inline void emitSubVertex(VEC3& out, const VEC3& center, const VEC3& axis, int indexed, u8 index) {
    VEC3Sub(&out, &center, &axis);
    emitPosition(out);
    if (indexed)
        GXPosition1x8(index);
}

static inline void emitAddVertex(VEC3& out, const VEC3& center, const VEC3& axis, int indexed, u8 index) {
    VEC3Add(&out, &center, &axis);
    emitPosition(out);
    if (indexed)
        GXPosition1x8(index);
}

static inline void makeQuad(const VEC3& pos, VEC3& center, VEC3& a, VEC3& b,
                            const VEC2& pivot, float sx, float sy, float dx, float dy,
                            float width, float height, float stretch) {
    float pivotX = pivot.x; float pivotY = pivot.y;
    center.z = pos.z; a.z = lbl_805A2F94; b.z = lbl_805A2F94;
    float px = pivotX - width * pivotX;
    float xy = sx * dy;
    float yx = sy * dx;
    float xx = sx * dx;
    float yy = sy * dy;
    float py = height * ((stretch + pivotY) - lbl_805A2F98) - pivotY;
    /*Z2*/
    center.y = pos.y + (xy * px - yx * py);
    center.x = pos.x + (xx * px + yy * py);
    /*Z3*/
    float xw = xx * width;
    float xh = stretch * (yy * height);
    float yw = xy * width;
    float yh = stretch * (yx * height);
    a.x = xw - xh;
    a.y = yw + yh;
    b.x = xw + xh;
    b.y = yw - yh;
}

extern "C" void fn_801773C4(Object_vptr_0* self, void* arg1, Obj* arg2) {
    Data* data = &arg2->sub->data;
    fn_80177C30(self, arg1, arg2);
    int flag = self->unkAE != 0;
    VEC2 scale;
    scale.x = (f32)data->unk9D / lbl_805A2F90;
    scale.y = (f32)data->unk9E / lbl_805A2F90;
    VEC3 dir, d, tmp;
    VEC3 q0, q1, q2, q3;
    VEC3 v2, v1, c, pos;
    MTX34 mtx;
    fn_8016DE48(arg2, &mtx);
    fn_801EC1B8(arg1, &mtx, &mtx);
    if (lbl_805A2F94 != data->unkA8) {
        fn_80177A54(self, &mtx, arg2, arg1, data->unkA8);
    }
    f32 lenX = squareRoot(mtx._00 * mtx._00 + mtx._10 * mtx._10 + mtx._20 * mtx._20);
    f32 lenY = squareRoot(mtx._01 * mtx._01 + mtx._11 * mtx._11 + mtx._21 * mtx._21);
    Work work;
    fn_8017611C(&work, arg1, arg2);
    CalcFn calc = self->slot4(arg2);
    FirstFn getFirst = self->slot2(data->flags & 0x800);
    NextFn getNext = self->slot3(data->flags & 0x800);
    int first = 1;
    Particle* p = getFirst(arg2);
    while (p) {
        if (p->unkC == 1) {
            Type* type = p->type;
            f32 area = p->unk30 * p->unk38;
            f32 sizeX = area * type->unk58;
            if (!(sizeX < lbl_805A2F9C)) {
                switch (type->sub->data.flags & 0x6000) {
                case 0x4000:
                    area = p->unk34 * p->unk38;
                    break;
                case 0x2000:
                    area = p->unk30 * p->unk3C;
                    break;
                case 0x6000:
                    area = p->unk30 * p->unk38;
                    break;
                default:
                    area = p->unk34 * p->unk3C;
                    break;
                }
                f32 sizeY = area * type->unk5C;
                if (!(sizeY < lbl_805A2F9C)) {
                    fn_801750E8(self, p, data, arg1, first, 0);
                    first = 0;
                    calc(&dir, &work, p);
                    fn_80162B40(&dir, &mtx, &dir);
                    f32 len = squareRoot(dir.x * dir.x + dir.y * dir.y);
                    f32 ny, nx;
                    if (lbl_805A2F94 == len) {
                        nx = lbl_805A2F94;
                        ny = lbl_805A2F98;
                    } else {
                        f32 inv = lbl_805A2F98 / len;
                        nx = -dir.x * inv;
                        ny = dir.y * inv;
                    }
                    f32 stretch = lbl_805A2F98;
                    if (data->unkA4 != 0) {
                        VEC3Sub(&tmp, &p->pos, &p->pos2);
                        d.x = tmp.x;
                        d.y = tmp.y;
                        d.z = tmp.z;
                        stretch += (lbl_805A2FB8 * squareRoot(VEC3Dot(&d, &d))) / sizeY;
                    }
                    fn_801ECD70(&mtx, &p->pos, &pos);
                    makeQuad(pos, c, v1, v2, scale, lenX, lenY, ny, nx, sizeX, sizeY, stretch);
                    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
                    emitSubVertex(q0, c, v1, flag, 0);
                    emitSubVertex(q1, c, v2, flag, 1);
                    emitAddVertex(q2, c, v1, flag, 2);
                    emitAddVertex(q3, c, v2, flag, 3);
                }
            }
        }
        p = getNext(arg2, p);
    }
}
