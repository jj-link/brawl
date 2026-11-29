#include <cm/cm_controller_ai.h>
#include <gm/gm_global.h>
#include <if/if_mngr.h>
#include <types.h>
#pragma force_active on

extern "C" {
    int fn_27_2480CC(int);
    void fn_27_24E1D4(void*);
    void fn_800DCDD4(IfMngr*, int, int, float);
}

#pragma pool_fp_consts off

#define D(n) virtual void d##n();
#define D10(n) D(n##0) D(n##1) D(n##2) D(n##3) D(n##4) \
               D(n##5) D(n##6) D(n##7) D(n##8) D(n##9)

struct ObjectBase {
    char pad[0x3c];
};

struct Object : ObjectBase {
    D10(0) D10(1) D10(2) D10(3) D10(4)
    D10(5) D10(6) D10(7) D10(8) D10(9)
    D10(10) D10(11) D10(12) D10(13) D10(14)
    D(150) D(151) D(152) D(153) D(154) D(155) D(156) D(157)
    virtual void enable(int);
    D(159) D(160) D(161)
    virtual void setValue(int, float);
    virtual void setOtherValue(float);
};

struct Record {
    char data[0xe0];
};

extern "C" Object* lbl_27_bss_5668;

#define BYTE(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define WORD(p, o) (*(u32*)((char*)(p) + (o)))
#define PTR(p, o) (*(void**)((char*)(p) + (o)))
#define SCORE(p, i) WORD(&((Record*)(p))[i], 0x16e0)

extern "C" void fn_27_24F0A0(void* self) {
    gmGlobalModeMelee* settings = g_GameGlobal->m_modeMelee;
    if (settings != 0) {
        Object* object = lbl_27_bss_5668;
        if (object != 0) {
            gmGlobalRecord* records = g_GameGlobal->m_record;
            if (records != 0) {
                float values[3];
                float unused0 = 0.0f;
                float unused1 = 1.0f;
                float unused2 = 60.0f;
                double unused3 = 4503599627370496.0;

                values[2] = 0.0f;
                values[1] = 0.0f;
                BYTE(g_cmAIController, 0x94) &= ~0x10;
                values[0] = 0.0f;
                object->enable(1);
                BYTE(self, 0x124) = 1;

                if (BYTE(settings, 0x63)) {
                    unsigned int score = SCORE(records,
                        fn_27_2480CC(BYTE(PTR(self, 0xd0), 0x5a)));
                    values[0] = (float)score / 10;
                    object->setValue(0, values[0]);
                } else if (BYTE(settings, 0x64)) {
                    unsigned int kind = (BYTE(settings, 8) >> 2) & 0x3f;
                    if (kind == 9) {
                        values[0] = (float)WORD(records, 0x34e0) / 10;
                        object->setOtherValue(values[0]);
                    } else if (kind == 0x12) {
                        values[0] = (float)WORD(records, 0x3550) / 10;
                        object->setOtherValue(values[0]);
                    }
                } else {
                    unsigned int a;
                    unsigned int b;
                    b = WORD(settings, 0x74);
                    a = WORD(settings, 0x70);
                    if (a > b)
                        values[0] = (float)a / 10;
                    else
                        values[0] = (float)b / 10;

                    {
                        unsigned int c;
                        unsigned int d;
                        d = WORD(settings, 0x7c);
                        c = WORD(settings, 0x78);
                        if (c > d)
                            values[1] = (float)c / 10;
                        else
                            values[1] = (float)d / 10;
                    }

                    if (!((BYTE(settings, 0xd6) >> 7) & 1))
                        values[0] = -1;
                    if (!((BYTE(settings, 0x132) >> 7) & 1))
                        values[1] = -1;

                    if (values[0] > values[1])
                        values[2] = values[0];
                    else
                        values[2] = values[1];

                    int index1 = fn_27_2480CC(BYTE(settings, 0x98));
                    int index2 = fn_27_2480CC(BYTE(settings, 0xf4));
                    if (index1 != index2) {
                        unsigned int score = SCORE(records, index1);
                        if (10 * values[0] < (float)score)
                            values[0] = (float)score / 10;
                        score = SCORE(records, index2);
                        if (10 * values[1] < (float)score)
                            values[1] = (float)score / 10;
                    } else {
                        unsigned int score = SCORE(records, index1);
                        if (10 * values[2] > (float)score) {
                            values[0] = values[2];
                            values[1] = values[2];
                        } else {
                            values[0] = (float)score / 10;
                            values[1] = (float)SCORE(records, index2) / 10;
                        }
                    }

                    if (!((BYTE(settings, 0xd6) >> 7) & 1))
                        values[0] = -1;
                    if (!((BYTE(settings, 0x132) >> 7) & 1))
                        values[1] = -1;

                    object->setValue(0, values[0]);
                    object->setValue(1, values[1]);

                    int state1 = WORD(settings, 0x68);
                    int state2 = WORD(settings, 0x6c);
                    int mode = (int)object;
                    if (state1 == 0 && state2 == 0)
                        mode = 0;
                    if (state1 == 1 && state2 == 0)
                        mode = 1;
                    if (state1 == 0 && state2 == 1)
                        mode = 2;
                    if (state1 == 1 && state2 == 1)
                        mode = 3;

                    switch (mode) {
                    case 0:
                        break;
                    case 1:
                        fn_800DCDD4(g_IfMngr, 0, 0,
                                    (float)WORD(settings, 0x70) / 10);
                        break;
                    case 2:
                        fn_800DCDD4(g_IfMngr, 0, 0,
                                    (float)WORD(settings, 0x70) / 10);
                        fn_800DCDD4(g_IfMngr, 1, 1,
                                    (float)WORD(settings, 0x78) / 10);
                        break;
                    case 3:
                        fn_800DCDD4(g_IfMngr, 0, 0,
                                    (float)WORD(settings, 0x70) / 10);
                        fn_800DCDD4(g_IfMngr, 1, 1,
                                    (float)WORD(settings, 0x78) / 10);
                        fn_800DCDD4(g_IfMngr, 2, 0,
                                    (float)WORD(settings, 0x74) / 10);
                        break;
                    }
                }
                fn_27_24E1D4(self);
            }
        }
    }
}
