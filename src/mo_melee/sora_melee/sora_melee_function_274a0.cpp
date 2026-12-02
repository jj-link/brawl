#include <so/so_module_accesser.h>
#pragma force_active on

struct Result;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Result* slot1(int, const soModuleEnumeration*);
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
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
};

struct Self {
    char pad0[0x28];
    Object_vptr_0* p28;
    char pad1[0x28];
    soModuleAccesser* moduleAccesser;
};

inline Vec3f getPos(Self* self) {
    return self->moduleAccesser->getPostureModule().getPos();
}

extern "C" {
void fn_27_2FF44(Result*, Vec3f*, float);

Vec3f fn_27_274A0(Self* __restrict self, int index) {
    Vec3f position(getPos(self));
    const soModuleEnumeration* modules = self->moduleAccesser->m_enumerationStart;
    soPostureModule* posture = modules->m_postureModule;
    Result* result = self->p28->slot1(index, modules);
    fn_27_2FF44(result, &position, posture->getScale());
    return position;
}
}
