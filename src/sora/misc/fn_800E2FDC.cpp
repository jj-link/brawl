#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

extern const float lbl_805A23B0;

extern "C" s32 fn_800E2FDC(const Rect2D* a, const Rect2D* b) {
    float z = lbl_805A23B0;
    float x0 = a->m_left;
    float y0 = a->m_down;
    float x2 = a->m_right;
    float y1 = a->m_up;

    Vec3f p[4];
    p[0].m_x = x0;
    p[0].m_y = y0;
    p[0].m_z = z;
    p[1].m_x = x2;
    p[1].m_y = y0;
    p[1].m_z = z;
    p[2].m_x = x2;
    p[2].m_y = y1;
    p[2].m_z = z;
    p[3].m_x = x0;
    p[3].m_y = y1;
    p[3].m_z = z;

    for (int i = 0; i < 4; ++i) {
        if (b->m_left < p[i].m_x && b->m_right > p[i].m_x &&
            b->m_down < p[i].m_y && b->m_up > p[i].m_y) {
            return 1;
        }
    }

    x0 = b->m_left;
    y0 = b->m_down;
    z = lbl_805A23B0;
    x2 = b->m_right;
    y1 = b->m_up;

    p[0].m_x = x0;
    p[0].m_y = y0;
    p[0].m_z = z;
    p[1].m_x = x2;
    p[1].m_y = y0;
    p[1].m_z = z;
    p[2].m_x = x2;
    p[2].m_y = y1;
    p[2].m_z = z;
    p[3].m_x = x0;
    p[3].m_y = y1;
    p[3].m_z = z;

    for (int i = 0; i < 4; ++i) {
        if (a->m_left < p[i].m_x && a->m_right > p[i].m_x &&
            a->m_down < p[i].m_y && a->m_up > p[i].m_y) {
            return 1;
        }
    }
    return 0;
}
