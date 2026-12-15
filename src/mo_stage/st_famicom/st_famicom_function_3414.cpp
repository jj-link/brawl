#pragma force_active on

#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <nw4r/math/math_types.h>

struct Self {
    char pad0[0x4C];
    grCollision* collision;
    char pad1[0x1E0 - 0x50];
    u8 mode;
    char pad2[0x9BE - 0x1E1];
    u8 n;
};

struct Flags {
    unsigned int a : 8;
    unsigned int b : 8;
    unsigned int c : 16;
};

extern "C" grCollisionLine* getLine__16grCollisionJointFUs(
    grCollisionJoint*, unsigned int);

extern const float lbl_68_rodata_6C;

inline void sum(nw4r::math::VEC3* out,
                const nw4r::math::VEC3* a,
                const nw4r::math::VEC3* b) {
    if (out) {
        nw4r::math::VEC3 tmp;
        register nw4r::math::VEC3* target = &tmp;
        register const nw4r::math::VEC3* lhs = a;
        register const nw4r::math::VEC3* rhs = b;
        register f32 lhsXY;
        register f32 lhsZ;
        register f32 rhsXY;
        register f32 rhsZ;

        asm {
            psq_l lhsXY, 0(lhs), 0, 0
            psq_l rhsXY, 0(rhs), 0, 0
            psq_l lhsZ, 8(lhs), 1, 0
            psq_l rhsZ, 8(rhs), 1, 0
            ps_add rhsXY, lhsXY, rhsXY
            ps_add rhsZ, lhsZ, rhsZ
            psq_st rhsXY, 0(target), 0, 0
            psq_st rhsZ, 8(target), 1, 0
        }

        *out = tmp;
    }
}

static inline void sumAt(nw4r::math::VEC3* out, Self* self, int idx) {
    const char* base = (const char*)self + idx * 32;
    const nw4r::math::VEC3* a = (const nw4r::math::VEC3*)(base + 0x1F8);
    const nw4r::math::VEC3* b = (const nw4r::math::VEC3*)(base + 0x204);
    sum(out, a, b);
}

static inline void sumFor(nw4r::math::VEC3* out, Self* self, int i) {
    const int n = self->n;
    const int idx = i == n + 2 ? (n + 1) * 2 - 1 : i;
    sumAt(out, self, idx);
}

extern "C" void fn_68_3414(Self* self) {
    nw4r::math::VEC3* resultPtr;
    grCollision* collision = self->collision;
    if (!collision) {
        return;
    }

    grCollisionJoint* joint = collision->getJoint(0);
    if (!joint) {
        return;
    }

    grCollData::VtxData* output = joint->m_vtxDatas;
    if (!output) {
        return;
    }

    ((Flags*)((char*)joint + 0x48))->b = 3;

    grCollisionLine* line = joint->getLine(self->n);
    if (line) {
        line->m_noAttach = true;
    }

    line = getLine__16grCollisionJointFUs(joint, self->n + 2);
    if (line) {
        line->m_noAttach = true;
    }

    int count = self->n + 3;
    int i = 0;

    nw4r::math::VEC3 result;
    resultPtr = &result;

    for (; i != count; ++i) {
        sumFor(&result, self, i);

        switch (self->mode) {
        case 1:
        case 3:
        case 5:
            if (i == 0) {
                result.x -= lbl_68_rodata_6C;
            }
            break;
        case 2:
        case 4:
        case 6:
            if (i == self->n) {
                result.x += lbl_68_rodata_6C;
            }
            break;
        }

        output->m_pos.m_x = result.x;
        output->m_pos.m_y = result.y;
        ++output;
    }
}
