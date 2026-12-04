#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on

extern "C" {
void fn_113_267E4(const float*, const float*, float*);
float fn_113_BF74(const float*);
void fn_113_C30C(float*, float, float);
extern const float lbl_113_rodata_114;
extern const float lbl_113_rodata_118;
}

struct I2 {
    int a, b;
};

static inline I2 copyI2(const I2* x) {
    return *x;
}

static inline void mul267(const float* a, Vec2f b, float* out) {
    fn_113_267E4(a, &b.m_x, out);
}

#define W a->getWorkManageModule()

static inline void getDisplacement(soModuleAccesser* a, const float* origin, I2& displacement) {
    Vec2f result;
    float offset[2];
    I2 copied;

    soWorkManageModule* wm = &W;
    float y = wm->getFloat(0x11000005);
    float x = wm->getFloat(0x11000004);
    fn_113_C30C(offset, x, y);
    fn_113_267E4(origin, offset, &result.m_x);
    __memcpy(&copied, &result, sizeof(copied));
    __memcpy(&displacement, &copied, sizeof(copied));
}

extern "C" void fn_113_26470(void*, soModuleAccesser* a) {
    if (W.getInt(0x20000000) >= 0) {
        W.decInt(0x20000000);
        Vec3f dd;
        Vec3fSub(&dd, &a->getPostureModule().getPos(),
                 &a->getPostureModule().getPrevPos());
        float d[2];
        d[0] = dd.m_x;
        d[1] = dd.m_y;
        mul267(d, a->getKineticModule().getEnergy(2)->getSpeed(), d);
        float len = fn_113_BF74(d);
        W.addFloat(len, 0x21000000);
        return;
    }

    if (W.isFlag(0x22000001) == 1)
        return;
    if (W.isFlag(0x22000000) == 1 && W.isFlag(0x12000003) == 0)
        return;

    int iv = W.getInt(0x20000001);
    W.setInt(iv, 0x20000000);

    if (W.getFloat(0x21000000) <= lbl_113_rodata_114) {
        soPostureModule& pm = a->getPostureModule();
        float a1[2];
        fn_113_C30C(a1, pm.getPos().m_x, pm.getPos().m_y);

        I2 e;
        getDisplacement(a, a1, e);

        float r = W.getFloat(0x21000001);
        if (fn_113_BF74((float*)&e) >= r * r)
            W.onFlag(0x22000001);
    }

    W.setFloat(lbl_113_rodata_118, 0x21000000);
}
