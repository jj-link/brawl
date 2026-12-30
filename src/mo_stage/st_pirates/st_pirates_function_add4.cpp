#include <ai/ai_mgr.h>
#include <mt/mt_matrix.h>
#pragma force_active on

extern "C" void fn_27_1F299C(aiMgr*, int);
extern float lbl_52_rodata_184;

struct Pirates {
    char pad0[0x150];
    unsigned char state;
    char pad151[0xf];
    Matrix* matrix;
    char pad164[0x28];
    int danger;
};

extern "C" void fn_52_ADD4(Pirates* self) {
    switch (self->state) {
    case 4:
    case 5:
        if (self->matrix) {
            Matrix* m = self->matrix;
            float z = m->m[2][3];
            float y = m->m[1][3];
            float x = m->m[0][3];
            Vec3f pos(x, y, z);
            float left = pos.m_x - lbl_52_rodata_184;
            float top = lbl_52_rodata_184 + pos.m_y;
            float bottom = pos.m_y - lbl_52_rodata_184;
            float right = lbl_52_rodata_184 + pos.m_x;
            Vec2f bounds[] = { Vec2f(left, top), Vec2f(right, bottom) };
            self->danger = g_aiMgr->setDangerZone(&bounds[0], &bounds[1], self->danger, false, false);
        }
        break;
    default:
        if (self->danger != -1) {
            fn_27_1F299C(g_aiMgr, self->danger);
            self->danger = -1;
        }
        break;
    }
}
