#include <types.h>
#include <so/so_module_accesser.h>
#pragma force_active on

#pragma force_active off
#pragma pool_data on
#pragma pool_fp_consts off

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(u32);
    virtual void slot13(float, u32);
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
    virtual bool slot17(u32);
};

extern "C" {
float fn_115_103F0(void* self, soModuleAccesser* accesser, float value);
float fn_115_E59C(float value);
void fn_115_10624(void* self, soModuleAccesser* accesser, u32 id, float value);
extern const float lbl_115_rodata_70[];
}

extern "C" void fn_115_FE34(void* self, soModuleAccesser* accesser) {
    float pool;
    double bias;
    union Limits {
        double packed;
        float value[2];
    };
    static const Limits limits = {2097152.509765625};
    bias = 536871042.5;
    pool = 0.01745329238474369f;
    pool = 0.0f;
    pool = 360.0f;
    pool = 24.0f;
    bias = 4503601774854144.0;
    pool = 1.5707963705062866f;
    pool = 12.0f;
    pool = 57.295780181884766f;
    pool = 180.0f;

    int status = accesser->getStatusModule().getStatusKind();

    switch (status) {
    case 0x127:
        if (accesser->getWorkManageModule().isFlag(0x22000015)) {
            float value = fn_115_103F0(self, accesser, limits.value[0]);
            accesser->getWorkManageModule().setFloat(value, 0x2100000d);
        } else {
            float value = accesser->getWorkManageModule().getFloat(0x2100000d);
            fn_115_10624(self, accesser, 5, value);
        }
        break;

    case 0x12a: {
        float a = accesser->getWorkManageModule().getFloat(0x2100000d);
        float b = accesser->getWorkManageModule().getFloat(0x2100000e);
        float value = a + b;

        if (fn_115_E59C(value) > 360.0f) {
            int sign;
            if (b < 0.0f)
                sign = -1;
            else
                sign = 1;
            value = 360.0f * (float)sign;
        }

        fn_115_10624(self, accesser, 5, value);
        accesser->getWorkManageModule().setFloat(value, 0x2100000d);
        break;
    }
    }
}
