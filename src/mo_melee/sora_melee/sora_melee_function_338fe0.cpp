#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
};

struct DispatchSpeed {
    float m_x;
    float m_y;
};

extern "C" {
void fn_27_15FA20(int, void*, soModuleAccesser*);
void fn_27_89D08(int, soModuleAccesser*, int, DispatchSpeed*, Vec3f*);
DispatchSpeed fn_27_164B10(soModuleAccesser*, bool, bool);
float fn_27_192278(soModuleAccesser*, unsigned long);
void* __dynamic_cast(void*, long, const void*, const void*, long);
extern const float lbl_27_rodata_76F0;
extern char lbl_27_data_2E430[];
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_CDF8[];
}

#define OBJ_OF(a) (*(Object_vptr_0**)(*(char**)((char*)(a) + 0xD8) + 0x7C))

extern "C" void fn_27_338FE0(int kind, void* unused, soModuleAccesser* accesser) {
    if (kind <= 0x63) {
        fn_27_15FA20(kind, unused, accesser);
        return;
    }

    DispatchSpeed speed;
    DispatchSpeed returned = fn_27_164B10(accesser, true, true);
    __memcpy(&speed, &returned, sizeof(speed));
    DispatchSpeed b;

    switch (kind) {
    case 0x64: {
        DispatchSpeed a;
        Vec3f zb;
        Vec3f za;

        a.m_y = speed.m_y;
        za.m_x = lbl_27_rodata_76F0;
        za.m_y = lbl_27_rodata_76F0;
        za.m_z = lbl_27_rodata_76F0;
        a.m_x = lbl_27_rodata_76F0;
        fn_27_89D08(1, accesser, 0, &a, &za);

        float sx = speed.m_x;
        zb.m_x = lbl_27_rodata_76F0;
        zb.m_y = lbl_27_rodata_76F0;
        zb.m_z = lbl_27_rodata_76F0;
        b.m_x = sx;
        b.m_y = lbl_27_rodata_76F0;
        fn_27_89D08(3, accesser, 7, &b, &zb);

        float f30 = fn_27_192278(accesser, 0xFA2);
        void* p = OBJ_OF(accesser)->slot6(1);
        float* d = (float*)__dynamic_cast(p, 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        d[4] = -f30;
        return;
    }

    case 0x65: {
        DispatchSpeed b;
        DispatchSpeed a;
        Vec3f zb;
        Vec3f za;

        a.m_y = speed.m_y;
        za.m_x = lbl_27_rodata_76F0;
        za.m_y = lbl_27_rodata_76F0;
        za.m_z = lbl_27_rodata_76F0;
        a.m_x = lbl_27_rodata_76F0;
        fn_27_89D08(1, accesser, 0, &a, &za);

        float sx = speed.m_x;
        zb.m_x = lbl_27_rodata_76F0;
        zb.m_y = lbl_27_rodata_76F0;
        zb.m_z = lbl_27_rodata_76F0;
        b.m_x = sx;
        b.m_y = lbl_27_rodata_76F0;
        fn_27_89D08(3, accesser, 7, &b, &zb);

        float f30 = soValueAccesser::getConstantFloat(accesser, 0xFA5, 0);
        void* p = OBJ_OF(accesser)->slot6(1);
        float* d = (float*)__dynamic_cast(p, 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        d[4] = -f30;
        return;
    }

    case 0x66: {
        DispatchSpeed b;
        DispatchSpeed a;
        Vec3f zb;
        Vec3f za;

        a.m_y = speed.m_y;
        za.m_x = lbl_27_rodata_76F0;
        za.m_y = lbl_27_rodata_76F0;
        za.m_z = lbl_27_rodata_76F0;
        a.m_x = lbl_27_rodata_76F0;
        fn_27_89D08(1, accesser, 0, &a, &za);

        float sx = speed.m_x;
        zb.m_x = lbl_27_rodata_76F0;
        zb.m_y = lbl_27_rodata_76F0;
        zb.m_z = lbl_27_rodata_76F0;
        b.m_x = sx;
        b.m_y = lbl_27_rodata_76F0;
        fn_27_89D08(3, accesser, 7, &b, &zb);

        float f31 = soValueAccesser::getConstantFloat(accesser, 0xFA9, 0);
        float f30 = soValueAccesser::getConstantFloat(accesser, 0xFAA, 0);
        void* p = OBJ_OF(accesser)->slot6(1);
        char* d = (char*)__dynamic_cast(p, 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        *(float*)(d + 0x10) = -f31;
        *(float*)(d + 0x14) = f30;
        *(float*)(d + 0x1C) = f30;
        return;
    }

    case 0x67: {
        Vec3f z;
        DispatchSpeed stray;

        z.m_x = lbl_27_rodata_76F0;
        z.m_y = lbl_27_rodata_76F0;
        z.m_z = lbl_27_rodata_76F0;
        fn_27_89D08(3, accesser, 0x16, &speed, &z);

        void* p = OBJ_OF(accesser)->slot6(3);
        float* d = (float*)__dynamic_cast(p, 0, lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
        d[4] = lbl_27_rodata_76F0;
        d[5] = lbl_27_rodata_76F0;
        float* zeroSpeed = reinterpret_cast<float*>(&stray);
        zeroSpeed[0] = lbl_27_rodata_76F0;
        d[6] = speed.m_x;
        zeroSpeed[1] = lbl_27_rodata_76F0;
        d[7] = speed.m_y;
        d[10] = speed.m_x;
        d[11] = speed.m_y;
        return;
    }

    case 0x68: {
        DispatchSpeed b;
        DispatchSpeed a;
        Vec3f zb;
        Vec3f za;

        a.m_y = speed.m_y;
        za.m_x = lbl_27_rodata_76F0;
        za.m_y = lbl_27_rodata_76F0;
        za.m_z = lbl_27_rodata_76F0;
        a.m_x = lbl_27_rodata_76F0;
        fn_27_89D08(1, accesser, 0, &a, &za);

        float sx = speed.m_x;
        zb.m_x = lbl_27_rodata_76F0;
        zb.m_y = lbl_27_rodata_76F0;
        zb.m_z = lbl_27_rodata_76F0;
        b.m_x = sx;
        b.m_y = lbl_27_rodata_76F0;
        fn_27_89D08(3, accesser, 7, &b, &zb);

        float f30 = soValueAccesser::getConstantFloat(accesser, 0xFB5, 0);
        float f31 = soValueAccesser::getConstantFloat(accesser, 0xFB6, 0);
        void* p = OBJ_OF(accesser)->slot6(1);
        char* d = (char*)__dynamic_cast(p, 0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);
        *(float*)(d + 0x10) = -f30;
        *(float*)(d + 0x14) = f31;
        *(float*)(d + 0x1C) = f31;
        return;
    }
    }
}
