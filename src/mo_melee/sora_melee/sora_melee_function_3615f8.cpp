#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma fp_contract off
#pragma pool_data on

struct SpeedPair { float x, y; };

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual SpeedPair slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    char pad[12];
    Vec2f accel;
    Vec2f limit;
    Vec2f speed;
    Vec2f brake;
    void setAccel(const Vec2f& v) { accel.m_x = v.m_x; accel.m_y = v.m_y; }
    void setLimit(const Vec2f& v) { limit.m_x = v.m_x; limit.m_y = v.m_y; }
    void setSpeed(const Vec2f& v) { speed.m_x = v.m_x; speed.m_y = v.m_y; }
};

extern "C" {
void fn_27_15FA20(int, int, soModuleAccesser*);
SpeedPair fn_27_164B10(soModuleAccesser*, bool, bool);
void fn_27_160268(soModuleAccesser*);
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
float fn_27_192278(soModuleAccesser*, unsigned long);
void fn_27_361C24(void*, int, Vec2f*, soModuleAccesser*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_2E430[], lbl_27_data_2E5F8[], lbl_27_data_CDF8[];
extern const float lbl_27_rodata_7A90[];
}

extern "C" void fn_27_3615F8(int kind, int resetKind, soModuleAccesser* accesser) {
    if (kind <= 0x63) {
        fn_27_15FA20(kind, resetKind, accesser);
        return;
    }
    Vec2f speed;
    SpeedPair returned = fn_27_164B10(accesser, true, true);
    __memcpy(&speed, &returned, 8);
    switch (kind) {
    case 0x64: {
        Vec3f r2;
        Vec3f r1;
        Vec2f b;
        Vec2f a;
        SpeedPair local = returned;
        float y = local.y;
        r1.m_x = 0.0f; r1.m_y = 0.0f; r1.m_z = 0.0f;
        a.m_x = 0.0f; a.m_y = y;
        fn_27_89D08(1, accesser, 0, &a, &r1);
        float x = local.x;
        r2.m_x = 0.0f; r2.m_y = 0.0f; r2.m_z = 0.0f;
        b.m_x = x; b.m_y = 0.0f;
        fn_27_89D08(3, accesser, 6, &b, &r2);
        float val = fn_27_192278(accesser, 0xfa0);
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(1), 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        e->accel.m_x = -val;
        break;
    }
    case 0x65: {
        Vec3f r2;
        Vec3f r1;
        Vec2f b;
        Vec2f a;
        SpeedPair local = returned;
        float divisor = soValueAccesser::getConstantFloat(accesser, 0xfaa, 0);
        float val = soValueAccesser::getConstantFloat(accesser, 0xfab, 0);
        float y = local.y;
        r1.m_x = 0.0f; r1.m_y = 0.0f; r1.m_z = 0.0f;
        a.m_x = 0.0f; a.m_y = y;
        fn_27_89D08(1, accesser, 0, &a, &r1);
        r2.m_x = 0.0f; r2.m_y = 0.0f; r2.m_z = 0.0f;
        b.m_x = local.x / divisor; b.m_y = 0.0f;
        fn_27_89D08(3, accesser, 7, &b, &r2);
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(1), 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        e->accel.m_x = -val;
        break;
    }
    case 0x66: {
        Vec3f r2;
        Vec3f r1;
        Vec2f b;
        Vec2f a;
        SpeedPair local = returned;
        float y = local.y;
        r1.m_x = 0.0f; r1.m_y = 0.0f; r1.m_z = 0.0f;
        a.m_x = 0.0f; a.m_y = y;
        fn_27_89D08(1, accesser, 0, &a, &r1);
        float x = local.x;
        r2.m_x = 0.0f; r2.m_y = 0.0f; r2.m_z = 0.0f;
        b.m_x = x; b.m_y = 0.0f;
        fn_27_89D08(3, accesser, 7, &b, &r2);
        float val = soValueAccesser::getConstantFloat(accesser, 0xfab, 0);
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(1), 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        e->accel.m_x = -val;
        break;
    }
    case 0x67: {
        Vec2f limit;
        Vec2f brake;
        Vec2f accel;
        Vec2f a;
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(3), 0, lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
        SpeedPair v = e->slot2();
        float sq = v.x * v.x + v.y * v.y;
        float len;
        if ((float)(double)nw4r::math::FAbs(sq) <= 1.17549435e-38f) len = 0.0f;
        else len = sq * rsqrtf(sq);
        int sign = speed.m_x < 0.0f ? -1 : 1;
        float scaled = len * sign;
        Vec3f r(0.0f, 0.0f, 0.0f);
        a.m_y = 0.0f;
        a.m_x = scaled;
        fn_27_89D08(3, accesser, 0x16, &a, &r);
        float val = soValueAccesser::getConstantFloat(accesser, 0xfad, 0);
        float x = val * accesser->getPostureModule().getLr();
        accel.m_x = x; accel.m_y = 0.0f;
        e->setAccel(accel);
        brake.m_x = val; brake.m_y = 0.0f;
        e->setSpeed(brake);
        limit.m_x = 0.0001f; limit.m_y = 0.0001f;
        e->setLimit(limit);
        break;
    }
    case 0x68: {
        char flag = 0;
        fn_27_361C24(&flag, resetKind, &speed, accesser);
        break;
    }
    case 0x69: {
        Vec3f r2;
        Vec3f r1;
        Vec2f b;
        Vec2f a;
        SpeedPair local = returned;
        float y = local.y;
        r1.m_x = 0.0f; r1.m_y = 0.0f; r1.m_z = 0.0f;
        a.m_x = 0.0f; a.m_y = y;
        fn_27_89D08(1, accesser, 0, &a, &r1);
        float x = local.x;
        r2.m_x = 0.0f; r2.m_y = 0.0f; r2.m_z = 0.0f;
        b.m_x = x; b.m_y = 0.0f;
        fn_27_89D08(3, accesser, 7, &b, &r2);
        float val = soValueAccesser::getConstantFloat(accesser, 0xfb4, 0);
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(1), 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        e->accel.m_x = -val;
        break;
    }
    case 0x6a: {
        float val = soValueAccesser::getConstantFloat(accesser, 0xfbc, 0);
        Vec3f r;
        r.m_x = 0.0f; r.m_y = 0.0f; r.m_z = 0.0f;
        Vec2f a(0.0f, -val);
        fn_27_89D08(1, accesser, 0, &a, &r);
        Object_vptr_0* e = (Object_vptr_0*)__dynamic_cast(accesser->getKineticModule().getEnergy(1), 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        e->accel.m_x = 0.0f;
        e->limit.m_x = 0.0f;
        e->accel.m_y = val;
        e->limit.m_y = val;
        break;
    }
    default:
        return;
    }
    fn_27_160268(accesser);
}
