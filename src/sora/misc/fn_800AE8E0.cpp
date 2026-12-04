#include <mt/mt_vector.h>
#pragma force_active on
#pragma fp_contract off
extern "C" const float lbl_805A21E8;
extern "C" int fn_800AE8E0(const Vec2f* a, unsigned int an, const Vec2f* b, unsigned int bn)
{
    const Vec2f* c;
    unsigned int i = 0;
    --bn;
    --an;
    for (; i<an; ++a, ++i) {
        Vec2f pq[2] = { Vec2f(a[0].m_x, a[0].m_y), Vec2f(a[1].m_x, a[1].m_y) };
        register float ax, bx;
        c=b;
        for (unsigned int j=0; j<bn; ++c, ++j) {
            register float cx = c[0].m_x, cy = c[0].m_y, dx = c[1].m_x, dy = c[1].m_y;
            Vec2f rs[2] = { Vec2f(cx, cy), Vec2f(dx, dy) };
            const Vec2f &a0 = pq[0], &a1 = pq[1], &b0 = rs[0], &b1 = rs[1];
            ax = a0.m_x;
            bx = pq[1].m_x;
            { register float t, s;
            asm { ps_sub t, ax, bx }
            asm { ps_sub s, cx, dx }
            asm { ps_sel t, t, bx, ax }
            asm { ps_sel s, s, cx, dx }
            if (t > s) continue; }
            register float ay, by;
            by = pq[1].m_y;
            ay = pq[0].m_y;
            { register float t, s;
            asm { ps_sub s, cy, dy }
            asm { ps_sub t, ay, by }
            asm { ps_sel s, s, cy, dy }
            asm { ps_sel t, t, by, ay }
            if (t > s) continue; }
            { register float t, s;
            asm { ps_sub t, cx, dx }
            asm { ps_sub s, ax, bx }
            asm { ps_sel t, t, dx, cx }
            asm { ps_sel s, s, ax, bx }
            if (t > s) continue; }
            { register float t, s;
            asm { ps_sub t, cy, dy }
            asm { ps_sub s, ay, by }
            asm { ps_sel t, t, dy, cy }
            asm { ps_sel s, s, ay, by }
            if (t > s) continue; }
            Vec2f u, v, w;
            u = a1 - a0;
            v = b0 - a0;
            w = b1 - a0;
            const float crossV = v.m_x * u.m_y - v.m_y * u.m_x;
            const float crossW = w.m_x * u.m_y - w.m_y * u.m_x;
            if (crossV * crossW > lbl_805A21E8) continue;
            u = b1 - b0;
            v = a0 - b0;
            w = a1 - b0;
            if ((v.m_x*u.m_y-v.m_y*u.m_x)*(w.m_x*u.m_y-w.m_y*u.m_x) <= lbl_805A21E8) return 1;
        }
    }
    return 0;
}