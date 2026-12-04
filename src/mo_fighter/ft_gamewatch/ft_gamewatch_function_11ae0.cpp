#include <ft/ft_common_data_accesser.h>
#include <mt/mt_prng.h>
#include <types.h>
#pragma force_active on

// Classes this function calls through, from the game's vtables (declarations only).
class Class_8E78 {
public:
    virtual void fn_107_11DF4();
    virtual void fn_107_11AE0();
    virtual void fn_107_11DF0();
    virtual void fn_107_11D1C();
    virtual void fn_107_11DEC();
    virtual void fn_107_11DE8();
    virtual void fn_107_11DE4();
    virtual void fn_107_11DE0();
    virtual void fn_107_11DDC();
    virtual void fn_107_11DD4();
    virtual void fn_107_11DD0();
    virtual void fn_107_11DC8();
    virtual void fn_107_11DC4();
    virtual void fn_107_11DBC();
};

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
    virtual void slot12();
    virtual void slot13();
};

struct GwRet2 {
    int x;
    int y;
};

struct GwSituation {
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int kind();
};

struct GwKinetic {
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();
    virtual void* v5();
    virtual void* v6();
    virtual void* v7();
    virtual void* energy(int);
    virtual void* v9();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13();
    virtual void* v14();
    virtual GwRet2 speed(short*);
};

struct GwWork {
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();
    virtual void* v5();
    virtual int getInt(int);
    virtual void setInt(int, int);
};

struct GwModules {
    char pad0[0x14];
    GwSituation* situation;
    char pad1[0x14];
    void* absorber;
    char pad2[0x34];
    GwWork* work;
    char pad3[0x08];
    void* status;
    char pad4[0x08];
    GwKinetic* kinetic;
};

struct GwFighter {
    char pad[0xd8];
    GwModules* modules;
};

struct GwScratch {
    char pad0[0x80];
    float* divisor;
    char pad1[0x2c];
    int* weights;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const char lbl_107_data_8CA4[];
extern const char lbl_107_data_3B18[];
}

extern "C" void fn_107_11AE0(void*, GwFighter* self) {
    GwWork* work = self->modules->work;
    GwScratch* data = reinterpret_cast<GwScratch*>(
        g_ftCommonDataAccesser.getData(static_cast<ftKind>(0x12)));
    float* divisor = data->divisor;
    int* weights = data->weights;

    int keepA = work->getInt(0x10000043);
    int keepB = work->getInt(0x10000044);

    int indices[9];
    int prefix[9];
    int total;
    int i;
    int count;
    total = 0;
    i = count = 0;
    for (; i < 9; i++) {
        if (i != keepA && i != keepB) {
            indices[count] = i;
            total += weights[i];
            prefix[count] = total;
            count++;
        }
    }

    int roll = randi(total);
    int chosen;
    for (i = 0; i < 9; i++) {
        if (roll < prefix[i]) {
            chosen = indices[i];
            break;
        }
    }

    work->setInt(chosen, 0x10000043);
    work->setInt(keepA, 0x10000044);
    work->setInt(chosen + 0x1d0, 0x20000000);
    work->setInt(chosen + 0x1d9, 0x20000001);

    if (self->modules->situation->kind() == 2) {
        void* energyObj = self->modules->kinetic->energy(3);
        float* energy = static_cast<float*>(
            __dynamic_cast(energyObj, 0, lbl_107_data_8CA4, lbl_107_data_3B18, 1));
        short flag = 1;
        GwRet2 speed;
        GwRet2 copied;
        speed = self->modules->kinetic->speed(&flag);
        copied = speed;
        *reinterpret_cast<float*>(&copied.x) = *reinterpret_cast<float*>(&copied.x) / *divisor;
        energy[2] = *reinterpret_cast<float*>(&copied.x);
        energy[3] = *reinterpret_cast<float*>(&copied.y);
    }
}
