#include <so/so_value_accesser.h>
#include <so/effect/so_effect_module_impl.h>
#pragma force_active on

extern float lbl_27_rodata_2380;
extern float lbl_27_rodata_2384;

struct Work {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual int slot4(unsigned int);
    virtual void slot5(int, unsigned int);
    virtual void d6();
    virtual void slot7(unsigned int);
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16();
    virtual int slot17(unsigned int);
};

struct Motion {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6();
    virtual void slot7(void*, float);
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44();
    virtual int slot45(int);
    virtual void slot46(int, float);
};

struct Sound {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4();
    virtual void slot5(int, int, int, int);
};

struct Ctrl {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34();
    virtual void slot35(int, int, float);
    virtual void d36();
    virtual int slot37(int);
};

struct Misc {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
    virtual void d52(); virtual void d53(); virtual void d54();
    virtual void slot55(int, int, int, int);
};

struct Eff {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void slot8(int, int, float*, float*, float*, float*, int, int, float);
};

struct Modules {
    char p0[0x8];
    Motion* motion;      /* 0x08 */
    char p1[0x44];
    Sound* sound;        /* 0x50 */
    char p2[0x8];
    Misc* m5c;           /* 0x5c */
    char p3[0x4];
    Work* work;          /* 0x64 */
    char p4[0x20];
    soEffectModule* eff;            /* 0x88 */
    char p5[0x1c];
    Ctrl* ctrl;          /* 0xa8 */
};

struct Acc {
    char pad[0xd8];
    Modules* m;          /* 0xd8 */
};


extern "C" void fn_27_17C9A8(void* unused, Acc* a) {
    switch (a->m->work->slot4(0x2000000C)) {
    case 1: {
        int z = 0;
        int count = a->m->work->slot4(0x2000000D);
        if (a->m->work->slot17(0x22000014) != 0) {
            count = a->m->work->slot4(0x2000000D);
            if (count >= soValueAccesser::getConstantInt((soModuleAccesser*)a, 0x5A61, 0)) {
                if (a->m->motion->slot45(1) != -1) {
                    a->m->motion->slot46(1, lbl_27_rodata_2384);
                } else {
                    a->m->motion->slot7(a->m, lbl_27_rodata_2384);
                }
                a->m->work->slot5(2, 0x2000000C);
            }
        }

        int frames = a->m->work->slot4(0x2000000E);
        a->m->work->slot5(frames - 1, 0x2000000E);
        if (frames - 1 <= 0) {
            a->m->work->slot5(soValueAccesser::getConstantInt((soModuleAccesser*)a, 0x5A62, 0), 0x2000000E);
            a->m->work->slot7(0x2000000D);
            if (a->m->ctrl->slot37(0) == 0) {
                a->m->sound->slot5(0x1FA2, 0, 0, 0);
            } else {
                a->m->ctrl->slot35(0, 0, lbl_27_rodata_2380);
                a->m->m5c->slot55(0, 0, 0, -1);
                unsigned int u = (unsigned int)count;
                int sign = (int)(u >> 31);
                int parity = ((count & 1) ^ sign) - sign;
                if (parity == 0) {
                    float scale = lbl_27_rodata_2384;
                    Vec3f v[4];
                    v[0].m_x = lbl_27_rodata_2380;
                    v[0].m_y = lbl_27_rodata_2380;
                    v[0].m_z = lbl_27_rodata_2380;
                    v[1].m_x = lbl_27_rodata_2380;
                    v[1].m_y = lbl_27_rodata_2380;
                    v[1].m_z = lbl_27_rodata_2380;
                    v[2].m_x = lbl_27_rodata_2380;
                    v[2].m_y = lbl_27_rodata_2380;
                    v[2].m_z = lbl_27_rodata_2380;
                    v[3].m_x = lbl_27_rodata_2380;
                    v[3].m_y = lbl_27_rodata_2380;
                    v[3].m_z = lbl_27_rodata_2380;
                    a->m->eff->req((EfID)0xA, 0, &v[3], &v[2], 1.0f, &v[1], &v[0], false, 0);
                }
            }
        }
        break;
    }
    default:
        break;
    }
}
