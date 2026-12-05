#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resnode.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <string.h>
#include <stdio.h>

#pragma force_active on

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
    virtual void slot13(void*);
};

struct Name {
    char str[17];
};

struct Context {
    char pad0[0x1bc];
    int count;
    char pad1[0x1264];
    int visible;
    int target;
    char pad2[8];
    float current;
    char pad3[0xc];
    int timer;
    char pad4[0x12c];
    MuObject* object;
    Object_vptr_0* scene;
    char pad5[0x304];
    nw4r::g3d::ResNode node1;
    nw4r::g3d::ResNode node2;
};

extern "C" {
extern char lbl_40_data_17EF4[];
extern int lbl_40_data_17FF4;
extern char lbl_40_data_18440[];
extern float lbl_40_rodata_A58[];

void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

static inline void smooth(float target, float& value, float factor, float epsilon) {
    float delta = target - value;
    delta = factor * delta;
    value = value + delta;
    if (nw4r::math::FAbs(delta) < epsilon) {
        value = target;
    }
}

void fn_40_4688C(Context* self) {
    static const int stageOrder[] = {
        0, 1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16,
        19, 20, 21, 22, 24, 25, 4, 26, 27, 28, -1, -1, -1, -1, 35, 36,
        37, 38, 39, 23, -1, 40, -1, 41, 42, 43
    };
    (void)0.0f;
    (void)0.083333336f;
    (void)0.055555556f;
    (void)1.0f;
    (void)255.0f;
    (void)0.1f;
    (void)0.5f;
    (void)0.00001f;
    (void)-33.4f;
    (void)35.4f;
    (void)-2.0f;
    (void)4503601774854144.0;
    int n = self->timer - 1;
    self->timer = n & ((-n & ~n) >> 31);
    self->scene->slot13(self->object->m_sceneModel);

    if (self->count > 3) {
        Name a;
        Name d;
        Name b;
        a.str[0] = 0;
        strcat(a.str, lbl_40_data_17EF4);
        b = a;
        sprintf(b.str + strlen(b.str), lbl_40_data_18440, lbl_40_data_17FF4);
        d = b;
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->scene, self->object->m_sceneModel, d.str);

        float target = static_cast<float>(self->target);
        float delta = 0.1f * (target - self->current);
        self->current = self->current + delta;
        if (nw4r::math::FAbs(delta) < 0.00001f) {
            self->current = target;
        }

        float count = (float)self->count;
        float lower = -33.4f;
        float y = 35.4f * (-self->current / count);
        float test = y - lower;
        float first = nw4r::math::FSelect(test, y, lower);
        Vec3f v1(0.0f, first, 0.0f);
        self->node1.SetTranslate(v1.m_x, v1.m_y, v1.m_z);

        int num = self->count < 3 ? self->count : 3;
        float upper = -2.0f;
        float end = 35.4f * (-(self->current + (float)num) / count);
        float endTest = end - upper;
        float second = nw4r::math::FSelect(endTest, upper, end) - first;
        Vec3f v2(0.0f, second, 0.0f);
        self->node2.SetTranslate(v2.m_x, v2.m_y, v2.m_z);

        self->object->setFrameVisible((float)(int)(self->visible == 1));
    }
}
}
