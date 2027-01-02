#include <cm/cm_stage_param.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector.h>
#include <types.h>

#pragma force_active on
#pragma opt_lifetimes off

extern float lbl_805A1E80;
extern float lbl_805A1EA4;
extern float lbl_805A1EEC;
extern float lbl_805A1EF0;

struct Obj {
    char pad0[0x94];
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
    char pad95[0xb0 - 0x95];
    float ox;
    float oy;
    char padb8[0xc8 - 0xb8];
    float c8;
    float cc;
    char padd0[0x138 - 0xd0];
    cmStageParam* inner;
    char pad13c[0x184 - 0x13c];
    float f184;
};

static inline void addPosition(register Vec3f* pOut, register const Vec3f* lhs,
                               register const Vec3f* rhs) {
    register f32 fr3, fr2, fr1, fr0;

    asm { psq_l fr0, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l fr1, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l fr2, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l fr3, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add fr0, fr0, fr1 }
    asm { ps_add fr2, fr2, fr3 }
    asm { psq_st fr0, Vec3f.m_x(pOut), 0, 0 }
    asm { psq_st fr2, Vec3f.m_z(pOut), 1, 0 }
}

extern "C" f32 fn_800A164C(Obj* self, const f32* arg) {
    f32 center;
    f32 rate;
    f32 upper;
    f32 lower;
    f32 value;
    Vec3f pos;
    Vec3f offset;
    cmStageParam* obj = self->inner;
    if (obj) {
        pos.m_x = obj->m_centerPos.m_x;
        pos.m_y = obj->m_centerPos.m_y;
        pos.m_z = obj->m_centerPos.m_z;
    } else {
        pos.m_x = lbl_805A1E80;
        pos.m_y = lbl_805A1E80;
        pos.m_z = lbl_805A1E80;
    }

    offset.m_x = self->ox;
    offset.m_y = self->oy;
    offset.m_z = lbl_805A1E80;

    addPosition(&pos, &pos, &offset);
    center = lbl_805A1EEC * (arg[0] + arg[2]);

    cmStageParam* params = self->inner;
    rate = params ? params->m_minZ : lbl_805A1EF0;
    if (self->b0)
        rate = lbl_805A1E80;

    value = -(lbl_805A1EA4 * (rate * (center - pos.m_x)));
    if (self->b5) {
        upper = self->f184;
        center = -upper;
    } else {
        center = lbl_805A1EA4 * self->cc;
        upper = lbl_805A1EA4 * self->c8;
    }

    rate = value - center;
    value = nw4r::math::FSelect(rate, value, center);
    return nw4r::math::FSelect(value - upper, upper, value);
}
