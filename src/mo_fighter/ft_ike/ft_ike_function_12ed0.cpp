#include <types.h>
#include <so/stageobject.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma global_optimizer off

extern "C" {
void fn_119_7C40(Vec3f* object, const Vec3f* value);
}

namespace {
#define IKE_STATUS_SLOTS(prefix) \
    virtual void prefix##0(); \
    virtual void prefix##1(); \
    virtual void prefix##2(); \
    virtual void prefix##3(); \
    virtual void prefix##4(); \
    virtual void prefix##5(); \
    virtual void prefix##6(); \
    virtual void prefix##7();

class IkeStatusModuleABI {
public:
    IKE_STATUS_SLOTS(a)
    IKE_STATUS_SLOTS(b)
    IKE_STATUS_SLOTS(c)
    IKE_STATUS_SLOTS(d)
    virtual void slot33();
    virtual void slot34();
    virtual void changeStatusForce(int, soModuleAccesser*, float, float, float, float, float, float, float);
};

#undef IKE_STATUS_SLOTS
}

extern "C" void fn_119_12ED0(
    StageObject* self, Vec3f* p1, const Vec3f* p2,
    const Vec3f* p3, int index, float scale, float value
) {
    Vec3f vectorStorage[3];
    float f0, f1, f2, f3, f4, f5, f6, f7;
    float f31, expression, determinant, centerX, centerY, constant;

#define a vectorStorage[2]
#define b vectorStorage[1]
#define c vectorStorage[0]

    (void)1.0f;
    (void)10.0f;
    (void)-1.0f;
    (void)0.0f;
    (void)20.0f;
    (void)0.1f;
    (void)0.05f;
    (void)4503601774854144.0;

    self->m_moduleAccesser->getPostureModule().init(p1, scale);
    self->m_moduleAccesser->getLinkModule().removeModelConstraint(true);
    self->m_moduleAccesser->getWorkManageModule().setFloat(p3->m_x, 0x21000000);
    self->m_moduleAccesser->getWorkManageModule().setFloat(p3->m_y, 0x21000001);
    self->m_moduleAccesser->getWorkManageModule().setFloat(value, 0x21000007);

    fn_119_7C40(&a, p1);
    fn_119_7C40(&b, p2);
    fn_119_7C40(&c, p3);

    f6 = a.m_x;
    f5 = c.m_x;
    f4 = f6 - f5;
    f3 = f6 * f6;
    expression = (f4 * (f3 - (b.m_x * b.m_x))) -
                 ((f6 - b.m_x) * (f3 - (f5 * f5)));
    if (0.0f == expression || nw4r::math::FAbs(f4) < 0.1f) {
        b.m_x = 0.05f + a.m_x;
        c.m_x = 0.05f + b.m_x;
        self->m_moduleAccesser->getWorkManageModule().onFlag(0x22000000);
        self->m_moduleAccesser->getWorkManageModule().setFloat(a.m_x, 0x21000006);
    }

    f31 = (c.m_x - a.m_x) / (float)index;
    f7 = a.m_x - b.m_x;
    f2 = c.m_y * f7;
    f0 = a.m_y - b.m_y;
    f4 = a.m_x - c.m_x;
    f1 = f0 * f4;
    f0 = a.m_y * f7;
    f0 = f1 - f0;
    determinant = f2 + f0;
    f2 = a.m_x * a.m_x;
    f0 = f2 - (b.m_x * b.m_x);
    f1 = f4 * f0;
    f0 = c.m_x * c.m_x;
    f2 = f2 - f0;
    f0 = f7 * f2;
    f0 = f1 - f0;
    centerX = determinant / f0;
    f1 = a.m_y - c.m_y;
    f0 = centerX * f2;
    f0 = f1 - f0;
    centerY = f0 / f4;
    f0 = centerX * a.m_x;
    f0 = a.m_x * f0;
    f1 = a.m_y - f0;
    f0 = centerY * a.m_x;
    constant = f1 - f0;

    reinterpret_cast<IkeStatusModuleABI&>(self->m_moduleAccesser->getStatusModule()).changeStatusForce(
        3, self->m_moduleAccesser, f1, f2, determinant, f4, a.m_y, c.m_y, f7);
    self->m_moduleAccesser->getWorkManageModule().setFloat(centerX, 0x21000002);
    self->m_moduleAccesser->getWorkManageModule().setFloat(centerY, 0x21000003);
    self->m_moduleAccesser->getWorkManageModule().setFloat(constant, 0x21000004);
    self->m_moduleAccesser->getWorkManageModule().setFloat(f31, 0x21000005);

#undef a
#undef b
#undef c
}
