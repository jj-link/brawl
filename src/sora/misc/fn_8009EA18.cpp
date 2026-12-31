#include <types.h>
#include <gf/gf_camera.h>
#include <cm/cm_camera_controller.h>
#include <cm/cm_subject.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

#pragma opt_lifetimes off

struct Words3 { u32 a, b, c; };

extern "C" {
cmSubject* fn_800AADDC(s32 playerNo);
void fn_800AB1C8(Vec3f* out, f32 a, f32 b, f32 c, f32 d);
void fn_80018778(gfCamera* cam);
extern const f32 lbl_805A1DEC;
extern f32 lbl_805A1E28;
}

static inline f32 clamp(f32 value, f32 lower, f32 upper) {
    f32 difference = value - lower;
    value = nw4r::math::FSelect(difference, value, lower);
    difference = value - upper;
    return nw4r::math::FSelect(difference, upper, value);
}

extern "C" void fn_8009EA18(void* arg0, gfCamera* arg1) {
    if (arg1 != NULL) {
        u32 kind = *(u32*)arg0 & 7;
        if (kind != 0) {
            cmSubject* subj = fn_800AADDC(kind - 1);
            if (subj != NULL && ((*(u32*)((u8*)subj + 8) >> 16) & 1)) {
                Vec3f tp;
                *(Words3*)&tp = *(Words3*)((u8*)subj + 0x10);
                CameraController* cc = CameraController::getInstance();
                float* b = (float*)cc->_328;
                int ok;
                if (tp.m_x < b[0] || tp.m_x > b[1] || tp.m_y > b[2] || tp.m_y < b[3]) {
                    ok = 0;
                } else {
                    ok = 1;
                }
                if (ok) {
                    f32 e4 = *(f32*)arg1->_spacer2;
                    f32 d0 = arg1->unkD0;
                    Vec3f zero(lbl_805A1DEC, lbl_805A1DEC, lbl_805A1DEC);
                    Vec3f out;
                    fn_800AB1C8(&out, d0, e4, *(f32*)((u8*)arg0 + 0xC), lbl_805A1E28);
                    arg1->m_0x9C = zero;
                    *(Vec3f*)((u8*)arg1 + 0xB4) = zero;
                    arg1->m_targetPos = tp;
                    u16 fl = arg1->unkFA.m_mask;
                    arg1->unkFA.m_mask = fl | 2;
                    arg1->m_rot.m_x = *(f32*)((u8*)arg0 + 4);
                    arg1->m_rot.m_y = *(f32*)((u8*)arg0 + 8);
                    arg1->unkCC = *(f32*)((u8*)arg0 + 0xC);
                    arg1->m_rot.m_z = lbl_805A1DEC;
                    arg1->unkFA.m_mask = fl | 0xC2;
                    arg1->m_transformFlag.m_mask = 0xE1;
                    fn_80018778(arg1);

                    Vec3f ctr;
                    *(Words3*)&ctr = *(Words3*)&arg1->m_centerPos;
                    CameraController* cc2 = CameraController::getInstance();
                    int ok2;
                    if (ctr.m_x < cc2->unk158 || ctr.m_x > cc2->unk15C || ctr.m_y > cc2->unk160 || ctr.m_y < cc2->unk164) {
                        ok2 = 0;
                    } else {
                        ok2 = 1;
                    }
                    if (!ok2) {
                        ctr.m_x = clamp(ctr.m_x, cc2->unk158, cc2->unk15C);
                        ctr.m_y = clamp(ctr.m_y, cc2->unk164, cc2->unk160);
                        arg1->m_transformFlag.m_mask = 0x43;
                        arg1->m_centerPos.m_x = ctr.m_x;
                        arg1->m_centerPos.m_y = ctr.m_y;
                        arg1->m_centerPos.m_z = ctr.m_z;
                        fn_80018778(arg1);
                    }
                }
            }
        }
    }
}
