#include <nw4r/math/math_arithmetic.h>
#include <gf/gf_model.h>
#include <mt/mt_prng.h>
#include <revolution/os.h>
#pragma force_active on

extern "C" {
float getFrame__16gfModelAnimationFd(void* anim);
extern int lbl_82_data_0;
extern float lbl_82_rodata_0[];
}

#define ST_I(off) (*(int*)(self + (off)))
#define ST_F(off) (*(float*)(self + (off)))
#define DATA_W(off) (*(int*)(dbase + (off)))
#define RO(off) (rbase[(off) / 4])

extern "C" void fn_82_2F9C(char* self, float dt) {
    float scalar2;
    char* dbase = (char*)&lbl_82_data_0;
    float* rbase = lbl_82_rodata_0;
    int r;
    int frame;
    int x;
    char* obj;
    void* anim;
    float k90, v, nb4, q, lhs, rhs;

    switch (ST_I(0xFB0)) {
    case 0:
        goto case0;
    case 0x742:
    case 0x74D:
        goto st742;
    case 0x753:
        goto st753;
    case 0x759:
        goto st759;
    case 0x782:
        goto st782;
    case 0x79A:
        goto st79A;
    default:
        return;
    }

case0:
    ST_I(0xFAC) = DATA_W(0x300);
    ST_I(0xFB0) = 0x742;
    goto st742;

set74D:
    ST_I(0xFAC) = DATA_W(0x304);
    ST_I(0xFB0) = 0x74D;
    return;

st742:
    obj = *(char**)(self + 0x1DC);
    if (obj == 0) goto n742;
    anim = *(void**)(*(char**)(obj + 0x48));
    if (anim == 0) goto n742;
    frame = (int)getFrame__16gfModelAnimationFd(anim);
    if (frame >= 0x1C2 && frame < 0x5AA) {
        r = 0;
    } else if (frame >= 0x5AA && frame < 0x992) {
        r = 2;
    } else {
    n742:
        r = 1;
    }
    if (r != 1) goto set74D;
    goto st753;

set753:
    ST_I(0xFAC) = DATA_W(0x308);
    ST_I(0xFB0) = 0x753;
    return;

st753:
    obj = *(char**)(self + 0x1DC);
    if (obj == 0) goto n753;
    anim = *(void**)(*(char**)(obj + 0x48));
    if (anim == 0) goto n753;
    frame = (int)getFrame__16gfModelAnimationFd(anim);
    if (frame >= 0x1C2 && frame < 0x5AA) {
        r = 0;
    } else if (frame >= 0x5AA && frame < 0x992) {
        r = 2;
    } else {
    n753:
        r = 1;
    }
    if (r != 0) goto set753;
    goto st759;

set759:
    ST_I(0xFAC) = DATA_W(0x30C);
    ST_I(0xFB0) = 0x759;
    return;

st759:
    obj = *(char**)(self + 0x1DC);
    if (obj == 0) goto n759;
    anim = *(void**)(*(char**)(obj + 0x48));
    if (anim == 0) goto n759;
    frame = (int)getFrame__16gfModelAnimationFd(anim);
    x = frame + 0xC8;
    if (x >= 0x1C2 && x < 0x5AA) {
        r = 0;
    } else if (x >= 0x5AA && x < 0x992) {
        r = 2;
    } else {
    n759:
        r = 1;
    }
    if (r != 2) goto set759;
    if (randi(3) == 0) goto zeroVel;
    OSReport((const char*)(dbase + 0x318));
    goto st742;

zeroVel:
    float zero = RO(0x10);
    ST_F(0xFB4) = zero;
    ST_F(0xFB8) = zero;
    goto st782;

st782move:
    v = ST_F(0xFB8);
    k90 = RO(0x90);
    q = v / k90;
    nb4 = ST_F(0xFB4) + dt;
    float term = RO(0x94) * q;
    rhs = v * q + term * q;
    lhs = ST_F(0xFBC) - RO(0x98);
    ST_F(0xFB4) = nb4;
    if (lhs > rhs) {
        float limit = RO(0x9C);
        float value = v + k90 * dt;
        float diff = value - limit;
        ST_F(0xFB8) = nw4r::math::FSelect(diff, limit, value);
    } else {
        float value = v - k90 * dt;
        float diff = value - k90;
        ST_F(0xFB8) = nw4r::math::FSelect(diff, value, k90);
    }

end782:
    float limit782 = RO(0x98);
    float value782 = ST_F(0xFBC) - ST_F(0xFB8) * dt;
    float diff782 = value782 - limit782;
    ST_F(0xFBC) = nw4r::math::FSelect(diff782, value782, limit782);
    ST_I(0xFAC) = DATA_W(0x310);
    ST_I(0xFB0) = 0x782;
    return;

st782:
    if (ST_F(0xFB4) < RO(0xA0)) goto st782move;
    goto st79A;

then79A: {
    float k90, v;
    v = ST_F(0xFB8);
    k90 = RO(0x90);
    float ratio2 = v / k90;
    float term2 = RO(0x94) * ratio2;
    scalar2 = v * ratio2;
    float rhs2 = scalar2 + term2 * ratio2;
    if (-ST_F(0xFBC) > rhs2) {
        float limit = RO(0x9C);
        float value = v + k90 * dt;
        float diff = value - limit;
        ST_F(0xFB8) = nw4r::math::FSelect(diff, limit, value);
    } else {
        float value = v - k90 * dt;
        float diff = value - k90;
        ST_F(0xFB8) = nw4r::math::FSelect(diff, value, k90);
    }

}

end79A:
    float limit79A = RO(0x10);
    float value79A = ST_F(0xFBC) + ST_F(0xFB8) * dt;
    float diff79A = value79A - limit79A;
    ST_F(0xFBC) = nw4r::math::FSelect(diff79A, limit79A, value79A);
    ST_I(0xFAC) = DATA_W(0x314);
    ST_I(0xFB0) = 0x79A;
    return;

st79A:
    if (RO(0x10) > ST_F(0xFBC)) goto then79A;
    goto st742;
}
