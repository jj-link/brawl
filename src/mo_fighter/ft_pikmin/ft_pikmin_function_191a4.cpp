#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/link/so_link_module_impl.h>
#include <so/stop/so_stop_module_impl.h>
#include <math.h>
#pragma force_active on
#pragma opt_propagation off
extern "C" {
int fn_113_1A918(void*, void*);
int fn_27_8E8DC(float);
int fn_27_68140(float, float, float, float, float);
void fn_113_BC00(Vec2f*, const Vec2f*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const unsigned char lbl_113_data_7D5C[];
extern const unsigned char lbl_113_data_1E94[];
extern const float lbl_113_rodata_50[];
}
extern "C" void fn_113_191A4(void* obj, void* data) {
                float lr;
#define accesser (*(soModuleAccesser**)((char*)obj + 0x60))
    float prefix[3] = {0.38461539149284363f, 5.0f, 30.0f};
    float pool;
    double bias;
    pool = 1.0f;
    pool = -1.0f;
    pool = 0.0f;
    pool = 20.0f;
    pool = 1.1754943508222875e-38f;
    pool = 0.38461539149284363f;
    pool = 5.0f;
    pool = 30.0f;
    pool = 0.01745329238474369f;
    bias = 4503601774854144.0;
    if (fn_113_1A918(obj, data) == 0) return;
    {
        if (((float*)data)[1] > 0.0f) {
            accesser->getWorkManageModule().subInt((int)((float*)data)[1], 0x10000006);
            if (accesser->getWorkManageModule().getInt(0x10000006) <= 0) {
                accesser->getStatusModule().changeStatusRequest(0x1e, accesser);
                return;
            }
        }
        unsigned int handled = 0;
        if (accesser->getStatusModule().getStatusKind() == 0x17 &&
            ((float*)data)[2] > 0.0f &&
            fn_27_8E8DC(((float*)data)[2] / (float)soValueAccesser::getConstantInt(accesser, 0x5dc6, 0)) != 0) {
            accesser->getStatusModule().changeStatusRequest(0x18, accesser);
            handled = 1;
        } else if (((float*)data)[2] <= 0.0f) {
            if (!accesser->getLinkModule().isModelConstraint()) {
                handled = 1;
            }
        } else {
            handled = 1;
            accesser->getStatusModule().changeStatusRequest(0x31, accesser);
            float multiplier = soValueAccesser::getConstantFloat(accesser, 0xfd7, 0);
            float reaction = ((float*)data)[3] * multiplier;
            accesser->getWorkManageModule().setInt((int)reaction, 0x20000000);
            if (((float*)data)[3] > 0.0f) {
                int angle = fn_27_68140(((float*)data)[2], 0.38461539149284363f, 5.0f, 1.0f, 30.0f);
                accesser->getStopModule().setHitStopFrame(angle, true);
            }
        }
        if (handled == 1) {
            int degree = ((int*)data)[0x50 / 4];
            float angle = (float)degree;
            if (degree == 0x169) {
                angle = 0.01745329238474369f * soValueAccesser::getConstantFloat(accesser, 0xfbe, 0);
            } else {
                angle = 0.01745329238474369f * angle;
            }
            Vec2f vec;
            vec.m_x = 0.0f;
            vec.m_y = 0.0f;
            if (((int*)data)[0x50 / 4] == 0x16d) {
                fn_113_BC00(&vec, (const Vec2f*)((char*)data + 0x8c));
            } else {
                float scale = ((float*)data)[3] * soValueAccesser::getConstantFloat(accesser, 0xfd6, 0);
                float cosine = (float)cos(angle);
                lr = ((float*)data)[0x7c / 4];
                vec.m_x = -lr * (scale * cosine);
                vec.m_y = scale * (float)sin(angle);
            }
            void* energy = accesser->getKineticModule().getEnergy(5);
            void* casted = __dynamic_cast(energy, 0, lbl_113_data_7D5C, lbl_113_data_1E94, 0);
            if (casted) {
                fn_113_BC00((Vec2f*)((char*)casted + 8), &vec);
            }
        }
    }
#undef accesser
}
