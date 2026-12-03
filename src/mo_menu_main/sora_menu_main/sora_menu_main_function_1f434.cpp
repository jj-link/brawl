#include <mu/mu_msg.h>
#include <gf/gf_pad_system.h>
#pragma force_active on

struct Class_728_base { char pad[0x3c]; };
class Class_728 : public Class_728_base {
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
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void fn_2_36914();
    virtual void fn_2_36908();
    virtual void fn_2_361C4(int, int);
};

class ArgObj {
public:
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13(int, int);
    char pad[0xe0];
    int e4;
};

struct Owner {
    char pad0[0x1a4];
    MuObject* a4;
    MuObject* a8;
    MuObject* ac;
    char pad1[0xc];
    MuObject* bc;
};

struct Entry {
    int w0;
    int w4;
    char pad[0x2f8];
};

struct Menu {
    char pad0[0x42];
    short f42;
    char pad44[0x5F0];
    int f634;
    int f638;
    char pad63c[0x10];
    Owner* f64c;
    char pad650[4];
    void* f654;
    Class_728* f658;
    char pad65c[8];
    int f664;
    char pad668[4];
    MuMsg* f66c;
    signed char f670;
    char pad671[3];
    int f674;
    int f678;
    char pad67c[4];
    int f680;
    int f684;
    int f688;
    int f68c;
    int f690;
    char pad694[0x14];
    void* f6a8;
    Entry* f6ac;
};

extern "C" {
int fn_800557D8();
void fn_800557C0();
void fn_8005A0E4(int);
void fn_18_17B0(Menu*, int, int, float);
void fn_2_20FEC(Menu*);
void fn_800B330C(void*, void*, int);
void fn_800B5854(void*, int, int, int, int);
void fn_8006BAB0(int*, int, int, int);
void fn_80073F84(void*, int);
void fn_80078990(void*);
}

extern char lbl_2_data_2898[];
extern char lbl_2_data_28C0[];
extern float lbl_2_rodata_920[];
extern int lbl_16_data_28;
extern void* lbl_805A01D8;
extern void* g_sndSystem;
extern gfPadSystem* g_gfPadSystem;

static void fn_2_pooldummy(float* p) {
    p[0] = 0.0625f;
    p[1] = 0.05f;
    p[2] = 49.0f;
    p[3] = 0.125f;
}

extern "C" void fn_2_1F434(Menu* self, ArgObj* arg1, unsigned int arg2) {
    int buf[4];
    { float t0 = 0.0625f, t1 = 0.05f, t2 = 49.0f, t3 = 0.125f; (void)t0; (void)t1; (void)t2; (void)t3; }
    self->f654 = arg1;
    self->f664 = 0;
    self->f42 = 0;
    self->f670 = 0;
    self->f674 = 0;
    self->f678 = -1;
    self->f684 = 0;
    self->f688 = 0;
    self->f68c = 0;
    self->f690 = 0;
    self->f680 = -1;
    if (arg2 == 6) {
        self->f638 = 6;
    } else {
        self->f638 = 0xB;
        if (fn_800557D8() != 0) {
            fn_8005A0E4(0x2E);
        }
    }
    fn_800557C0();
    self->f658->fn_2_361C4(0x22, 0);
    self->f634 = self->f638;
    arg1->m13(arg1->e4, (int)self->f64c->bc->m_sceneModel);
    arg1->m13(arg1->e4, (int)self->f64c->a4->m_sceneModel);
    arg1->m13(arg1->e4, (int)self->f64c->a8->m_sceneModel);
    arg1->m13(arg1->e4, (int)self->f64c->ac->m_sceneModel);
    fn_18_17B0(self, 0x6F, 4, 1.0f);
    fn_800B330C(self->f64c->bc, lbl_2_data_2898, 0);
    fn_800B5854(self->f64c->a4, 0, 2, 0, 0);
    self->f64c->a4->setFrameVisible(2.0f);
    fn_800B330C(self->f64c->a4, lbl_2_data_28C0, 1);
    fn_800B5854(self->f64c->a8, 0, 2, 0, 0);
    self->f64c->a8->setFrameVisible(2.0f);
    fn_800B330C(self->f64c->a8, lbl_2_data_28C0 + 0x14, 1);
    fn_800B5854(self->f64c->ac, 0, 0x16, 0, 0);
    fn_800B5854(self->f64c->ac, 0, 1, 1, 0);
    self->f64c->ac->setFrameVisible(2.0f);
    g_gfPadSystem->getSysPadStatus(0xF0, (gfPadStatus*)self);
    fn_2_20FEC(self);
    self->f66c->printIndex(5, self->f6ac[self->f68c].w0, self->f6a8);
    Entry* e = &self->f6ac[self->f68c];
    float f;
    switch (e->w4) {
    case 20:
        f = 21.0f;
        break;
    case 21:
        f = 50.0f;
        break;
    case 22:
        f = 22.0f;
        break;
    case 23:
        f = 23.0f;
        break;
    default:
        f = 1.0f + (float)(unsigned int)e->w4;
        break;
    }
    fn_18_17B0(self, 0x6A, 4, f);
    unsigned int r31 = (unsigned int)self->f690 + 1;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    if (r31 >= 100) {
        fn_8006BAB0(buf, lbl_16_data_28, r31 / 100, 1);
    }
    if (r31 >= 10) {
        fn_8006BAB0(buf, lbl_16_data_28, (r31 % 100) / 10, 1);
    }
    fn_8006BAB0(buf, lbl_16_data_28, r31 % 10, 1);
    self->f66c->printf(6, (const char*)buf);
    fn_80073F84(g_sndSystem, 0x1E);
    fn_80078990(lbl_805A01D8);
}
