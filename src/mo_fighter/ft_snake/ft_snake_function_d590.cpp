#include <gf/gf_camera.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#include <types.h>
#pragma force_active on

struct SnakeStatusModule {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual int getStatusKind();
};

class Object_vptr_0 {
public:
    virtual void fn_122_ABB4();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(Vec3f* position);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15(Vec3f* rotation, u32 index);
    virtual void slot16();
};

extern "C" {
extern float lbl_122_rodata_0[];
extern float lbl_27_rodata_EF8;
extern float lbl_27_rodata_EFC;
Vec3f* fn_122_D580(Vec3f* out, float x, float y, float z);
void fn_27_12FE9C(StageObject* self);
double fn_80400AB8(double);
}

inline float snakeDivide(float a, float b) { return a / b; }
inline float snakeMultiply(float a, float b) { return a * b; }
inline float snakeMultiplyReversed(float a, float b) { return b * a; }

static void setSnakeRot(StageObject* self, float x, float y, float z) {
    Object_vptr_0* posture = reinterpret_cast<Object_vptr_0*>(self->m_moduleAccesser->m_enumerationStart->m_postureModule);
    Vec3f rot;
    posture->slot15(fn_122_D580(&rot, x, y, z), 0);
}

extern "C" void fn_122_D590(StageObject* self) {
    const float* tbl = lbl_122_rodata_0;
    int status = reinterpret_cast<SnakeStatusModule*>(self->m_moduleAccesser->m_enumerationStart->m_statusModule)->getStatusKind();

    switch (status) {
    case 0x130:
    case 0x131:
    case 0x132:
            if (gfCameraManager::getManager() != 0 && gfCameraManager::getManager() != 0) {
                gfCameraManager* cam = gfCameraManager::getManager();
                if (cam != 0) {
                    Object_vptr_0* posture;
                    Matrix sp68(reinterpret_cast<Matrix*>(cam));
                    Matrix sp38(true);
                    sp68.inverse(&sp38);

                    soModuleAccesser* accesser = self->m_moduleAccesser;
                    Vec3f sp2C;
                    Vec3f sp20;
                    fn_122_D580(&sp20,
                                soValueAccesser::getConstantFloat(accesser, 0xfa9, 0),
                                soValueAccesser::getConstantFloat(accesser, 0xfaa, 0),
                                soValueAccesser::getConstantFloat(accesser, 0xfab, 0));

                    float a = (float)fn_80400AB8(tbl[4] * lbl_27_rodata_EF8);
                    float b = (float)fn_80400AB8(cam->getCamera(0)->unkD0);
                    float ratio;
                    if (b <= tbl[3]) {
                        ratio = tbl[1];
                    } else {
                        ratio = a / b;
                    }
                    sp20.m_z *= ratio;
                    sp20.m_x *= snakeDivide(*(float*)((char*)cam + 0xE4), lbl_27_rodata_EFC);

                    sp38.mulPos(&sp20, &sp2C);
                    Vec3f sp14;
                    sp38.getRotate(&sp14);

                    reinterpret_cast<Object_vptr_0*>(self->m_moduleAccesser->m_enumerationStart->m_postureModule)->slot5(&sp2C);
                    float z = snakeMultiply(tbl[5], sp14.m_z);
float y = snakeMultiply(tbl[5], sp14.m_y);
float x = snakeMultiply(tbl[5], sp14.m_x);
                    Vec3f rot;
                    posture = reinterpret_cast<Object_vptr_0*>(self->m_moduleAccesser->m_enumerationStart->m_postureModule);
                    posture->slot15(fn_122_D580(&rot, x, y, z), 0);
                    self->updateNodeSRT();
                }
            }
            break;
    }
    fn_27_12FE9C(self);
}
