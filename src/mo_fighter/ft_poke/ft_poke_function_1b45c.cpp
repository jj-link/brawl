#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#pragma force_active on
#pragma force_active off

extern "C" {
extern const char lbl_116_data_6E04[];
extern const char lbl_116_data_2260[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    void*, unsigned long, unsigned long);
}

class PokeEnergyView : public soKineticEnergy {
public:
    float x;
    float y;
};

struct PokeHeader8 {
    int h0;
    int h1;
};

class PokeThing : public PokeHeader8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual unsigned int v49();
};

extern "C" int fn_116_1B45C(void*, void* accesser, void* arg2) {
    void* enumeration = *(void**)((char*)accesser + 0xD8);
    PokeThing* thing = *(PokeThing**)((char*)enumeration + 0x38);
    unsigned int result = thing->v49();

    if (result == 1) {
        unsigned int kind = *(unsigned int*)((char*)arg2 + 0x6C) & 0x1F;

        switch (kind) {
        case 4:
        case 11:
        case 12:
        case 18:
        case 20:
        case 22:
            break;

        default: {
            void* kinetic =
                *(void**)((char*)*(void**)((char*)accesser + 0xD8) + 0x7C);
            soKineticEnergy* energy =
                ((soKineticModule*)kinetic)->getEnergy(3);
            PokeEnergyView* view = (PokeEnergyView*)__dynamic_cast(
                energy, 0, lbl_116_data_6E04, lbl_116_data_2260, 1);
            Vec2f adjusted;
            Vec2f::copy(adjusted, view->getSpeed());
            float multiplier =
                getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                    accesser, 0xFBA, 0);
            int frameCount = *(int*)((char*)arg2 + 0x3C);
            adjusted.m_x -=
                frameCount * multiplier *
                *(float*)((char*)arg2 + 0x7C);
            view->x = adjusted.m_x;
            view->y = adjusted.m_y;
            return 1;
        }
        }
    }

    return 0;
}
