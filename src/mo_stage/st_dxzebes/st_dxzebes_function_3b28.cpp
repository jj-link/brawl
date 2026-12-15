#include <ec/ec_mgr.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <types.h>
#pragma force_active on

extern "C" const float lbl_84_rodata_204;

struct Line {
    nw4r::math::VEC3 p0;
    nw4r::math::VEC3 p1;
};

struct Ctrl {
    Line* src;
    Line lines[10];
    int num;
    u32 handle[10];
};

static inline void TranslatePoint(nw4r::math::VEC3& dest,
                                  register const nw4r::math::VEC3& point,
                                             register const nw4r::math::VEC3& offset) {
    nw4r::math::VEC3 result;
    register nw4r::math::VEC3* out = &result;
    register f32 offsetXY, xy, z;

    asm { psq_l xy, 0(point), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l z, 8(point), 1, 0 }
    asm { ps_add offsetXY, xy, offsetXY }
    asm { psq_l xy, 8(offset), 1, 0 }
    asm { ps_add z, z, xy }
    asm { psq_st offsetXY, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
    dest.x = result.x;
    dest.y = result.y;
    dest.z = result.z;
}

extern "C" int fn_84_3B28(void* unused, Ctrl* self, nw4r::math::VEC3* off, f32 y) {
    int i;
    const Line* src = self->src;
    unsigned char* hp;
    Line* line;
    int j;
    int count;
    count = 0;
    Line* dst = self->lines;

    for (i = 0; i < self->num; ++i) {
        const Line& input = *src;
        Line& output = *dst++;
        TranslatePoint(output.p0, input.p0, *off);
        TranslatePoint(output.p1, input.p1, *off);
        ++src;
    }

    line = self->lines;
    hp = reinterpret_cast<unsigned char*>(self);
    j = 0;
    while (j < self->num) {
        Line& l = *line;
        u32& handle = *reinterpret_cast<u32*>(hp + 0xf8);
        if (!((l.p0.y > y && l.p1.y > y) || (l.p0.y < y && l.p1.y < y))) {
            Vec3f pos;
            f32 d = l.p1.y - l.p0.y;
            if (nw4r::ut::Abs(d) > lbl_84_rodata_204) {
                f32 t = (y - l.p0.y) / d;
                pos.m_x = l.p0.x + t * (l.p1.x - l.p0.x);
                pos.m_y = y;
                pos.m_z = l.p0.z + t * (l.p1.z - l.p0.z);
            } else {
                f32 t = randf();
                pos.m_x = l.p0.x + t * (l.p1.x - l.p0.x);
                pos.m_y = y;
                pos.m_z = l.p0.z + t * (l.p1.z - l.p0.z);
            }
            if (*reinterpret_cast<const u32*>(hp + 0xf8) == (u32)-1) {
                g_ecMgr->setDrawPrio(1);
                handle = g_ecMgr->setEffect(ef_ptc_stg_dx_zebes_yuge);
                g_ecMgr->setDrawPrio(-1);
                g_ecMgr->setPos(handle, &pos);
            } else {
                g_ecMgr->setPos(handle, &pos);
            }
            count++;
        } else if (*reinterpret_cast<const u32*>(hp + 0xf8) != (u32)-1) {
            g_ecMgr->killEffect(handle, 1, 1);
            handle = (u32)-1;
        }
        hp += sizeof(u32);
        ++j;
        ++line;
    }

    return count;
}
