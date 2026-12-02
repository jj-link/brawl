#pragma force_active on
#include <types.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, short);
extern "C" void fn_27_1DA868(void*);
extern "C" const float lbl_27_rodata_6588[];
extern "C" char lbl_27_data_457C0[];
extern "C" char lbl_27_data_137B8[];
extern "C" char lbl_27_data_CDF8[];

class PostureLike {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
};

struct EnergyVec {
    char pad[8];
    float m8;
    float mC;
    float m10;
    float m14;
    float m18;
    float m1C;
    char pad2[8];
    Vec2f m28;
};

struct FbStruct {
    char pad[8];
    float m8;
    float mC;
    float m10;
};

class Object_vptr_3c_base { public: char pad[0x3c]; };

class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    char pad_40[0x20];
    soModuleAccesser* m_moduleAccesser;
    char pad_64[0x1fb8 - 0x64];
    FbStruct* m_1fb8;
};

static inline float directionSign(float x) {
    return static_cast<float>(x < 0.0f ? -1 : 1);
}

extern "C" void fn_27_30AF74(Object_vptr_3c* self, int arg1, const Vec3f& arg2, float farg0) {
    PostureLike* posture = (PostureLike*)self->m_moduleAccesser->m_enumerationStart->m_postureModule;
    soKineticModule* kinetic = self->m_moduleAccesser->m_enumerationStart->m_kineticModule;
    EnergyVec* r29 = (EnergyVec*)__dynamic_cast(kinetic->getEnergy(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
    EnergyVec* r30 = (EnergyVec*)__dynamic_cast(kinetic->getEnergy(1), 0, lbl_27_data_137B8, lbl_27_data_CDF8, 1);
    fn_27_1DA868(self);
    posture->slot5(arg1);
    self->slot43();
    self->m_moduleAccesser->m_enumerationStart->m_statusModule->changeStatusRequest(0, self->m_moduleAccesser);

    Vec3f v;
    float minusOne = -1.0f;
    float zero = 0.0f;
    float one = 1.0f;
    float twenty = 20.0f;
    v.m_x = 0.0f;
    v.m_y = 0.0f;
    float f2 = self->m_1fb8->m8;
    float f1 = 0.0f;
    if (f1 != f2) {
        f1 = (0.01f * f2) * (0.01745329238474369f * farg0);
    }
    v.m_z = 57.295780181884766f * f1;
    float s1 = directionSign(posture->slot9());
    float s2 = directionSign(arg2.m_x);
    if (s2 != s1) {
        v.m_z = -v.m_z;
    }
    v.m_z *= -posture->slot9();
    r30->m8 = v.m_x;
    r30->mC = v.m_y;
    r30->m10 = v.m_z;

    FbStruct* b = self->m_1fb8;
    float gravity = -b->mC;
    Vec2f velocity(0.0f, gravity);
    Vec2f limit;
    __memcpy(&limit, &r29->m28, sizeof(limit));
    limit.m_x = arg2.m_x;
    limit.m_y = b->m10;
    r29->m8 = arg2.m_x;
    r29->mC = arg2.m_y;
    r29->m10 = velocity.m_x;
    r29->m14 = velocity.m_y;
    r29->m18 = arg2.m_x;
    r29->m1C = limit.m_y;
    r29->m28.m_x = limit.m_x;
    r29->m28.m_y = limit.m_y;
}
