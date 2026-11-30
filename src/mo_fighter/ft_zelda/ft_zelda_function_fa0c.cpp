#include <types.h>
#include <so/stageobject.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>
#include <gf/gf_camera.h>
#include <cm/cm_camera_controller.h>
#include <mt/mt_prng.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
extern const char lbl_104_data_600[], lbl_104_data_76A0[], lbl_104_data_2EDC[], lbl_104_data_2FA0[];
extern void* lbl_27_bss_2CC8;
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_104_9974(void*);
void* fn_104_1AB58(void*);
int fn_27_C6EDC(void*);
int fn_27_C6E78(void*, int);
soCameraModule* fn_27_8CDE4(void*);
u32 fn_27_B16C8(soCameraSubject*);
void fn_8009CDE8(CameraController*, u32, u16, float, Vec2f, Vec2f, float);
}

extern "C" int fn_104_FA0C(void* unused, soModuleAccesser* arg) {
    soWorkManageModule* work;
    float fA = 0.0f;
    float fB;
    float fC;
    float fF;
    float fD;
    float fE;
    fB = fA;
    fC = fA;
    fD = fA;
    fE = fA;
    fF = fA;
    float fG;
    float fH;
    float dY;
    float dX;

    switch (arg->m_stageObject->soGetSubKind()) {
    case 13: {
        float* v = *(float**)((char*)fn_104_9974(__dynamic_cast(arg->m_stageObject, 0x3c, lbl_104_data_600, lbl_104_data_2EDC, 1)) + 0x10);
        fA = v[0];
        fB = v[2];
        fC = v[1];
        fD = v[3];
        fE = v[4];
        fF = v[5];
        break;
    }
    case 14: {
        float* v = *(float**)((char*)fn_104_1AB58(__dynamic_cast(arg->m_stageObject, 0x3c, lbl_104_data_76A0, lbl_104_data_2EDC, 1)) + 0x10);
        fA = v[0];
        fB = v[2];
        fC = v[1];
        fD = v[3];
        fE = v[4];
        fF = v[5];
        break;
    }
    }

    work = &arg->getWorkManageModule();
    int count = fn_27_C6EDC(lbl_27_bss_2CC8);
    int index = work->getInt(0x2000001a);
    int timer = work->getInt(0x20000019);

    if (timer <= 0) {
        if (index > 0) {
            char* t = (char*)gfTask::getTask(fn_27_C6E78(lbl_27_bss_2CC8, index - 1));
            if (t != 0 && ((s32)(((*(u32*)(t + 0x2c)) << 17) & 0xFF800000) >> 24) == 10) {
                fn_27_8CDE4(__dynamic_cast(t, 0x3c, lbl_104_data_2EDC, lbl_104_data_2FA0, 1))->zoomOut();
            }
        }
        if (index < count) {
        char* t = (char*)gfTask::getTask(fn_27_C6E78(lbl_27_bss_2CC8, index));
        if (t != 0 && ((s32)(((*(u32*)(t + 0x2c)) << 17) & 0xFF800000) >> 24) == 10) {
            gfCameraManager::getManager();
            soCameraSubject* subject = fn_27_8CDE4(__dynamic_cast(t, 0x3c, lbl_104_data_2EDC, lbl_104_data_2FA0, 1))->getSubject(0);
            timer = (int)fF;
            fF = fA * randf();
            if (randi(2) == 0) {
                fF *= -1.0f;
            }
            if (randi(2) == 0) {
                fG = fC * -randf();
            } else {
                fG = fB * randf();
            }
            fD = fD * randf();
            fH = fE * randf();
            int s1 = (fF < 0.0f) ? -1 : 1;
            fD *= -(float)s1;
            int s2 = (fG < 0.0f) ? -1 : 1;
            fH *= -(float)s2;
            dX = fF + fD * (float)timer;
            fH = fG + fH * (float)timer;
            dY = fH;
            if (dX > fA) dX = fA;
            if (dX < -fA) dX = -fA;
            if (dY > fB) dY = fB;
            if (dY < -fC) dY = -fC;
            float rad = 0.01745329238474369f;
            fF = rad * fF;
            float px = rad * fG;
            dX = rad * dX;
            dY = rad * dY;
            fn_8009CDE8(CameraController::getInstance(), fn_27_B16C8(subject), (u16)timer, 1.0f,
                         Vec2f(dY, dX), Vec2f(px, fF), 100.0f);
        }
        index += 1;
        } else {
            return 1;
        }
    } else {
        timer -= 1;
    }
    work->setInt(timer, 0x20000019);
    work->setInt(index, 0x2000001a);
    return 0;
}
