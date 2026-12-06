#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <gf/gf_model.h>

#pragma force_active on

extern "C" {
void fn_40_25270(void* self);
void fn_40_3BB24(void* self);
void fn_40_55BC(void* self, float* arg);
float getFrame__16gfModelAnimationFd(gfModelAnimation* anim);
void setFrame__16gfModelAnimationFd(gfModelAnimation* anim, double frame);
extern void* lbl_40_bss_15C;
extern float lbl_40_bss_2898;
extern float lbl_27_data_547E0;
extern float lbl_40_rodata_818[];
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(float f);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8(float f);
};

struct Sub {
    void* a;
    void* b;
    void* c;
    Object_vptr_0* vt;
};

struct AnimWrapper {
    gfModelAnimation* anim;
    Sub* sub;
};

struct Self {
    char pad0[0x48];
    AnimWrapper* wrap;
    char pad4C[0x150 - 0x4C];
    unsigned char f150;
    char pad151[0x1A8 - 0x151];
    float f1A8;
    float f1AC;
    unsigned char f1B0;
    char pad1B1[3];
    float f1B4;
    float f1B8;
    float f1BC;
    float f1C0;
};

extern "C" void fn_40_3B8F8(void* arg0) {
    Self* self = (Self*)arg0;
    float* k = lbl_40_rodata_818;

    fn_40_25270(self);
    if (self->f150 == 1) {
        float bound = (float)(double)nw4r::ut::Abs(self->f1B8);
        float b = self->f1B8;
        if (bound < self->f1A8) {
            self->f1B8 = k[1];
        } else if (b > self->f1A8) {
            self->f1B8 = b - self->f1A8;
        } else {
            self->f1B8 = b + self->f1A8;
        }

        float c = self->f1BC;
        if ((float)(double)nw4r::math::FAbs(c) - k[3] < self->f1A8) {
            self->f1BC = k[3];
        } else if (c > self->f1A8) {
            self->f1BC = c - self->f1A8;
        } else {
            self->f1BC = c + self->f1A8;
        }

        self->f1C0 = self->f1C0 - self->f1AC;
        fn_40_55BC(lbl_40_bss_15C, &self->f1B8);
        float s1 = self->f1A8 + k[4];
        float s2 = self->f1AC + k[5];
        self->f1A8 = s1;
        self->f1AC = s2;
    }

    fn_40_3BB24(self);
    if (self->f1B4 > lbl_40_bss_2898 && self->f1B0 == 0) {
        self->wrap->anim->setUpdateRate(lbl_27_data_547E0);
        self->wrap->sub->vt->slot8(lbl_27_data_547E0);
        self->f1B0 = 1;
    }

    if (self->f1B0 == 1) {
        float f = getFrame__16gfModelAnimationFd(self->wrap->anim);
        lbl_40_bss_2898 = f;
        if (self->f1B4 <= (float)(double)f) {
            self->wrap->anim->setUpdateRate(k[1]);
            self->wrap->sub->vt->slot8(k[1]);
            float cur = self->f1B4;
            lbl_40_bss_2898 = cur;
            setFrame__16gfModelAnimationFd(self->wrap->anim, cur);
            self->wrap->sub->vt->slot5(cur);
            self->f1B0 = 0;
        }
    }
}
