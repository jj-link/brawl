#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <mu/mu_object.h>
#include <stdio.h>

#pragma force_active on

using namespace nw4r::math;

static inline void LocalPSVECScale(register const Vec* in, register Vec* out,
                                   register f32 scale) {
    register f32 z;
    register f32 xy;
    register f32 sxy;
    register f32 sz;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 sxy, xy, scale }
    asm { ps_muls0 sz, z, scale }
    asm { psq_st sxy, 0(out), 0, 0 }
    asm { psq_st sz, 8(out), 1, 0 }
}

static inline void Vec3fAddPS(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_add o0, fr0, fr1 }
    asm { ps_add o1, fr2, fr3 }
    asm { psq_st o0, 0(out), 0, 0 }
    asm { psq_st o1, 8(out), 1, 0 }
}

static inline void Vec3fSubPS(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr0;
    register f32 fr1;
    register f32 fr2;
    register f32 fr3;
    register f32 diffXY;
    register f32 diffZ;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_sub diffXY, fr0, fr1 }
    asm { ps_sub diffZ, fr2, fr3 }
    asm { psq_st diffXY, 0(out), 0, 0 }
    asm { psq_st diffZ, 8(out), 1, 0 }
}


class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(int, nw4r::g3d::ScnObj*);
    virtual void slot12();
    virtual void slot13(nw4r::g3d::ScnObj*);

    char pad[0xe0];
    int entry;
};

struct Owner {
    char pad[0x48];
    Object_vptr_0* scene;
};

struct Self {
    char pad0[0x40];
    Owner* owner;
    char gap[4];
    u32 frame;
    char pad1[0x108 - 0x4c];
    MuObject* a108;
    MuObject* a10c;
    char pad2[0x118 - 0x110];
    MuObject* models[6];
    char pad3[0xb68 - 0x130];
    Object_vptr_0* scene;
    void* scene2;
    char pad4[0x1090 - 0xb70];
    int box;
    char pad5[0x12ac - 0x1094];
    float height;
    int index;
    int count;
    char pad6[0x12cc - 0x12b8];
    VEC3 base;
    unsigned char active;
    char pad7[3];
    int unused;
    int mode;
    int unused2;
    int position;
};

extern "C" {
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_800B3C5C(void*, const void*, int);
void fn_800B7F38(void*, int, float);
void fn_800B7AA4(void*, int, float);
void fn_800B6838(void*, VEC3*);
void fn_800B6C38(VEC3*, MuObject*, const char*);
void fn_800B6F6C(void*, VEC3*);
void fn_800B7024(MuObject*, VEC3*, const char*);
void fn_8003DF50(VEC3*, VEC3*, float, VEC3*);
void fn_800BC8F0(Self*);
extern char lbl_8059E0A0[8];
extern char lbl_8059E0A8[6];
extern char lbl_804569E0[];
extern const float lbl_805A2248;
extern float lbl_805A2254;
extern float lbl_805A225C;
extern const float lbl_805A2264;
extern float lbl_805A2268;
extern float lbl_805A2294;
extern float lbl_805A2298;
extern float lbl_805A229C;
}

inline VEC3 getPosition(MuObject* model, const char* name) {
    VEC3 output;
    fn_800B6C38(&output, model, name);
    return output;
}

inline VEC3 rotate(VEC3* base, VEC3* unit, float angle) {
    VEC3 result;
    fn_8003DF50(base, unit, angle, &result);
    return result;
}

static inline void addPosition(register Vec3f* out, register const Vec3f* lhs,
                               register const Vec3f* rhs) {
    register f32 leftXY;
    register f32 leftZ;
    register f32 rightXY;
    register f32 rightZ;
    asm { psq_l leftXY, 0(lhs), 0, 0 }
    asm { psq_l rightXY, 0(rhs), 0, 0 }
    asm { psq_l leftZ, 8(lhs), 1, 0 }
    asm { psq_l rightZ, 8(rhs), 1, 0 }
    asm { ps_add leftXY, leftXY, rightXY }
    asm { ps_add leftZ, leftZ, rightZ }
    asm { psq_st leftXY, 0(out), 0, 0 }
    asm { psq_st leftZ, 8(out), 1, 0 }
}

inline Vec3f Vec3f::operator+(const Vec3f& v) {
    Vec3f out;
    addPosition(&out, this, &v);
    return out;
}

inline Vec3f rotateF(VEC3* base, VEC3* unit, float angle) {
    Vec3f result;
    fn_8003DF50(base, unit, angle, (VEC3*)&result);
    return result;
}

static inline void addStart(register VEC3* out, register const VEC3* lhs,
                            register const VEC3* rhs) {
    register f32 a;
    register f32 c;
    register f32 b;
    register f32 d;
    register f32 sumXY;
    asm { psq_l a, 0(lhs), 0, 0 }
    asm { psq_l b, 0(rhs), 0, 0 }
    asm { psq_l c, 8(lhs), 1, 0 }
    asm { psq_l d, 8(rhs), 1, 0 }
    asm { ps_add sumXY, a, b }
    asm { ps_add d, c, d }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st d, 8(out), 1, 0 }
}

static inline void subtractBase(register VEC3* out, register const VEC3* lhs,
                               register const VEC3* rhs) {
    register f32 u;
    register f32 v;
    register f32 w;
    register f32 y;
    asm { psq_l u, 0(lhs), 0, 0 }
    asm { psq_l v, 0(rhs), 0, 0 }
    asm { psq_l w, 8(lhs), 1, 0 }
    asm { psq_l y, 8(rhs), 1, 0 }
    asm { ps_sub v, u, v }
    asm { ps_sub y, w, y }
    asm { psq_st v, 0(out), 0, 0 }
    asm { psq_st y, 8(out), 1, 0 }
}

inline VEC3 addv(const VEC3& a, const VEC3& b) {
    VEC3 result;
    addStart(&result, &a, &b);
    return result;
}

inline VEC3 subv(const VEC3& a, const VEC3& b) {
    VEC3 result;
    Vec3fSubPS((Vec3f*)&result, (const Vec3f*)&a, (const Vec3f*)&b);
    return result;
}

inline VEC3 subtract(const VEC3& a, const VEC3& b) {
    VEC3 result;
    subtractBase(&result, &a, &b);
    return result;
}

inline VEC3 subtract2(const VEC3& a, const VEC3& b) {
    VEC3 result;
    Vec3fSubPS((Vec3f*)&result, (const Vec3f*)&a, (const Vec3f*)&b);
    return result;
}

extern "C" int fn_800BDA38(Self* self) {
    char buf[8];
    VEC3 start, end, position, size;
    VEC3 unit(lbl_805A2248, lbl_805A2264, lbl_805A2248);
    float from = lbl_805A2248;
    float duration, limit;
    int index;

    switch (self->mode) {
    case 0:
        limit = lbl_805A2268;
        index = self->index;
        duration = limit;
        break;
    case 1:
        limit = lbl_805A2294;
        index = self->count - 1;
        from = lbl_805A2298;
        duration = lbl_805A2254;
        break;
    case 2:
        limit = lbl_805A2268;
        index = self->index;
        duration = limit;
        break;
    }

    if ((float)self->frame >= limit) {
        switch (self->mode) {
        case 1:
            if (self->mode == 1)
                goto finish;
            break;
        case 0:
            fn_800B3C5C((self->models + 1)[self->index], lbl_804569E0, 1);
            fn_800B7F38((self->models + 1)[self->index], 0x11, lbl_805A2248);
            fn_800B7AA4((self->models + 1)[self->index], 0x11, lbl_805A229C);
            break;
        }
    finish:

        self->active = 0;
        self->owner->scene->slot13((self->models + 1)[index]->m_scnMdl);
        sprintf(buf, lbl_8059E0A0, index + 0x5f);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->scene2, (self->models + 1)[index]->m_scnMdl, buf);
        fn_800B6838((self->models + 1)[index], &self->base);
        position.x = position.y = position.z = lbl_805A2248;
        fn_800B6F6C((self->models + 1)[index], &position);
        fn_800BC8F0(self);
        return 0;
    }

    if ((float)self->frame >= from) {
        if ((float)self->frame == from || lbl_805A2248 == from) {
            sprintf(buf, lbl_8059E0A0, self->position);
            position = getPosition(self->a108, buf);
            sprintf(buf, lbl_8059E0A8, self->box);
            fn_800B7024(self->a108, &size, buf);
            size.y += self->height;
            float z = lbl_805A225C * size.z;
            float x = lbl_805A225C * size.x;
            float y = lbl_805A225C * size.y;
            size.z = z;
            size.x = x;
            size.y = y;
            (Vec3f&)position = rotateF(&self->base, &unit, size.y) + (Vec3f&)position;
            fn_800B6838((self->models + 1)[index], &position);
            fn_800B6F6C((self->models + 1)[index], &size);
            self->scene->slot13((self->models + 1)[index]->m_scnMdl);
            self->owner->scene->slot11(
                self->owner->scene->entry, (self->models + 1)[index]->m_scnMdl);
        }

        sprintf(buf, lbl_8059E0A0, index + 0x5f);
        end = getPosition(self->a10c, buf);
        sprintf(buf, lbl_8059E0A0, self->position);
        start = getPosition(self->a108, buf);
        sprintf(buf, lbl_8059E0A8, self->box);
        fn_800B7024(self->a108, &size, buf);
        size.y += self->height;
        float z = lbl_805A225C * size.z;
        float x = lbl_805A225C * size.x;
        float y = lbl_805A225C * size.y;
        size.z = z;
        size.x = x;
        size.y = y;
        start = subtract(addv(rotate(&self->base, &unit, size.y), start), self->base);
        position = subtract2(end, start);
        LocalPSVECScale(position, position, ((float)self->frame - from) / duration);
        Vec3fAddPS((Vec3f*)&position, (Vec3f*)&position, (Vec3f*)&start);
        Vec3fAddPS((Vec3f*)&position, (Vec3f*)&position, (Vec3f*)&self->base);
        fn_800B6838((self->models + 1)[index], &position);
        LocalPSVECScale(size, size, (from + (duration - (float)self->frame)) / duration);
        fn_800B6F6C((self->models + 1)[index], &size);
    }

    return 1;
}
