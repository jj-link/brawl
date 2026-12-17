#include <types.h>
#include <gm/gm_global.h>
#include <st/st_positions.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <revolution/OS/OSError.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma opt_propagation off

struct PositionDefaults {
    float bounds[8];
    nw4r::math::_VEC3 starts[4];
    float otherPositions[39];
};

static const PositionDefaults normalPositions = {
    {-100.0f, 100.0f, 100.0f, -20.0f, -150.0f, 150.0f, 150.0f, -70.0f},
    {
     {-40.0f, 22.0f, 0.0f},
     {20.0f, 2.0f, 0.0f},
     {-20.0f, 2.0f, 0.0f},
     {30.0f, 2.0f, 0.0f},
    },
    {-20.0f, 52.0f, -10.0f, -10.0f, 52.0f, -10.0f,
     -0.0f, 52.0f, -10.0f, 10.0f, 52.0f, -10.0f,
     -40.0f, 22.0f, 0.0f, 20.0f, 2.0f, 0.0f,
     -20.0f, 2.0f, 0.0f, 30.0f, 2.0f, 0.0f},
};

static const PositionDefaults widePositions = {
    {-4096.0f, 4096.0f, 4096.0f, -4096.0f, -4096.0f, 4096.0f, 4096.0f, -4096.0f},
    {
     {0.0f, 2.0f, 0.0f},
     {20.0f, 2.0f, 0.0f},
     {-20.0f, 2.0f, 0.0f},
     {30.0f, 2.0f, 0.0f},
    },
    {-20.0f, 27.0f, 0.0f, 0.0f, 27.0f, 0.0f,
     10.0f, 27.0f, 0.0f, 20.0f, 27.0f, 0.0f,
     0.0f, 2.0f, -10.0f, 20.0f, 2.0f, -10.0f,
     -20.0f, 2.0f, -10.0f, 30.0f, 2.0f, -10.0f},
};

extern "C" {
extern const char lbl_27_data_4A5B0[];

void fn_27_226FC0(register stPositions* arg0, s32 arg1, register Vec3f* out) {
    if (arg1 < 0 || arg1 > 3) {
        float v = 0.0f;
        out->m_x = out->m_y = out->m_z = v;
        return;
    }

    int flag;
    if (*(u8*)((char*)arg0 + 0x61) == 1) {
        const gmAdvData* obj = g_GameGlobal->m_advData;
        if (obj == 0)
            goto zero;
        {
            u8 m = *(u8*)((char*)obj + 0x604);
            if (m == 1)
                goto one;
            if (m == 2)
                goto one;
            if (m != 3)
                goto zero;
        }
    one:
        flag = 1;
        goto checked;
    zero:
        flag = 0;
    checked:
        if (flag == 0) {
            if (*(u8*)((char*)arg0 + 4) == 1) {
                nw4r::math::MTX34 mtx;
                arg0->m_scnMdl->GetScnMtxPos(
                    &mtx, nw4r::g3d::ScnObj::MTX_WORLD,
                    *(u16*)((char*)arg0 + 0x36 + arg1 * 2));
                float z = mtx.m[2][3];
                float y = mtx.m[1][3];
                float x = mtx.m[0][3];
                out->m_x = x;
                out->m_y = y;
                out->m_z = z;
                return;
            }
            *out = reinterpret_cast<const Vec3f&>(widePositions.starts[arg1]);
            return;
        }
    }

    if (*(u8*)((char*)arg0 + 4) == 1) {
        nw4r::math::MTX34 mtx;
        arg0->m_scnMdl->GetScnMtxPos(
            &mtx, nw4r::g3d::ScnObj::MTX_WORLD,
            *(u16*)((char*)arg0 + 0x36 + arg1 * 2));
        register f32 z, y, x, pointXY;
        z = mtx.m[2][3];
        y = mtx.m[1][3];
        x = mtx.m[0][3];
        out->m_z = z;
        out->m_x = x;
        asm { psq_l x, 8(out), 1, 0 }
        out->m_y = y;
        asm { psq_l z, 0x1c(arg0), 1, 0 }
        asm { psq_l pointXY, 0(out), 0, 0 }
        asm { psq_l y, 0x14(arg0), 0, 0 }
        asm { ps_add z, x, z }
        asm { ps_add y, pointXY, y }
        asm { psq_st z, 8(out), 1, 0 }
        asm { psq_st y, 0(out), 0, 0 }
    } else {
        *out = reinterpret_cast<const Vec3f&>(normalPositions.starts[arg1]);
        OSReport(lbl_27_data_4A5B0);
    }
}
}
