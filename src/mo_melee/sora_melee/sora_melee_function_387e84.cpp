#include <ft/ft_manager.h>

#pragma force_active on

typedef unsigned char u8;

struct Vec3 {
    float x, y, z;

    Vec3() {}
    Vec3(const Vec3& other)
        : x(other.x), y(other.y), z(other.z) {}
};

class PositionSource {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void setPosition(Vec3*);
    virtual Vec3 getPosition();
    virtual void slot5();
    virtual void slot6();
};

class PlayerSource {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int getEntry(int);
};

struct TargetBase {
    char pad[8];
};

#define SLOT(n) virtual void slot##n();
#define TEN(n) \
    SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) \
    SLOT(n##5) SLOT(n##6) SLOT(n##7) SLOT(n##8) SLOT(n##9)

class TargetModule : public TargetBase {
public:
    TEN(0) TEN(1) TEN(2) TEN(3) TEN(4) TEN(5)
    TEN(6) TEN(7) TEN(8) TEN(9) TEN(10)
    virtual void setValue(float);
    virtual void slot111();
    virtual unsigned long query(int);
};

class ModuleTable {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5)
    virtual void invoke(int, int);
};

struct Modules {
    char pad0[0x0c];
    PositionSource* positionSource;
    TargetModule* target;
    ModuleTable* interpolator;
    char pad1[0x4c];
    PlayerSource* playerSource;
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct GlobalBase {
    char pad[0x3c];
};

class GlobalTable : public GlobalBase {
public:
    TEN(0) TEN(1) TEN(2) TEN(3) TEN(4) TEN(5)
    SLOT(60) SLOT(61) SLOT(62) SLOT(63) SLOT(64)
    virtual void interpolate(Vec3*, Vec3*, u8);
};

#undef TEN
#undef SLOT

struct DoubleHolder { double val; };

extern "C" {
extern GlobalTable* lbl_27_bss_5668;
extern float lbl_27_rodata_7CA0;
extern DoubleHolder lbl_27_rodata_7CA8;
int getPlayerNo__9ftManagerFi(ftManager*, int);
}

extern "C" void fn_27_387E84(
    void* arg0, int arg1, void* arg2, Accesser* accesser)
{
    u8* out = (u8*)arg0;
    Vec3 result = accesser->modules->positionSource->getPosition();
    Vec3 start;
    Vec3 end;

    if (*(int*)((char*)lbl_27_bss_5668 + 0x44) == 0x19) {
        ftManager* manager = g_ftManager;
        int entry = accesser->modules->playerSource->getEntry(0x10000000);
        int player = getPlayerNo__9ftManagerFi(manager, entry);
        out[9] = (u8)(arg1 + (((int)((unsigned long)player >> 31) + player) >> 1));
    } else {
        out[9] = (u8)arg1;
    }

    lbl_27_bss_5668->interpolate(&start, &end, out[9]);

    float t = (float)(out[8] + 1) / lbl_27_rodata_7CA0;

    result.x = start.x + t * (end.x - start.x);
    result.y = start.y;
    result.z = start.z;

    accesser->modules->positionSource->setPosition(&result);
    accesser->modules->target->setValue(result.z);

    unsigned long query = accesser->modules->target->query(0);
    if (query == 1) {
        accesser->modules->interpolator->invoke(0, 0);
    } else {
        accesser->modules->interpolator->invoke(2, 0);
    }
}