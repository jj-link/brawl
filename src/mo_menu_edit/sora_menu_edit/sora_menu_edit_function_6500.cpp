#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <types.h>

#pragma force_active on

extern "C" {
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_5_49A4(void*, int);
void fn_5_C6E4(void*, int);

extern const f32 lbl_5_rodata_0[];
extern char lbl_5_data_258[];
}

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs) {
    register f32 diffXY, rhsZ, lhsZ, rhsXY, lhsXY;
    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub lhsXY, lhsXY, rhsXY }
    asm { ps_sub diffXY, lhsZ, rhsZ }
    asm { psq_st lhsXY, 0(out), 0, 0 }
    asm { psq_st diffXY, 8(out), 1, 0 }
}

extern "C" void fn_5_6500(char* self) {
    const f32* rd;
    Vec3f* elem;
    u32 i;
    u32 best;
    f32 minDist;
    f32 eps;

    rd = lbl_5_rodata_0;

    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        *(void**)(self + 0x7d684),
        *(void**)(*(char**)(self + 0x7d5ac) + 0xc),
        lbl_5_data_258
    );

    (*(MuObject**)(self + 0x7d64c))->setFrameVisible(rd[3]);

    minDist = rd[122];
    eps = rd[116];

    const Vec3f* origin = (const Vec3f*)(self + 0x7d4fc);
    elem = (Vec3f*)(self + 0x7d178);
    Vec3f* current = (Vec3f*)((const char*)origin + sizeof(Vec3f));
    subtractPosition(current, current, origin);

    best = 0;

    i = 0;
    while (i < *(const u32*)(self + 0x7d174)) {
        if ((u8)self[i + 0x7d4d8] != 0) {
            Vec3f d[2];
            f32 sq;
            f32 len;

            Vec3fSub(
                &d[0],
                elem,
                (Vec3f*)(self + 0x7d508)
            );
            d[1] = d[0];

            sq = (d[1].m_x * d[1].m_x + d[1].m_y * d[1].m_y) +
                 d[1].m_z * d[1].m_z;

            if ((f32)(double)nw4r::ut::Abs(sq) <= eps) {
                len = rd[3];
            } else {
                len = sq * rsqrtf(sq);
            }

            if (minDist > len) {
                best = i;
                minDist = len;
            }
        }
        ++elem;
        ++i;
    }

    *(u32*)(self + 0x7d170) = best;
    fn_5_49A4(self, 1);
    fn_5_C6E4(self, 0);
}
