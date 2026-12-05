#include <it/item.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>

#pragma force_active on

extern "C" int fn_27_29DC9C(void*, BaseItem* item) {
    (void)1.0f;
    (void)0.5f;
    (void)0.017453292f;
    (void)3.1415927f;
    (void)-1.0f;
    (void)0.0f;
    (void)1.17549435e-38f;
    (void)4503601774854144.0;
    (void)-0.9f;
    (void)5.0f;
    (void)1.5707964f;
    (void)8.0f;
    (void)1.6f;
    (void)0.14285715f;
    (void)0.001f;
    (void)3.5f;
    (void)2.6f;
    (void)0.01724138f;
    (void)0.011160715f;
    (void)4503599627370496.0;
    (void)3.351592f;
    (void)0.5235987901687622;
    (void)57.29578f;
    (void)90.0f;
    (void)-90.0f;
    (void)0.002f;
    (void)0.12f;
    (void)0.086f;
    (void)0.08f;
    (void)1.5f;
    (void)10.0f;
    (void)0.9f;
    (void)480.0f;
    (void)-0.7999999523162842f;
    (void)-15.0f;
    (void)3.0f;
    soWorkManageModule& work = *item->m_moduleAccesser->m_enumerationStart->m_workManageModule;
    soModelModule& model = *item->m_moduleAccesser->m_enumerationStart->m_modelModule;
    Vec3f translation;
    Vec3f rotation;
    bool x = work.isFlag(0x12000000ul);
    float f31;

    if (x) {
        f31 = 1.0f;
    } else {
        int r = work.getInt(0x1000000bul);
        float elapsed = (float)r;
        f31 = 1.0f - (elapsed / 480.0f);
    }

    if (f31 < 0.0f) {
        f31 = 0.0f;
    }

    float v1 = (-0.7999999523162842f * f31) *
        item->getParam(itValueAccesser::Specialized_Param_Float_Scale);
    float v2 = (-15.0f * f31) *
        item->getParam(itValueAccesser::Specialized_Param_Float_Scale);

    translation.m_x = 0.0f;
    translation.m_y = 3.0f + v1;
    translation.m_z = 0.0f;
    model.setNodeTranslate(0x12, &translation);

    rotation.m_x = 0.0f;
    rotation.m_y = v2;
    rotation.m_z = 0.0f;
    model.setNodeRotate(0x12, &rotation);

    return 1;
}
