#include <types.h>
#include <nw4r/math.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_camera.h>
#include <mt/mt_matrix.h>
#pragma force_active on

struct Src {
    char pad0[0x10];
    nw4r::math::VEC3 v10;
    char pad1[0x2C - 0x1C];
    f32 f2c;
    f32 f30;
    f32 f34;
    f32 f38;
};

struct Ctx {
    gfCamera* posture;
    char pad04[4];
    Src* src;
    s16 counter;
    s16 arg2;
    char pad10;
    union { u8 flags; struct { u8 first : 1; u8 second : 1; u8 rest : 6; } bits; };
    char pad12[2];
    f32 unk14;
    nw4r::math::VEC3 v18;
    nw4r::math::VEC3 v24;
    nw4r::math::VEC3 v30;
    nw4r::math::VEC3 v3C;
    nw4r::math::VEC3 v48;
    f32 unk54;
};

extern "C" {
extern const float lbl_805A2154;
extern const float lbl_805A2158;
extern const float lbl_805A215C;
double fn_80400AB8(double);
void fn_8003ECA0(Matrix*, float, float, float);
void fn_8003E3BC(Matrix*, nw4r::math::VEC3*, nw4r::math::VEC3*);
s32 fn_80019C10(gfCamera*, f32*);
}

static inline f32 PsMax(register f32 a, register f32 b) {
    register f32 d;
    asm {
        ps_sub d, a, b
        ps_sel d, d, a, b
    }
    return d;
}

#pragma opt_lifetimes off
static inline f32 ClampR(f32 v, f32 lo, f32 hi) {
    f32 d = v - lo;
    v = nw4r::math::FSelect(d, v, lo);
    d = v - hi;
    return nw4r::math::FSelect(d, hi, v);
}

extern "C" void fn_800A9E58(Ctx* arg0, Src* arg1, s16 arg2, const nw4r::math::VEC3* dir, f32 scale) {
    f32 x, y;
    f32 h;
    gfCamera* initial = arg0->posture;
    nw4r::math::VEC3 p6C;
    nw4r::math::VEC3 p60;
    nw4r::math::VEC3 n;
    f32 box[4];
    nw4r::math::VEC3 p;
    Matrix mtx(true);
    nw4r::math::VEC3 scaled;
    nw4r::math::VEC3 sum;
    nw4r::math::VEC3 tmp2;
    CameraController* cc1;
    CameraController* cc2;

    arg0->src = arg1;
    arg0->bits.first = 0;
    arg0->counter = 0;
    arg0->unk54 = lbl_805A2154;
    arg0->arg2 = arg2;

    x = lbl_805A2158 * (arg1->f30 - arg1->f2c);
    y = lbl_805A2158 * (arg1->f34 - arg1->f38);
    f32 d0 = lbl_805A2158 * initial->unkD0;
    f32 tangent = (f32)fn_80400AB8(d0);
    f32 aspect = *reinterpret_cast<const f32*>(initial->_spacer2);
    f32 w2 = x / (tangent * aspect);
    h = y / (f32)fn_80400AB8(d0);

    arg0->unk14 = PsMax(w2, h);

    gfCamera* posture = arg0->posture;
    x = dir->x;
    y = dir->y;
    p60.x = posture->m_targetPos.m_x;
    p60.y = posture->m_targetPos.m_y;
    p60.z = posture->m_targetPos.m_z;
    p6C.x = posture->m_centerPos.m_x;
    p6C.y = posture->m_centerPos.m_y;
    p6C.z = posture->m_centerPos.m_z;
    arg0->v30 = p60;
    arg0->v18 = p6C;
    arg0->v3C = arg0->src->v10;

    n.x = lbl_805A2154;
    n.y = lbl_805A2154;
    n.z = lbl_805A215C;

    cc1 = CameraController::getInstance();
    if ((*((u8*)cc1 + 0x44) >> 1) & 1) {
        f32 limit = *(f32*)((char*)cc1 + 0x190);
        x = ClampR(x, -limit, limit);
        y = ClampR(y, -limit, limit);
    }

    p.x = x;
    p.y = y;
    p.z = lbl_805A2154;
    fn_8003ECA0(&mtx, p.x, p.y, p.z);
    fn_8003E3BC(&mtx, &n, &n);
    register nw4r::math::VEC3* input = &n;
    register nw4r::math::VEC3* output = &scaled;
    register f32 xy, z;
    register f32 weight = scale;
    asm { psq_l xy, 0(input), 0, 0 }
    asm { psq_l z, 8(input), 1, 0 }
    asm { ps_muls0 xy, xy, weight }
    asm { ps_muls0 z, z, weight }
    asm { psq_st xy, 0(output), 0, 0 }
    asm { psq_st z, 8(output), 1, 0 }
    arg0->v48 = scaled;
    register Ctx* state = arg0;
    register f32 distance = state->unk14;
    register nw4r::math::VEC3* product = &tmp2;
    register nw4r::math::VEC3* result = &sum;
    register f32 baseXY, baseZ, offsetXY, offsetZ, sumXY, sumZ;
    asm { psq_l baseXY, Ctx.v3C(state), 0, 0 }
    asm { psq_l baseZ, Ctx.v3C + 8(state), 1, 0 }
    asm { psq_l offsetXY, Ctx.v48(state), 0, 0 }
    asm { psq_l offsetZ, Ctx.v48 + 8(state), 1, 0 }
    asm { ps_muls0 offsetXY, offsetXY, distance }
    asm { ps_muls0 offsetZ, offsetZ, distance }
    asm { ps_add sumXY, baseXY, offsetXY }
    asm { psq_st offsetXY, 0(product), 0, 0 }
    asm { ps_add sumZ, baseZ, offsetZ }
    asm { psq_st offsetZ, 8(product), 1, 0 }
    asm { psq_st sumXY, 0(result), 0, 0 }
    asm { psq_st sumZ, 8(result), 1, 0 }
    arg0->v24 = sum;

    cc2 = CameraController::getInstance();
    f32 cx = arg0->v3C.x;
    f32 cy;
    f32 offset = *(f32*)((char*)cc2 + 0x18C);
    bool inRange;
    if (cx < *(f32*)((char*)cc2 + 0x148) || cx > *(f32*)((char*)cc2 + 0x14C) ||
        (cy = arg0->v3C.y) > *(f32*)((char*)cc2 + 0x150) ||
        cy < (*(f32*)((char*)cc2 + 0x154) + offset)) {
        inRange = 0;
    } else {
        inRange = 1;
    }
    arg0->bits.second = inRange;
    if (!arg0->bits.second && ((*((u8*)cc1 + 0x44) >> 2) & 1)) {
        box[0] = arg0->v3C.x;
        box[1] = arg0->v3C.y;
        box[2] = arg0->v3C.z;
        box[3] = lbl_805A2158;
        if (fn_80019C10(posture, box) != 0) {
            arg0->bits.second = 1;
        }
    }
}
