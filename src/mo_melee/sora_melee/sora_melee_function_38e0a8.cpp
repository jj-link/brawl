#include <internal/fdlibm_public.h>
#include <so/effect/so_effect_module_impl.h>
#include <so/so_array.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#pragma force_active on

namespace matching {
struct Record {
    char pad00[0x24];
    float x;
    union {
        float y;
        int frame;
    };
    float z;
    int effect;
    char pad34[4];
    float value;
    float fade;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Record* slot1(int);
    virtual void slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12(int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20(int);
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(int, bool, bool);
};

struct Self {
    char pad00[0x60];
    soModuleAccesser* access;
    char pad64[0x17e0];
    Object_vptr_0 first;
    char pad1848[0x80];
    Object_vptr_0 second;

    soArray<Record>& firstArray() { return reinterpret_cast<soArray<Record>&>(first); }
    soArray<Record>& secondArray() { return reinterpret_cast<soArray<Record>&>(second); }
};

inline Object_vptr_0* effectModule(soModuleAccesser* access) {
    return reinterpret_cast<Object_vptr_0*>(access->m_enumerationStart->m_effectModule);
}

inline float wave(float angle) {
    return 0.5f * (float)sin(0.01745329238474369f * angle);
}

inline float curveValue(soModuleAccesser* access, float t, float upperOffset = 1.0f) {
    float value = soValueAccesser::getConstantFloat(access, 0xfa5, 0);
    if (t < value) {
        return wave(180.0f * t);
    }
    float limit = soValueAccesser::getConstantFloat(access, 0xfa6, 0);
    if (t < limit) {
        float lo = wave(180.0f * value);
        const float hi = (float)sin(0.01745329238474369f * (270.0f + 180.0f * (limit - 0.5f)));
        const float delta = upperOffset + 0.5f * hi - lo;
        return lo + delta * ((t - value) / (limit - value));
    }
    return upperOffset + wave(270.0f + 180.0f * (t - 0.5f));
}
}

extern "C" void fn_27_38E0A8(matching::Self* self) {
    using namespace matching;

    (void)-1.0f;
    (void)0.0f;
    (void)1.0f;
    (void)20.0f;
    (void)100.0f;
    (void)0.25f;
    (void)0.5f;
    (void)0.68f;
    (void)0.95f;
    (void)60.0f;
    (void)4503601774854144.0;
    (void)0.01745329238474369f;
    (void)180.0f;
    (void)270.0f;

    soModuleAccesser* access = self->access;
    int i;
    for (i = self->firstArray().size() - 1; i >= 0; --i) {
        Record* record = &self->firstArray().at(i);
        record->x += soValueAccesser::getConstantFloat(access, 0xfa2, 0);
        record = &self->firstArray().at(i);
        record->y += soValueAccesser::getConstantFloat(access, 0xfa3, 0);
        record = &self->firstArray().at(i);
        record->z += soValueAccesser::getConstantFloat(access, 0xfa4, 0);

        int frame = access->getWorkManageModule().getInt(0x10000006);
        int end = access->getWorkManageModule().getInt(0x10000007);
        if (frame < end) {
            float t = (float)frame / (float)end;
            float value = curveValue(access, t);
            self->firstArray().at(i).value = value;
        } else {
            self->firstArray().erase(i);
            effectModule(access)->slot23(0x1d0005, true, true);
        }
    }

    for (int i = self->secondArray().size() - 1; i >= 0; --i) {
        int frame = self->secondArray().at(i).frame;
        int end = soValueAccesser::getConstantInt(access, 0x5dc6, 0);
        if (frame + 1 < end) {
            Record* record = &self->secondArray().at(i);
            record->frame = frame + 1;
            record = &self->secondArray().at(i);
            record->fade = (float)(frame + 1) / (float)end;
        } else {
            Record* record = &self->secondArray().at(i);
            access->getEffectModule().remove(record->effect);
            self->secondArray().erase(i);
            if (self->secondArray().size() == 0) {
                access->getWorkManageModule().offFlag(0x12000004);
            }
        }
    }
}
