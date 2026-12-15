#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>

// Checked at 98.2% match with 26 differing lines, all due to register allocation.

extern char* lbl_805A0128;
extern char* lbl_805A012C;
extern f32 lbl_805A0138;
extern "C" void fn_80166CE8(void*);

struct Obj {
    u8 pad0[8];
    u32 index;
    u8 pad1[0x14];
    u32 flags;
    u8 pad2[0x6C];
    Vec3f v90;
    Vec3f v9C;
    Vec3f vA8;
    u8 pad3[0x30];
    u32 mode;
};

static inline void lerpVec(register f32 t, Vec3f* out, const Vec3f* a, const Vec3f* b) {
    Vec3f work[3];

    register const Vec3f* end = b;
    register const Vec3f* start = a;
    register Vec3f* diff = &work[0];
    register f32 scaledZ;
    register f32 scaledXY;
    register f32 diffXY;
    register f32 diffZ;
    register f32 endZ;
    register f32 startXY;
    register f32 sumZ;
    register f32 sumXY;
    register f32 startZ;
    register f32 endXY;

    // The suggested subtraction variants overwrite an XY operand before using it.
    asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
    asm { psq_l startXY, Vec3f.m_x(start), 0, 0 }
    asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
    asm { psq_l startZ, Vec3f.m_z(start), 1, 0 }
    asm { ps_sub diffXY, endXY, startXY }
    asm { ps_sub diffZ, endZ, startZ }
    asm { psq_st diffXY, Vec3f.m_x(diff), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(diff), 1, 0 }

    register Vec3f* scaledOut = &work[1];
    register Vec3f* resultOut = &work[2];

    asm { ps_muls0 scaledXY, diffXY, t }
    asm { psq_st scaledXY, Vec3f.m_x(scaledOut), 0, 0 }
    asm { ps_muls0 scaledZ, diffZ, t }
    asm { psq_st scaledZ, Vec3f.m_z(scaledOut), 1, 0 }

    asm { ps_add sumXY, startXY, scaledXY }
    asm { psq_st sumXY, Vec3f.m_x(resultOut), 0, 0 }
    asm { ps_add sumZ, startZ, scaledZ }
    asm { psq_st sumZ, Vec3f.m_z(resultOut), 1, 0 }
    *out = work[2];
}

extern "C" void fn_8005D118(Obj* obj) {
    const Vec3f* baseA = reinterpret_cast<const Vec3f*>(lbl_805A0128 + (obj->index & 0xFFFF) * 0x28);
    const Vec3f* baseB = reinterpret_cast<const Vec3f*>(lbl_805A012C + (obj->index & 0xFFFF) * 0x28);
    f32 t = lbl_805A0138;

    if (obj->mode == 1) {
        obj->flags |= 2;
        return;
    }

    lerpVec(t, &obj->vA8, &baseA[0], &baseB[0]);
    lerpVec(t, &obj->v90, &baseA[1], &baseB[1]);
    lerpVec(t, &obj->v9C, &baseA[2], &baseB[2]);

    fn_80166CE8(obj);
}
