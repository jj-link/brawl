#pragma force_active on
#pragma pool_data on
#include <types.h>
#include <gf/gf_model.h>

// The constant-pool relocation to lbl_24_rodata_40 remains unmatched.
extern "C" {
void fn_800B753C(void*, float);
float getFrame__16gfModelAnimationFd(gfModelAnimation*, double);
}

struct Obj {
    char pad[0x14];
    gfModelAnimation* anim;
};

struct S {
    char pad[0x54];
    Obj* obj;
    char pad58[0x8];
    float f60;
    float f64;
    char pad68[0xA];
    u8 b72;
    u8 b73;
    s32 t74;
    s32 state;
    s32 t7c;
};

extern "C" void fn_24_1A94(S* self, double frame) {
    switch (self->state) {
    case 0:
        break;
    case 1:
        self->t74 = 0;
        self->f60 = 0.0f;
        self->f64 = 0.0f;
        if (self->b73 == 1) {
            self->state = 0xF;
        } else {
            self->state = 2;
        }
        break;
    case 2:
        fn_800B753C(self->obj, 0.0f);
        self->obj->anim->setUpdateRate(1.0f);
        self->state = 3;
        self->t7c = 0;
        break;
    case 3:
        if (self->t7c >= 0x3A) {
            self->state = 4;
        }
        break;
    case 4:
        self->state = 5;
        self->f60 = 0.0f;
        self->f64 = 0.0f;
        self->t7c = 0;
        break;
    case 5: {
        s32 v = self->t7c;
        self->f60 = (float)v / 70.0f;
        self->f64 = (float)v / 70.0f;
        if (v >= 0x46) {
            self->state = 6;
        }
        break;
    }
    case 6:
        self->state = 7;
        self->f60 = 1.0f;
        self->f64 = 1.0f;
        break;
    case 7:
        if (250.0f <= getFrame__16gfModelAnimationFd(self->obj->anim, frame)) {
            self->obj->anim->setUpdateRate(0.0f);
            self->state = 8;
        }
        break;
    case 8:
        self->state = 9;
        break;
    case 9:
        self->state = 0xA;
        self->t7c = 0;
        break;
    case 0xA:
        if (self->t74 >= 0x3C0) {
            self->b72 = 1;
            self->state = 0xB;
        }
        break;
    case 0xB:
        self->state = 0xC;
        break;
    case 0xC:
        fn_800B753C(self->obj, 261.0f);
        self->obj->anim->setUpdateRate(1.0f);
        self->state = 0xD;
        break;
    case 0xD:
        if (280.0f <= getFrame__16gfModelAnimationFd(self->obj->anim, frame)) {
            self->state = 0xE;
        }
        break;
    case 0xE:
        self->obj->anim->setUpdateRate(0.0f);
        self->state = 0x12;
        break;
    case 0xF:
        fn_800B753C(self->obj, 0.0f);
        self->obj->anim->setUpdateRate(1.0f);
        self->state = 0x10;
        self->t7c = 0;
        break;
    case 0x10:
        break;
    case 0x11:
        self->state = 0x12;
        break;
    case 0x12:
        break;
    case 0x13:
        break;
    }
    self->t7c++;
    self->t74++;
}
