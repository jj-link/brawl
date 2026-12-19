#include <types.h>
#include <st/st_positions.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
static const f32 defaultPositions[118] = {
    -100.0f, 100.0f, 100.0f, -20.0f, -150.0f, 150.0f, 150.0f, -70.0f,
    -40.0f, 22.0f, 0.0f, 20.0f, 2.0f, 0.0f, -20.0f, 2.0f,
    0.0f, 30.0f, 2.0f, 0.0f, -20.0f, 52.0f, -10.0f, -10.0f,
    52.0f, -10.0f, -0.0f, 52.0f, -10.0f, 10.0f, 52.0f, -10.0f,
    -40.0f, 22.0f, 0.0f, 20.0f, 2.0f, 0.0f, -20.0f, 2.0f,
    0.0f, 30.0f, 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, -4096.0f, 4096.0f, 4096.0f, -4096.0f, -4096.0f,
    4096.0f, 4096.0f, -4096.0f, 0.0f, 2.0f, 0.0f, 20.0f, 2.0f,
    0.0f, -20.0f, 2.0f, 0.0f, 30.0f, 2.0f, 0.0f, -20.0f,
    27.0f, 0.0f, 0.0f, 27.0f, 0.0f, 10.0f, 27.0f, 0.0f,
    20.0f, 27.0f, 0.0f, 0.0f, 2.0f, -10.0f, 20.0f, 2.0f,
    -10.0f, -20.0f, 2.0f, -10.0f, 30.0f, 2.0f, -10.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
};
extern "C" void fn_27_226A88(stPositions* self, Rect2D* range) {
    nw4r::math::MTX34 matrixA, matrixB, matrixC;
    nw4r::math::VEC3 center, posB, posC, min, max, t;
    bool result;
    if (((u8*)self)[0x61] == 1) {
        self->getDeadRange(range);
        result = false;
        center.x = center.y = center.z = 0.0f;
        if (((u8*)self)[4] == 1) {
            result = self->m_scnMdl->GetScnMtxPos(&matrixA, nw4r::g3d::ScnObj::MTX_WORLD, *(u16*)((char*)self + 0x2c));
            register f32 w3, w2, w1, w0, w4;
            register nw4r::math::VEC3* pc = &center;
            register nw4r::math::VEC3* pt = &t;
            register char* ps = (char*)self;
            asm { psq_l w0, 0x14(ps), 0, 0 }
            center.z = matrixA._23; center.y = matrixA._13; center.x = matrixA._03;
            asm { psq_l w1, 8(pc), 1, 0 }
            asm { psq_l w2, 0x1c(ps), 1, 0 }
            asm { psq_l w3, 0(pc), 0, 0 }
            asm { ps_add w4, w1, w2 }
            asm { ps_add w1, w3, w0 }
            asm { psq_st w4, 8(pc), 1, 0 }
            asm { psq_st w1, 0(pc), 0, 0 }
            if (result == 1) {
                asm { psq_l w2, 0x20(ps), 0, 0 }
                asm { psq_l w3, 0x28(ps), 1, 0 }
                asm { ps_add w2, w1, w2 }
                asm { ps_add w3, w4, w3 }
                asm { psq_st w2, 0(pt), 0, 0 }
                asm { psq_st w3, 8(pt), 1, 0 }
                center.x = t.x; center.y = t.y; center.z = t.z;
            }
        }
        if (result == 0) { center.x = 0.0f; center.y = 20.0f; center.z = 0.0f; }
        range->m_left += center.x; range->m_right += center.x; range->m_up += center.y; range->m_down += center.y;
    } else if (((u8*)self)[4] == 1) {
        self->m_scnMdl->GetScnMtxPos(&matrixB, nw4r::g3d::ScnObj::MTX_WORLD, *(u16*)((char*)self + 0x32));
        {
            register f32 u2, u0, u1, u3;
            register nw4r::math::VEC3* pq = &posB;
            register char* pr = (char*)self;
            asm { psq_l u0, 0x14(pr), 0, 0 }
            const f32 z = matrixB._23; const f32 y = matrixB._13; const f32 x = matrixB._03;
            posB.z = z; posB.x = x; posB.y = y;
            asm { psq_l u1, 8(pq), 1, 0 }
            asm { psq_l u2, 0x1c(pr), 1, 0 }
            asm { psq_l u3, 0(pq), 0, 0 }
            asm { ps_add u2, u1, u2 }
            asm { ps_add u0, u3, u0 }
            asm { psq_st u2, 8(pq), 1, 0 }
            asm { psq_st u0, 0(pq), 0, 0 }
        }
        self->m_scnMdl->GetScnMtxPos(&matrixC, nw4r::g3d::ScnObj::MTX_WORLD, *(u16*)((char*)self + 0x34));
        register f32 v0, v1, v2, v3, v4, v5, v6;
        f32 y, x, z;
        y = matrixC._13;
        x = matrixC._03;
        z = matrixC._23;
        posC.y = y;
        posC.x = x;
        register nw4r::math::VEC3* pb = &posB;
        register nw4r::math::VEC3* pc = &posC;
        register nw4r::math::VEC3* pmin = &min;
        register nw4r::math::VEC3* pmax = &max;
        register char* ps = (char*)self;
        posC.z = z;
        asm { psq_l v0, 0x14(ps), 0, 0 }
        asm { psq_l v1, 0(pc), 0, 0 }
        asm { psq_l v5, 0(pb), 0, 0 }
        asm { ps_add v1, v1, v0 }
        asm { psq_l v0, 0x1c(ps), 1, 0 }
        asm { psq_l v2, 8(pc), 1, 0 }
        asm { ps_sub v3, v5, v1 }
        asm { psq_l v4, 8(pb), 1, 0 }
        asm { ps_add v0, v2, v0 }
        asm { psq_st v1, 0(pc), 0, 0 }
        asm { ps_sub v6, v5, v1 }
        asm { ps_sel v2, v3, v1, v5 }
        asm { ps_sub v3, v4, v0 }
        asm { psq_st v0, 8(pc), 1, 0 }
        asm { ps_sel v5, v6, v5, v1 }
        asm { psq_st v2, 0(pmin), 0, 0 }
        asm { ps_sub v2, v4, v0 }
        asm { ps_sel v1, v3, v0, v4 }
        asm { psq_st v5, 0(pmax), 0, 0 }
        asm { ps_sel v0, v2, v4, v0 }
        asm { psq_st v1, 8(pmin), 1, 0 }
        asm { psq_st v0, 8(pmax), 1, 0 }
        f32 left, right, up, down;
        down = min.y;
        up = max.y;
        right = max.x;
        left = min.x;
        range->m_left = left;
        range->m_right = right;
        range->m_up = up;
        range->m_down = down;
    } else {
        const f32* d = defaultPositions;
        f32 left, right, up, down;
        down = d[7];
        up = d[6];
        right = d[5];
        left = d[4];
        range->m_right = right;
        range->m_left = left;
        range->m_up = up;
        range->m_down = down;
    }
}
