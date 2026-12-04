#include <math.h>
#include <mt/mt_prng.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on

extern "C" {
void fn_27_1DCC10(int, unsigned char*, soModuleAccesser*);
extern const float lbl_27_rodata_76D8[];
extern const unsigned char lbl_27_data_13608[];
}



struct KineticEnergyFlags {
    const void* vtable;
    unsigned char state;
    unsigned char active : 1;
    unsigned char suspend;
};

struct KineticEnergyBody : soKineticEnergy {
    float v[10];
    unsigned char c30;
    unsigned char c31;
    unsigned char c32;
};

extern "C" void fn_27_338B24(int kind, unsigned char* energies, soModuleAccesser* accesser) {
        float angle;
    const float* k = lbl_27_rodata_76D8;
    if (kind <= 31) {
        fn_27_1DCC10(kind, energies, accesser);
        return;
    }
    if (kind == 34) return;
    if (kind < 34) {
        if (kind == 32) {
        } else if (kind >= 32) {
            return;
        } else {
            return;
        }
    } else {
        if (kind >= 36) return;
        return;
    }
    {
        float b = soValueAccesser::getConstantFloat(accesser, 0xFA0, 0) + soValueAccesser::getConstantFloat(accesser, 0xFA1, 0) * randf();
        float c;
        if (randf() < k[2]) {
            c = k[0];
        } else {
            c = k[1];
        }
        float a = randf();
        float deg = k[3] * soValueAccesser::getConstantFloat(accesser, 0xFA3, 0);
        angle = k[2] * deg;
        angle = angle * a;
        angle = angle * c;

        unsigned int raw[13];
        float vals[10];
        float vel[2];
        vals[8] = k[1];
        vals[9] = k[1];
        vals[6] = k[4];
        vals[7] = k[4];
        vals[4] = k[1];
        vals[5] = k[1];
        vals[2] = k[4];
        vals[3] = k[4];
        vals[0] = k[4];
        vals[1] = k[4];

        KineticEnergyBody* e = reinterpret_cast<KineticEnergyBody*>(raw);
        unsigned char* eb = reinterpret_cast<unsigned char*>(e);
        reinterpret_cast<KineticEnergyFlags*>(eb)[0].state = 0;
        reinterpret_cast<KineticEnergyFlags*>(eb)[0].active = true;
        reinterpret_cast<KineticEnergyFlags*>(eb)[0].suspend = 0;
        *reinterpret_cast<const void**>(raw) = lbl_27_data_13608;
        reinterpret_cast<unsigned int*>(e->v)[0] = reinterpret_cast<unsigned int*>(vals)[0];
        reinterpret_cast<unsigned int*>(e->v)[1] = reinterpret_cast<unsigned int*>(vals)[1];
        reinterpret_cast<unsigned int*>(e->v)[2] = reinterpret_cast<unsigned int*>(vals)[2];
        reinterpret_cast<unsigned int*>(e->v)[3] = reinterpret_cast<unsigned int*>(vals)[3];
        reinterpret_cast<unsigned int*>(e->v)[4] = reinterpret_cast<unsigned int*>(vals)[4];
        reinterpret_cast<unsigned int*>(e->v)[5] = reinterpret_cast<unsigned int*>(vals)[5];
        reinterpret_cast<unsigned int*>(e->v)[6] = reinterpret_cast<unsigned int*>(vals)[6];
        reinterpret_cast<unsigned int*>(e->v)[7] = reinterpret_cast<unsigned int*>(vals)[7];
        reinterpret_cast<unsigned int*>(e->v)[8] = reinterpret_cast<unsigned int*>(vals)[8];
        reinterpret_cast<unsigned int*>(e->v)[9] = reinterpret_cast<unsigned int*>(vals)[9];
        e->c30 = 0;
        e->c31 = 0;
        e->c32 = 1;
        energies[0x15] = eb[5];
        *reinterpret_cast<KineticEnergyBody*>(energies + 0x10) = *e;

        a = b * (float)sin(angle);
        float x = b * (float)cos(angle);
        vel[1] = a;
        vel[0] = x;
        if (accesser->getPostureModule().getLr() < k[4]) {
            vel[0] = -vel[0];
        }
        KineticEnergyBody* dst = reinterpret_cast<KineticEnergyBody*>(energies + 0x10);
        dst->v[0] = vel[0];
        dst->v[1] = vel[1];
        reinterpret_cast<unsigned char*>(dst)[5] |= 0x80;
    }
}
