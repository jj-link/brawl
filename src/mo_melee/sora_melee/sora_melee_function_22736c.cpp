#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <revolution/OS.h>
#pragma force_active on

struct PosVec {
    float x;
    float y;
    float z;
};

struct PosTable {
    float rect1[4];
    float rect2[4];
    PosVec a[4];
    PosVec b[4];
    PosVec pos[4];
    float pad[15];
};

extern char lbl_27_data_4A5F8[];

extern "C" void fn_27_22736C(void* self, int index, register nw4r::math::VEC3* out) {
    static const PosTable tblA = {
        {-100.0f, 100.0f, 100.0f, -20.0f},
        {-150.0f, 150.0f, 150.0f, -70.0f},
        {{-40.0f, 22.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
        {{-20.0f, 52.0f, -10.0f}, {-10.0f, 52.0f, -10.0f}, {-0.0f, 52.0f, -10.0f}, {10.0f, 52.0f, -10.0f}},
        {{-40.0f, 22.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
        {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}
    };
    static const PosTable tblB = {
        {-4096.0f, 4096.0f, 4096.0f, -4096.0f},
        {-4096.0f, 4096.0f, 4096.0f, -4096.0f},
        {{0.0f, 2.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
        {{-20.0f, 27.0f, 0.0f}, {0.0f, 27.0f, 0.0f}, {10.0f, 27.0f, 0.0f}, {20.0f, 27.0f, 0.0f}},
        {{0.0f, 2.0f, -10.0f}, {20.0f, 2.0f, -10.0f}, {-20.0f, 2.0f, -10.0f}, {30.0f, 2.0f, -10.0f}},
        {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}
    };
    register char* p = (char*)self;

    if (index < 0 || index > 3) {
        float zero = 0.0f;
        out->z = zero;
        out->y = zero;
        out->x = zero;
        return;
    }

    if (*(unsigned char*)(p + 0x61) == 1) {
        if (*(unsigned char*)(p + 4) == 1) {
            nw4r::math::MTX34 m;
            (*(nw4r::g3d::ScnMdlSimple**)(p + 0xc))->GetScnMtxPos(
                &m, nw4r::g3d::ScnObj::MTX_WORLD,
                ((unsigned short*)(p + 0x46))[index]);
            float z = m._23, y = m._13, x = m._03;
            out->x = x;
            out->y = y;
            out->z = z;
        } else {
            out->x = tblB.pos[index].x;
            out->y = tblB.pos[index].y;
            out->z = tblB.pos[index].z;
        }
    } else {
        if (*(unsigned char*)(p + 4) == 1) {
            nw4r::math::MTX34 m;
            (*(nw4r::g3d::ScnMdlSimple**)(p + 0xc))->GetScnMtxPos(
                &m, nw4r::g3d::ScnObj::MTX_WORLD,
                ((unsigned short*)(p + 0x46))[index]);
            register f32 z, y, x, pointXY;
            z = m._23;
            y = m._13;
            x = m._03;
            out->z = z;
            out->x = x;
            asm { psq_l x, 8(out), 1, 0 }
            out->y = y;
            asm { psq_l z, 0x1c(p), 1, 0 }
            asm { psq_l pointXY, 0(out), 0, 0 }
            asm { psq_l y, 0x14(p), 0, 0 }
            asm { ps_add z, x, z }
            asm { ps_add y, pointXY, y }
            asm { psq_st z, 8(out), 1, 0 }
            asm { psq_st y, 0(out), 0, 0 }
        } else {
            out->x = tblA.pos[index].x;
            out->y = tblA.pos[index].y;
            out->z = tblA.pos[index].z;
            OSReport(lbl_27_data_4A5F8);
        }
    }
}
