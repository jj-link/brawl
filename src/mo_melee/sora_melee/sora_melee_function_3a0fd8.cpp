#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_457C0[], lbl_27_data_CDF8[];
}

union Pair {
    unsigned long long raw;
    struct {
        float x, y;
    } v;
};

class NormalEnergy {
public:
    virtual void isNull();
    virtual void updateEnergy(soModuleAccesser*);
    virtual Pair getSpeed();
};

static inline Pair scaleSpeed(Pair value, float scale) {
    Pair result = value;
    result.v.x = value.v.x * scale;
    result.v.y = value.v.y * scale;
    return result;
}

extern "C" void fn_27_3A0FD8(soModuleAccesser* self) {
    soPostureModule* posture = self->m_enumerationStart->m_postureModule;
    soWorkManageModule* work = self->m_enumerationStart->m_workManageModule;
    float scale = work->getFloat(0x1100000A);
    float x = work->getFloat(0x11000001);
    float y = work->getFloat(0x11000002);
    soKineticEnergy* energy = self->m_enumerationStart->m_kineticModule->getEnergy(0);
    NormalEnergy* normal = static_cast<NormalEnergy*>(
        __dynamic_cast(energy, 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1));
    Pair q;
    {
        Pair pr = normal->getSpeed();
        q = pr;
    }
    q.v.x *= scale;
    q.v.y *= scale;
    float targetX = x + q.v.x;
    float targetY = y + q.v.y;
    work->setFloat(targetX, 0x11000001);
    work->setFloat(targetY, 0x11000002);
    float offsetX = work->getFloat(0x11000003);
    float offsetY = work->getFloat(0x11000004);
    Vec3f position = posture->getPos();
    position.m_x = targetX + offsetX * scale;
    position.m_y = targetY + offsetY * scale;
    posture->setPos(&position);
}
