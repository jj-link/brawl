#pragma force_active on
#include <mt/mt_vector.h>
#include <so/stageobject.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/work/so_work_manage_module_impl.h>
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned int);
};
extern "C" {
Vec2f* fn_113_C30C(Vec2f*, float, float);
unsigned long long fn_113_BFB0(const Vec2f*, const Vec2f*);
}
extern "C" unsigned long long fn_113_18DE4(StageObject* obj) {
    Vec2f pos;
    Vec2f target;
    soPostureModule* firstposture = obj->m_moduleAccesser->m_enumerationStart->m_postureModule;
    soPostureModule* posture;
    fn_113_C30C(&pos, posture->getPos().m_x, (posture = obj->m_moduleAccesser->m_enumerationStart->m_postureModule, firstposture)->getPos().m_y);
    soWorkManageModule* firstwork = obj->m_moduleAccesser->m_enumerationStart->m_workManageModule;
    soWorkManageModule* work;
    const float y = (work = obj->m_moduleAccesser->m_enumerationStart->m_workManageModule, firstwork)->getFloat(0x11000005);
    const float x = work->getFloat(0x11000004);
    return fn_113_BFB0(fn_113_C30C(&target, x, y), &pos);
}
