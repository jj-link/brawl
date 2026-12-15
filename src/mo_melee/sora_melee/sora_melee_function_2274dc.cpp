#include <types.h>
#include <st/st_positions.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

static const float positionData[] = {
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
extern "C" void* lbl_27_bss_5668;



struct PositionDefaults { char reserved[0xb0]; Vec3f kirifuda[5]; };

static inline void SetDefault(Vec3f* out, const float* data, int index) {
    out->m_x = data[index];
    out->m_y = data[index + 1];
    out->m_z = data[index + 2];
}

#define MDL_CASE(n, nodeOff, defOff)                                          \
    case n:                                                                   \
        if (*((u8*)self + 4) == 1) {                                          \
            nw4r::math::MTX34 mtx;                                            \
            self->m_scnMdl->GetScnMtxPos(                                     \
                &mtx, (nw4r::g3d::ScnObj::ScnObjMtxType)1,                    \
                *(u16*)((char*)self + nodeOff));                              \
            register f32 z, y, x, pointXY;                                        \
            z = mtx.m[2][3];                                                      \
            y = mtx.m[1][3];                                                      \
            x = mtx.m[0][3];                                                      \
            out->m_z = z;                                                         \
            out->m_x = x;                                                         \
            asm { psq_l x, 8(out), 1, 0 }                                         \
            out->m_y = y;                                                         \
            asm { psq_l z, 0x1c(self), 1, 0 }                                     \
            asm { psq_l pointXY, 0(out), 0, 0 }                                   \
            asm { psq_l y, 0x14(self), 0, 0 }                                     \
            asm { ps_add z, x, z }                                                \
            asm { ps_add y, pointXY, y }                                          \
            asm { psq_st z, 8(out), 1, 0 }                                        \
            asm { psq_st y, 0(out), 0, 0 }                                        \
        } else {                                                              \
            const float* t = positionData;                              \
            out->m_x = t[(defOff) / 4];                                       \
            out->m_y = t[(defOff) / 4 + 1];                                   \
            out->m_z = t[(defOff) / 4 + 2];                                   \
        }                                                                     \
        break;

#define ADDCENTER Vec3fSub(out, out, &self->m_centerPos)

#define ZZ(v) out->m_x = zero; out->m_y = zero; out->m_z = v; break;

extern "C" void getKirifudaPos__11stPositionsFUlP5Vec3f(
    register stPositions* self, u32 idx, register Vec3f* out) {
    float zero = 0.0f;
    float pool20 = 20.0f, poolHalf = 0.5f, pool80 = 80.0f, pool100 = 100.0f, poolOne = 1.0f;
    double poolBias = 4503599627370496.0;
    out->m_z = zero;
    out->m_y = zero;
    out->m_x = zero;

    if (idx < 7) {
        switch (idx) {
        case 0:
        MDL_CASE(1, 0x56, 0xb0)
        MDL_CASE(2, 0x58, 0xbc)
        MDL_CASE(3, 0x5a, 0xc8)
        MDL_CASE(4, 0x5c, 0xd4)
        MDL_CASE(5, 0x5e, 0xe0)
        case 6:
            if (lbl_27_bss_5668) {
                switch (*(u32*)((char*)lbl_27_bss_5668 + 0x44)) {
                case 0x1:
                case 0x41: ZZ(-1700.0f)
                case 0x2: ZZ(-1700.0f)
                case 0x3: ZZ(-1700.0f)
                case 0x4: ZZ(-1700.0f)
                case 0x5: ZZ(-1700.0f)
                case 0x6:
                    out->m_x = 80.0f;
                    out->m_y = 130.0f;
                    out->m_z = -1350.0f; break;
                case 0x7:
                    out->m_x = zero;
                    out->m_y = 70.0f;
                    out->m_z = -250.0f; break;
                case 0x8: ZZ(-1700.0f)
                case 0x9: ZZ(-1700.0f)
                case 0x33:
                    out->m_x = zero;
                    out->m_y = 100.0f;
                    out->m_z = -3400.0f; break;
                case 0xb: ZZ(-1500.0f)
                case 0xc: ZZ(-1700.0f)
                case 0xd: ZZ(-1700.0f)
                case 0xe: ZZ(-1700.0f)
                case 0x13: ZZ(-1700.0f)
                case 0x14: ZZ(-1700.0f)
                case 0x15: ZZ(-1700.0f)
                case 0x16: ZZ(-1700.0f)
                case 0x17: ZZ(-1700.0f)
                case 0x18: ZZ(-1700.0f)
                case 0x19: ZZ(-1700.0f)
                case 0x1c: ZZ(-1700.0f)
                case 0x1d: ZZ(-1300.0f)
                case 0x1e: ZZ(-1700.0f)
                case 0x1f:
                    out->m_x = zero;
                    out->m_y = 60.0f;
                    out->m_z = -420.0f; break;
                case 0x20: ZZ(-1700.0f)
                case 0x21:
                    out->m_x = zero;
                    out->m_y = 60.0f;
                    out->m_z = -1350.0f; break;
                case 0x22: ZZ(-1700.0f)
                case 0x23: ZZ(-1700.0f)
                case 0x24: ZZ(-1700.0f)
                case 0x25: ZZ(-1700.0f)
                case 0x2f: ZZ(-1700.0f)
                case 0x2b:
                    out->m_x = zero;
                    out->m_y = 90.0f;
                    out->m_z = -900.0f; break;
                case 0x29: ZZ(-1700.0f)
                case 0x32: ZZ(-1700.0f)
                case 0x2a:
                    out->m_x = zero;
                    out->m_y = 40.0f;
                    out->m_z = -210.0f; break;
                case 0x2d: ZZ(-1700.0f)
                case 0x30: ZZ(-1700.0f)
                case 0x2e: ZZ(-1700.0f)
                case 0x31: ZZ(-1700.0f)
                case 0x2c: ZZ(-1700.0f)
                case 0x35: ZZ(-1700.0f)
                }
            }
            break;
        }
    }
}
