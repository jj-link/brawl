// Four instructions differ from the original in their floating-point register operands.
#pragma force_active on
#include <types.h>
#include <cm/cm_camera_controller.h>
#include <mt/mt_vector.h>
static inline void addPosition(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_add o0, fr0, fr1 }
    asm { ps_add o1, fr2, fr3 }
    asm { psq_st o0, 0(pOut), 0, 0 }
    asm { psq_st o1, 8(pOut), 1, 0 }
}

static inline void addFixedPosition(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_add o0, fr1, fr0 }
    asm { ps_add o1, fr3, fr2 }
    asm { psq_st o0, 0(pOut), 0, 0 }
    asm { psq_st o1, 8(pOut), 1, 0 }
}

extern "C" {
void fn_800A2CE0(void*);
f32 fn_801622C4(f32);
f32 fn_8016232C(f32);
}

extern const f32 lbl_805A1E80;
extern const f32 lbl_805A1EA4;
extern const f32 lbl_805A1EA8;
extern const f32 lbl_805A1EAC;
extern const f32 lbl_805A1EB0;
extern const f32 lbl_805A1EB4;


namespace {
struct CameraView {
    Vec3f eye;
    Vec3f previousEye;
    Vec3f target;
    Vec3f previousTarget;
    f32 fov;
    f32 previousFov;
    u8 flags;
};

struct CameraState {
    char reserved00[8];
    s32 mode;
    char reserved0C[0x3C];
    CameraView view;
};
}

static inline void offsetPosition(Vec3f& result, const Vec3f& origin, const Vec3f& offset) {
    addPosition(&result, &origin, &offset);
}

static inline Vec3f offsetPosition(const Vec3f& origin, f32 x, f32 y, f32 z) {
    Vec3f result;
    Vec3f offset;
    offset.m_x = x;
    offset.m_y = y;
    offset.m_z = z;
    offsetPosition(result, origin, offset);
    return result;
}

extern "C" void fn_8009F8B4(CameraState* self) {
    Vec3f pos, base;
    CameraController* controller = CameraController::getInstance();
    fn_800A2CE0(&self->view);

    if (CameraController::getInstance()->m_currentControllerKind == CameraController::MeleeFixed) {
        cmStageParamFixed* p = &controller->m_stageCameraParamFixed;
        if (p != 0) {
            f32 ez;
            f32 ey;
            f32 ex;
            f32 tanY;
            f32 denominatorY;
            f32 denominatorX;
            f32 z;
            f32 dy;
            f32 dx;

            f32 angleY = p->m_verticalAngle;
            f32 angleX = lbl_805A1EA4 * p->m_horizontalAngle;
            angleY = lbl_805A1EA4 * angleY;

            pos = p->m_centerPos;

            z = pos.m_z;
            denominatorX = fn_8016232C(lbl_805A1EA8 * angleX);
            dx = z * (fn_801622C4(lbl_805A1EA8 * angleX) / denominatorX);
            denominatorY = fn_8016232C(lbl_805A1EA8 * angleY);
            tanY = fn_801622C4(lbl_805A1EA8 * angleY) / denominatorY;
            dy = lbl_805A1EAC * (z * tanY);
            Vec3f eye;
            Vec3f neg(-dx, -dy, -z);
            self->view.target = pos;
            addFixedPosition(&eye, &neg, &pos);

            ez = eye.m_z;
            ex = eye.m_x;
            ey = eye.m_y;
            self->view.eye.m_x = ex;
            self->view.eye.m_y = ey;
            self->view.eye.m_z = ez;
            self->view.fov = p->m_fov;
        }
    } else {
        cmStageParam* p = &controller->m_stageCameraParam;
        if (p != 0) {
            f32 angle;
            f32 distance = p->m_verticalRotationFactor;
            angle = p->m_fighterBubbleBufferMultiplier;

            if ((self->mode >> 24) != 1) {
                distance *= lbl_805A1EB0;
            }

            f32 denominator = fn_8016232C(lbl_805A1EA8 * angle);
            f32 tanA = fn_801622C4(lbl_805A1EA8 * angle) / denominator;
            base = p->m_centerPos;
            self->view.eye = base;
            f32 y = distance * tanA;
            Vec3f target = offsetPosition(base, lbl_805A1E80, lbl_805A1EAC * y, distance);
            self->view.target = target;
            const f32 stageFov = p->m_48;
            self->view.fov = lbl_805A1EB4 * stageFov;
        }
    }

    self->view.previousEye = self->view.eye;
    self->view.previousTarget = self->view.target;
    self->view.previousFov = self->view.fov;
}
