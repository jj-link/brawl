#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <string.h>
#pragma force_active on

static inline void copyVec2(Vec2f& dst, const Vec2f& src) {
    __memcpy(&dst, &src, sizeof(Vec2f));
}

struct StadiumData {
    char pad[0x616];
    unsigned char player;
    char pad2[0xb1];
    float target;
    float current;
    Vec3f a, b;
    float left, top, right, bottom;
};

extern "C" const float lbl_83_rodata_0[];

static inline void Vec3fAddPS(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm {
        psq_l  fr0, 0(lhs), 0, 0
        psq_l  fr1, 0(rhs), 0, 0
        psq_l  fr2, 8(lhs), 1, 0
        psq_l  fr3, 8(rhs), 1, 0
        ps_add o0, fr0, fr1
        ps_add o1, fr2, fr3
        psq_st o0, 0(pOut), 0, 0
        psq_st o1, 8(pOut), 1, 0
    }
}

static inline void Vec3fSubPS(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3, fr2, fr1, fr0;
    asm {
        psq_l  fr0, 0(lhs), 0, 0
        psq_l  fr1, 0(rhs), 0, 0
        psq_l  fr2, 8(lhs), 1, 0
        psq_l  fr3, 8(rhs), 1, 0
        ps_sub fr0, fr0, fr1
        ps_sub fr2, fr2, fr3
        psq_st fr0, 0(pOut), 0, 0
        psq_st fr2, 8(pOut), 1, 0
    }
}

static inline void Vec3fScalePS(register Vec3f* pOut, register const Vec3f* in,
                                register f32 scale) {
    register f32 fr1, fr0;
    asm {
        psq_l    fr0, 0(in), 0, 0
        psq_l    fr1, 8(in), 1, 0
        ps_muls0 fr0, fr0, scale
        ps_muls0 fr1, fr1, scale
        psq_st   fr0, 0(pOut), 0, 0
        psq_st   fr1, 8(pOut), 1, 0
    }
}

extern "C" void fn_83_25BC(StadiumData* self) {
    const float* rd = lbl_83_rodata_0;
    cmSubject* s = cmSubjectList::getSubjectByPlayerNo(self->player);
    if (s) {
        float ten;
        float diff;
        float tgt;
        float cur;
        float four;
        four = rd[40];
        ten = rd[19];
        tgt = self->target;
        cur = self->current;
        diff = tgt - cur;
        self->current = cur + diff / ten;

        Vec3f a(s->m_range.m_left * self->current,
                s->m_range.m_down * self->current, rd[0]);
        Vec3f b(s->m_range.m_right * self->current,
                s->m_range.m_up * self->current, rd[0]);

        Vec3f* pa = &a;
        Vec3f* pb = &b;
        Vec3fAddPS(pa, pa, &s->m_pos);
        Vec3fAddPS(pb, pb, &s->m_pos);

        Vec3f t, d, t2, d2;
        Vec3fSubPS(&d, pa, &self->a);
        Vec3fScalePS(&t, &d, rd[1] / four);
        Vec3fAddPS(&self->a, &self->a, &t);
        Vec3fSubPS(&d2, pb, &self->b);
        Vec3fScalePS(&t2, &d2, rd[1] / rd[40]);
        Vec3fAddPS(&self->b, &self->b, &t2);

        *pa = self->a;
        *pb = self->b;

        gfCamera* cam = (gfCamera*)gfCameraManager::getManager();
        Vec2f p, q;
        cam->calcProjection3Dto2D(pa, &p);
        cam->calcProjection3Dto2D(pb, &q);

        float py;
        float qy;
        float qx;
        float px;
        float x1;
        float x0;
        float c;
        py = rd[0xa8 / 4] * p.m_y;
        qy = rd[0xa8 / 4] * q.m_y;
        c = rd[0xa4 / 4];
        x0 = p.m_x;
        x1 = q.m_x;
        px = c * x0;
        qx = c * x1;
        p.m_x = px;
        q.m_x = qx;
        p.m_y = rd[1] - py;
        q.m_y = rd[1] - qy;

        if (p.m_x > q.m_x) {
            float v = p.m_x;
            p.m_x = q.m_x;
            q.m_x = v;
        }
        if (p.m_y > q.m_y) {
            float v = p.m_y;
            p.m_y = q.m_y;
            q.m_y = v;
        }

        register float w, h;
        register float minimum = rd[0xac / 4];
        register float x = q.m_x - p.m_x;
        register float y = q.m_y - p.m_y;
        asm { ps_sub w, x, minimum }
        asm { ps_sub h, y, minimum }
        asm { ps_sel w, w, x, minimum }
        asm { ps_sel h, h, y, minimum }

        float aspect =
            !((((unsigned char*)g_GameGlobal->getGlobalRecordMenuDatap())[0x28] >> 7) & 1)
                ? rd[1]
                : rd[0xb0 / 4];

        float ratio = rd[0xb4 / 4];
        if (w / h > ratio) {
            h = w * aspect / rd[0xb4 / 4];
            if (h > rd[1]) {
                w /= h;
                h = rd[1];
            }
            if (w > rd[1]) {
                h /= w;
                w = rd[1];
            }
        } else {
            w = h * rd[0xb4 / 4] / aspect;
            if (w > rd[1]) {
                h /= w;
                w = rd[1];
            }
            if (h > rd[1]) {
                w /= h;
                h = rd[1];
            }
        }

        Vec2f center;
        copyVec2(center, (p + q) * rd[0x14 / 4]);
        float py2 = center.m_y - rd[0x14 / 4] * h;
        float px2 = center.m_x - rd[0x14 / 4] * w;
        float qx2 = center.m_x + rd[0x14 / 4] * w;
        float qy2 = center.m_y + rd[0x14 / 4] * h;
        p.m_x = px2;
        p.m_y = py2;
        q.m_x = qx2;
        q.m_y = qy2;

        if (p.m_x < rd[0]) {
            p.m_x = rd[0];
            q.m_x = w;
        }
        if (p.m_y < rd[0]) {
            p.m_y = rd[0];
            q.m_y = h;
        }
        if (q.m_x > rd[1]) {
            q.m_x = rd[1];
            p.m_x = rd[1] - w;
        }
        if (q.m_y > rd[1]) {
            q.m_y = rd[1];
            p.m_y = rd[1] - h;
        }

        self->left = p.m_x;
        self->top = p.m_y;
        self->right = q.m_x;
        self->bottom = q.m_y;
    }
}
