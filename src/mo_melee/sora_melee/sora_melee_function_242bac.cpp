#pragma pool_data on
#include <types.h>
#include <gm/gm_global.h>
#include <mt/mt_prng.h>
#include <mt/mt_spline.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

struct Obj {
    char pad0[0x40];
    u8 kind;
    char pad41[0x50 - 0x41];
    Vec3f a50;
    Vec3f a5c;
    char pad68[0x98 - 0x68];
    Vec3f p0[4];
    Vec3f p1[4];
    Vec3f p2[4];
    Vec3f k[4];
    Vec3f o0;
    Vec3f o1;
    Vec3f o2;
    Vec3f v17c;
    float progress;
    char pad18c[4];
    u32 state;
    float duration;
    float f198;
    float f19c;
    float timer;
    u8 flag;
    char pad1a5[3];
    float f1a8;
    s32 index;
    s32 count;
};

static inline void addCameraVectors(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs) {
    register f32 rightZ, rightXY, leftZ, leftXY;
    asm {
        psq_l leftXY, Vec3f.m_x(lhs), 0, 0
        psq_l rightXY, Vec3f.m_x(rhs), 0, 0
        psq_l leftZ, Vec3f.m_z(lhs), 1, 0
        psq_l rightZ, Vec3f.m_z(rhs), 1, 0
        ps_add leftXY, leftXY, rightXY
        ps_add leftZ, leftZ, rightZ
        psq_st leftXY, Vec3f.m_x(out), 0, 0
        psq_st leftZ, Vec3f.m_z(out), 1, 0
    }
}

static const float zero[1] = {0.0f};
static const float one[1] = {1.0f};
static const float verticalOffset[1] = {10.0f};
__declspec(force_export) static const float cameraPreset0[1] = {430.0f};
__declspec(force_export) static const float cameraPreset1[1] = {50.0f};
__declspec(force_export) static const float cameraPreset2[1] = {140.0f};
__declspec(force_export) static const float cameraPreset3[1] = {200.0f};
__declspec(force_export) static const float cameraPreset4[1] = {450.0f};
__declspec(force_export) static const float cameraPreset5[1] = {230.0f};
__declspec(force_export) static const float cameraPreset6[1] = {350.0f};
__declspec(force_export) static const float cameraPreset7[1] = {300.0f};
__declspec(force_export) static const float cameraPreset8[1] = {170.0f};
__declspec(force_export) static const float cameraPreset9[1] = {150.0f};

extern "C" {
float fn_8004E94C(GameGlobal*);

int fn_27_242BAC(Obj* self) {

    if (self->state == 1) {
        if (self->index == 1) {
            self->timer += fn_8004E94C(g_GameGlobal);
            if (self->timer >= 55.0f) {
                float d;
                if (zero[0] != self->duration * fn_8004E94C(g_GameGlobal)) {
                    d = one[0] / (60.0f * (self->duration * fn_8004E94C(g_GameGlobal)));
                } else {
                    d = zero[0];
                }
                self->progress += d;
            }
        } else {
            float d;
            if (zero[0] != self->duration * fn_8004E94C(g_GameGlobal)) {
                d = one[0] / (60.0f * (self->duration * fn_8004E94C(g_GameGlobal)));
            } else {
                d = zero[0];
            }
            self->progress += d;
        }
    } else {
        s32 kind = self->kind;
        self->p2[0] = self->o1;
        self->p1[0] = self->o0;
        if ((u32)kind != 6 && (u32)kind != 1 && randf() < 0.2f) {
            self->flag = 1;
        }
        if (self->flag == 1) {
            kind = 6;
            self->index = self->count + 1;
        }

        switch (kind) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            if (self->index >= self->count) {
                float vx;
                float vy;
                float vz;
                vz = self->v17c.m_z;
                vy = self->v17c.m_y;
                vx = self->v17c.m_x;
                self->p1[3].m_y = vy;
                self->p1[3].m_x = vx;
                self->p1[3].m_z = vz;
            } else {
                self->p1[3] = self->k[self->index];
            }
            self->index++;
            break;
        }

        float f9 = verticalOffset[0];
        if (self->index <= self->count) {
            Vec3f sum;
            addCameraVectors(&sum, &self->p1[3], &self->a50);
            self->p2[1] = sum;
            self->p2[2] = sum;
            self->p2[3] = sum;
            self->p1[1] = self->p1[3];
            self->p1[2] = self->p1[3];
            self->f19c = one[0];
            self->timer = zero[0];
            self->duration = 0.083333336f;
        } else {
            self->p2[1] = self->p2[0];
            self->p2[2] = self->a5c;
            self->p2[3] = self->a5c;
            self->p1[1] = self->p1[0];
            self->p1[2] = self->p1[3];
            self->f19c = self->f1a8;
            if ((u32)kind == 5) {
                self->timer = zero[0];
                self->duration = zero[0];
            } else {
                self->timer = zero[0];
                self->duration = 0.5f;
            }
            f9 = zero[0];
        }

        float value1 = self->f198;
        float value2 = self->f19c;
        self->progress = zero[0];
        self->p2[1].m_y += f9;
        self->p2[2].m_y += f9;
        self->p2[3].m_y += f9;
        self->p0[0].m_x = value1;
        self->p0[0].m_y = zero[0];
        self->p0[0].m_z = zero[0];
        self->p0[3].m_x = value2;
        self->p0[3].m_y = zero[0];
        self->p0[3].m_z = zero[0];
        self->p0[1].m_x = value1;
        self->p0[1].m_y = zero[0];
        self->p0[1].m_z = zero[0];
        self->p0[2].m_x = value2;
        self->p0[2].m_y = zero[0];
        self->p0[2].m_z = zero[0];
        self->state = 1;
    }

    float t = self->progress;
    if (t >= one[0]) {
        self->timer += fn_8004E94C(g_GameGlobal);
        float tbl[5] = {25.0f, 205.0f, 75.0f, 35.0f, 25.0f};
        if (self->timer >= tbl[self->count]) {
            self->state = 0;
            self->progress = zero[0];
        }
        t = one[0];
    }

    mtBezierCurve(t, self->p1, &self->o0);
    mtBezierCurve(t, self->p2, &self->o1);
    mtBezierCurve(t, self->p0, &self->o2);
    self->f198 = self->o2.m_x;
    return 0;
}
}
