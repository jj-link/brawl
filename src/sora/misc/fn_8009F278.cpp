#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern const f32 lbl_805A1E30;
extern const f32 lbl_805A1E3C;
extern const f32 lbl_805A1E78;

extern "C" void fn_8009F278(cmSubject* subject, f32 scale) {
    Vec3f vertices[5];

    gfCameraManager::getManager();
    gfCameraManager::getManager()->getCamera(0)->setGX();

    if ((f32)(double)nw4r::math::FAbs(scale - lbl_805A1E3C) > lbl_805A1E78) {
        vertices[0] = Vec3f(subject->m_pos.m_x + subject->m_range.m_left * scale,
                            subject->m_pos.m_y + subject->m_range.m_up * scale,
                            lbl_805A1E30);
        vertices[1] = Vec3f(subject->m_pos.m_x + subject->m_range.m_left * scale,
                            subject->m_pos.m_y + subject->m_range.m_down * scale,
                            lbl_805A1E30);
        vertices[2] = Vec3f(subject->m_pos.m_x + subject->m_range.m_right * scale,
                            subject->m_pos.m_y + subject->m_range.m_down * scale,
                            lbl_805A1E30);
        vertices[3] = Vec3f(subject->m_pos.m_x + subject->m_range.m_right * scale,
                            subject->m_pos.m_y + subject->m_range.m_up * scale,
                            lbl_805A1E30);
        vertices[4] = vertices[0];
    }

    vertices[0] = Vec3f(subject->m_pos.m_x + subject->m_range.m_left,
                        subject->m_pos.m_y + subject->m_range.m_up,
                        lbl_805A1E30);
    vertices[1] = Vec3f(subject->m_pos.m_x + subject->m_range.m_left,
                        subject->m_pos.m_y + subject->m_range.m_down,
                        lbl_805A1E30);
    vertices[2] = Vec3f(subject->m_pos.m_x + subject->m_range.m_right,
                        subject->m_pos.m_y + subject->m_range.m_down,
                        lbl_805A1E30);
    vertices[3] = Vec3f(subject->m_pos.m_x + subject->m_range.m_right,
                        subject->m_pos.m_y + subject->m_range.m_up,
                        lbl_805A1E30);
    vertices[4] = vertices[0];

    vertices[0] = Vec3f(subject->m_pos.m_x + subject->m_60.m_left,
                        subject->m_pos.m_y + subject->m_60.m_up,
                        lbl_805A1E30);
    vertices[1] = Vec3f(subject->m_pos.m_x + subject->m_60.m_left,
                        subject->m_pos.m_y + subject->m_60.m_down,
                        lbl_805A1E30);
    vertices[2] = Vec3f(subject->m_pos.m_x + subject->m_60.m_right,
                        subject->m_pos.m_y + subject->m_60.m_down,
                        lbl_805A1E30);
    vertices[3] = Vec3f(subject->m_pos.m_x + subject->m_60.m_right,
                        subject->m_pos.m_y + subject->m_60.m_up,
                        lbl_805A1E30);
    vertices[4] = vertices[0];
}
