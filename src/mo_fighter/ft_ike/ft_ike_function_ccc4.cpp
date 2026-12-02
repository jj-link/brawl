#include <ft/ft_common_data_accesser.h>
#pragma force_active on

struct Vec2 {
    float x;
    float y;
};

#define VS8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
#define VS10(p) VS8(p) virtual void p##8(); virtual void p##9();

struct KindPrefix {
    char pad[0x3C];
};

struct KindSlots : KindPrefix {
    VS10(a) VS10(b) VS10(c) VS10(d) VS10(e) VS10(f) VS10(g) VS10(h) VS10(i) VS10(j)
    VS10(k) VS10(l) VS10(m) VS10(n) VS10(o) VS10(p) VS10(q) VS10(r)
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int getKind();
};

struct StatusSlots {
    VS10(a)
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int getStatusKind();
};

struct ModuleSlot5C {
    VS10(a)
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void slot18();
};

struct KineticSlots {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void* getEnergy(int);
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual Vec2 speed(const short&);
};

struct WorkSlots {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int getInt(unsigned int);
    virtual void set(int, unsigned int);
    VS10(a)
    virtual void s16();
    virtual bool isFlag(unsigned int);
    virtual void s18();
    virtual void offFlag(unsigned int);
};

struct EnergySlots {
    virtual void s0();
    virtual void s1();
    virtual Vec2 getSpeed();
    virtual void s3();
    virtual void s4();
    virtual void reset(int, const Vec2*, const float*, void*);
};

struct ResetKind {
    int value;
    ResetKind(int v) : value(v) {}
    operator int() const { return value; }
};

struct SituationSlots {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int getSituation();
};

template <class T>
inline T* module(void* a, int offset) {
    return *(T**)(*(char**)((char*)a + 0xD8) + offset);
}

extern "C" {
extern const float lbl_119_rodata_38[];
extern const char lbl_119_data_6D0[];
extern const char lbl_119_data_1E14[];
extern const char lbl_119_data_5D44[];
extern const char lbl_119_data_5D90[];
extern const char lbl_119_data_1374[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* __memcpy(void*, const void*, unsigned long);
float* fn_119_8F00(float*, float, float, float);
void fn_119_B6CC(void*, const Vec2*);
void fn_27_15CF5C(void*, float);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(void*, unsigned int, unsigned int);
}

extern "C" void fn_119_CCC4(void*, void* accesser) {
    const float* constants = lbl_119_rodata_38;
    int mask = 1;
    module<ModuleSlot5C>(accesser, 0x5C)->slot18();
    Vec2 summed;
    Vec2 sum = module<KineticSlots>(accesser, 0x7C)->speed(mask);
    __memcpy(&summed, &sum, sizeof(summed));

    switch (module<StatusSlots>(accesser, 0x70)->getStatusKind()) {
    case 0x114: {
        WorkSlots* work = module<WorkSlots>(accesser, 0x64);
        SituationSlots* situation = module<SituationSlots>(accesser, 0x14);
        int flag = work->getInt(0x20000000);
        int sit = situation->getSituation();
        if (sit != flag) {
            void* obj = __dynamic_cast(*(void**)((char*)accesser + 8), 0x3C,
                                       lbl_119_data_6D0, lbl_119_data_1E14, mask);
            int kind = ((KindSlots*)obj)->getKind();
            void* param = g_ftCommonDataAccesser.getParam((ftKind)kind);
            void* energy = __dynamic_cast(
                module<KineticSlots>(accesser, 0x7C)->getEnergy(2), 0,
                lbl_119_data_5D44, lbl_119_data_1374, mask);
            if (module<SituationSlots>(accesser, 0x14)->getSituation() == 0) {
                Vec2 first;
                first.x = summed.x;
                float zero = constants[0];
                first.y = zero;
                float rot[3];
                float* r = fn_119_8F00(rot, zero, zero, zero);
                ((EnergySlots*)energy)->reset(0x0B, &first, r, accesser);
                module<WorkSlots>(accesser, 0x64)->set(0, 0x20000000);
            } else {
                Vec2 second;
                second.x = summed.x;
                float zero = constants[0];
                second.y = zero;
                float rot2[3];
                float* r2 = fn_119_8F00(rot2, zero, zero, zero);
                ((EnergySlots*)energy)->reset(0, &second, r2, accesser);
                module<WorkSlots>(accesser, 0x64)->set(2, 0x20000000);
            }
            float scale = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(accesser, 0xFB3, 0);
            float value = *(float*)((char*)param + 0x74) * scale;
            fn_27_15CF5C(energy, value);
            Vec2 sp;
            sp.x = *(float*)((char*)param + 0x7C);
            sp.y = constants[1];
            fn_119_B6CC((char*)energy + 0x18, &sp);
            *((unsigned char*)energy + 5) |= 0x80;
        }
        break;
    }
    case 0x11E: {
        if (module<WorkSlots>(accesser, 0x64)->isFlag(0x22000011)) {
            if (module<WorkSlots>(accesser, 0x64)->isFlag(0x22000014)) {
                void* e = __dynamic_cast(
                    module<KineticSlots>(accesser, 0x7C)->getEnergy(0), 0,
                    lbl_119_data_5D90, lbl_119_data_1374, mask);
                float f31 = constants[2];
                Vec2 v = ((EnergySlots*)e)->getSpeed();
                if (v.y > constants[0]) {
                    f31 = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(accesser, 0xFB2, 0);
                }
                *(float*)((char*)e + 0x40) = f31;
            }
        }
        if (module<WorkSlots>(accesser, 0x64)->isFlag(0x22000012)) {
            void* obj = __dynamic_cast(*(void**)((char*)accesser + 8), 0x3C,
                                       lbl_119_data_6D0, lbl_119_data_1E14, mask);
            int kind = ((KindSlots*)obj)->getKind();
            void* param = g_ftCommonDataAccesser.getParam((ftKind)kind);
            void* energy = __dynamic_cast(
                module<KineticSlots>(accesser, 0x7C)->getEnergy(2), 0,
                lbl_119_data_5D44, lbl_119_data_1374, mask);
            int rk = 0;
            float zero = constants[0];
            Vec2 z;
            z.x = zero;
            z.y = zero;
            float rot[3];
            float* r = fn_119_8F00(rot, zero, zero, zero);
            ((EnergySlots*)energy)->reset(rk++, &z, r, accesser);
            float scale = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(accesser, 0xFB3, 0);
            float value = *(float*)((char*)param + 0x74) * scale;
            fn_27_15CF5C(energy, value);
            Vec2 sp;
            sp.x = *(float*)((char*)param + 0x7C);
            sp.y = constants[1];
            fn_119_B6CC((char*)energy + 0x18, &sp);
            *((unsigned char*)energy + 5) |= 0x80;
            module<WorkSlots>(accesser, 0x64)->offFlag(0x22000012);
        }
        break;
    }
    }
}