#include <so/stageobject.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma force_active on

extern unsigned char lbl_27_bss_7B0C[];
extern char lbl_27_data_2E430[];
extern char lbl_27_data_CDF8[];

extern "C" {
int fn_27_30FACC(void*, unsigned int, int, soModuleAccesser*, unsigned int);
float fn_27_192278(soModuleAccesser*, unsigned long);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_1652A8(soModuleAccesser*, unsigned long, unsigned long,
                  float, float, unsigned long, unsigned long);
void fn_27_164BF0(soModuleAccesser*, const int*, unsigned long,
                  float, unsigned long);
void fn_27_3977B8(void*, soModuleAccesser*);
void fn_27_89DAC(int, soModuleAccesser*);
}

extern "C" void fn_27_397108(void* self, soModuleAccesser* accesser) {
    static const int normal[3] = {0x1e5, 0x1e4, 0x1e3};
    static const int special[3] = {0x2d8, 0x2d7, 0x2d6};
    int status = fn_27_30FACC(
        lbl_27_bss_7B0C, 0,
        accesser->getStatusModule().getStatusKind(), accesser, 1);

    soDamageModule& damage = accesser->getDamageModule();
    damage.setReactionMul(fn_27_192278(accesser, 0xfa7));

    switch (status) {
    case 0x11b:
    case 0x121:
        accesser->getCollisionHitModule().cancelXluGlobal(0);
        break;

    case 0x11c: {
        soKineticEnergy* energy =
            (soKineticEnergy*)__dynamic_cast(
                accesser->getKineticModule().getEnergy(1),
                0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);

        Vec2f speed(0.0f, 0.0f);
        speed.m_y = fn_27_192278(accesser, 0xfa3);
        Vec3f rot(0.0f, 0.0f, 0.0f);
        energy->resetEnergy(0, &speed, &rot, accesser);
        *((unsigned char*)energy + 5) |= 0x80;
        break;
    }

    case 0x125:
    case 0x126:
        accesser->getPostureModule().reverseLr();
        accesser->getKineticModule().clearSpeedAll();
        break;

    case 0x11e: {
#define workMin 0x21000004
#define workMax 0x21000005
        float scale = accesser->getPostureModule().getScale();
        scale *= fn_27_192278(accesser, 0xfa2);

        if (accesser->getStageObject().soGetSubKind() == 5) {
            fn_27_1652A8(
                accesser, 0x2d8, workMin,
                soValueAccesser::getConstantFloat(accesser, 0xbbb, 0),
                scale, workMax, 0);
            fn_27_164BF0(accesser, special, workMin, scale, workMax);
        } else {
            fn_27_1652A8(
                accesser, 0x1e5, workMin,
                soValueAccesser::getConstantFloat(accesser, 0xbbb, 0),
                scale, workMax, 0);
            fn_27_164BF0(accesser, normal, workMin, scale, workMax);
        }
        break;
    }

    case 0x120:
        fn_27_3977B8(self, accesser);
        fn_27_89DAC(3, accesser);
        break;

    case 0x122:
    case 0x123: {
        soKineticEnergy* energy =
            (soKineticEnergy*)__dynamic_cast(
                accesser->getKineticModule().getEnergy(1),
                0, lbl_27_data_2E430, lbl_27_data_CDF8, 1);

        Vec2f speed(0.0f, 0.0f);
        float y = -fn_27_192278(accesser, 0xfa3);
        Vec3f rot;
        rot.m_x = 0.0f;
        speed.m_y = y;
        rot.m_y = 0.0f;
        rot.m_z = 0.0f;
        energy->resetEnergy(0, &speed, &rot, accesser);
        *((unsigned char*)energy + 5) |= 0x80;
        break;
    }
    }
}
