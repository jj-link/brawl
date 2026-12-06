// The checker reports a 96.7% match with 19 differing lines.

#include <types.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#pragma force_active on

extern "C" void* fn_80111BB8(char*, char*, unsigned long);
extern "C" char* fn_80111BD4(void*, void*, int);
extern const float lbl_805A2938;
extern const float lbl_805A293C;

struct PointPair {
    Vec2f current;
    Vec2f previous;
};

struct Object {
    char pad0[0x10];
    Vec2f min1;
    Vec2f max1;
    Vec2f min2;
    Vec2f max2;
    char* data;
    char pad34[0x18];
    u16 count;
    char pad4e[6];
    u8 flags;
};

static inline bool samePoint(const Vec2f& a, const Vec2f& b) {
    return a.m_x == b.m_x && a.m_y == b.m_y;
}

extern "C" void fn_80113000(Object* self, Matrix* matrix) {
    Vec3f transformed;
    Vec3f input;
    Vec3f result;
    Vec2f min1, max1, min2, max2;
    Vec3f p;
    Vec2f* points = (Vec2f*)fn_80111BB8(self->data, (char*)self, 0);
    PointPair* output = (PointPair*)fn_80111BD4(self->data, self, 0);
    u16 count = self->count;
    u32 i;

    const f32 y = points->m_y;
    const f32 x = points->m_x;
    input.m_x = x;
    input.m_y = y;
    input.m_z = lbl_805A2938;
    matrix->mulPos(&input, &transformed);

    ++points;
    i = 1;
    output->previous = output->current;
    double newY = transformed.m_y;
    double newX = transformed.m_x;
    output->current.m_x = newX;
    (output++)->current.m_y = newY;
    max1 = output[-1].current;
    max2 = output[-1].previous;
    min1 = max1;
    min2 = max2;

    if (count > 1) {
        const f32 loopZ = lbl_805A2938;
        register f32 a, b, c, d;
        register Vec2f* pa = &min1;
        register Vec2f* pb = &max1;
        register Vec2f* pc = &min2;
        register Vec2f* pd = &max2;

        asm { psq_l a, 0(pa), 0, 0 }
        asm { psq_l b, 0(pb), 0, 0 }
        asm { psq_l c, 0(pc), 0, 0 }
        asm { psq_l d, 0(pd), 0, 0 }

        for (; i < count; ++i) {
            const f32 y = points->m_y;
            const f32 x = points->m_x;
            p.m_x = x;
            p.m_y = y;
            p.m_z = loopZ;
            matrix->mulPos(&p, &result);

            ++points;

            output->previous = output->current;
            const f32 resultY = result.m_y;
            const f32 resultX = result.m_x;
            output->current.m_x = resultX;
            output->current.m_y = resultY;

            register f32 t0, cur, t1, t2, prev;
            register PointPair* entry = output;
            asm { psq_l cur, 0(entry), 0, 0 }
            asm { psq_l prev, 8(entry), 0, 0 }
            output++;

            asm { ps_sub t0, a, cur }
            asm { ps_sub t1, b, cur }
            asm { ps_sub t2, c, prev }
            asm { ps_sel a, t0, cur, a }
            asm { ps_sub t0, d, prev }
            asm { ps_sel b, t1, b, cur }
            asm { ps_sel c, t2, prev, c }
            asm { psq_st a, 0(pa), 0, 0 }
            asm { ps_sel d, t0, d, prev }
            asm { psq_st b, 0(pb), 0, 0 }
            asm { psq_st c, 0(pc), 0, 0 }
            asm { psq_st d, 0(pd), 0, 0 }
        }
    }

    Vec2f margin(lbl_805A293C, lbl_805A293C);
    max1.m_x += margin.m_x;
    max1.m_y += margin.m_y;
    min1.m_x -= margin.m_x;
    min1.m_y -= margin.m_y;
    max2.m_x += margin.m_x;
    max2.m_y += margin.m_y;
    min2.m_x -= margin.m_x;
    min2.m_y -= margin.m_y;

    self->min1 = min1;
    self->max1 = max1;
    self->min2 = min2;
    self->max2 = max2;

    if (!samePoint(min1, min2) || !samePoint(max1, max2)) {
        self->flags |= 2;
    }
}
