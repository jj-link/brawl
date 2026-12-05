#include <types.h>
#include <mt/mt_prng.h>
#include <gf/gf_model.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#pragma force_active on

extern "C" {
extern u32 lbl_82_data_2F8[];
float getFrame__16gfModelAnimationFd(gfModelAnimation*, double);
}

static const float kPrefix[] = {
    4.203895392974451e-44f, 7.006492321624085e-45f, 1.3089970350265503f, 6.0f
};
static const float kZero[] = {0.0f, 10.0f, 7.0f, -1000.0f};
static const float kOne[] = {
    1.0f, 50.0f, -250.0f, 4.0f, 80.0f, -3.0f, -200.0f, -1.0f, 8.0f
};
static const float kChance[] = {0.29411766f};
static const float kTwo[] = {2.0f};

extern "C" void fn_82_1844(stMelee* self) {
    char* s = (char*)self;
    float pool = kPrefix[0];
    float r = randf() * kOne[0];
    int flag = !(r > *(float*)(*(char**)(s + 0x1d8) + 0x4c));
    *(int*)(s + 0xf1c) = flag;
    *(int*)(s + 0xf20) = (flag == 0) ? *(int*)(s + 0x1ec) : *(int*)(s + 0x1f0);

    int mode;
    char* holder = *(char**)(s + 0x1dc);
    if (holder != NULL) {
        gfModelAnimation* anim = **(gfModelAnimation***)(holder + 0x48);
        if (anim != NULL) {
            int frame = (int)getFrame__16gfModelAnimationFd(anim, r) + 300;
            if (frame >= 450 && frame < 1450)
                mode = 0;
            else if (frame >= 1450 && frame < 2450)
                mode = 2;
            else
                goto default_mode;
            goto done;
        }
    }

default_mode:
    mode = 1;
done:
    if (mode == 1) {
        *(int*)(s + 0xf24) = 0;
    } else {
        *(int*)(s + 0xf24) = !(randf() * kOne[0] > kChance[0]);
    }

    u32 max = lbl_82_data_2F8[*(int*)(s + 0xf24)];
    u32 motion = randi(max + 1);
    if (motion >= max)
        motion = max;
    *(u32*)(s + 0xf28) = motion;

    char* p5 = s + *(int*)(s + 0xf24) * 4;
    *(char**)(s + 0xf2c) = *(char**)(p5 + 0x1f4);
    *(int*)(s + 0xf30) = *(int*)(p5 + 0xf34);
    (*(grMadein**)(s + 0xf2c))->setMotion((u8)motion);
    (*(grMadein**)(s + 0xf2c))->startEntity();

    int duration = *(int*)(*(char**)(s + 0x1d8) + 0x74);
    *(float*)(s + 0xf18) = (float)duration;
    *(float*)(s + 0xf4c) = kZero[0];
    *(int*)(s + 0x1010) = 0;
    *(int*)(s + 0x1014) = 0;
    *(float*)(s + 0xf50) = kTwo[0];
}
