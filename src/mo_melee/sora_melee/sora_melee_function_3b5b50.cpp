#include <types.h>
#include <orch_helpers.h>
#include <mt/mt_common.h>
#include <so/so_value_accesser.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

struct Flags {
    unsigned char first:1, second:1, third:1, fourth:1;
    unsigned char fifth:1, sixth:1, seventh:1, eighth:1;
    unsigned char ninth:1, tenth:1, reserved:6;
};
struct InitParam {
    int arg1, arg2a, arg2b, arg2c;
    int m10, m14, m18, m1C;
    u32 x20, y24, z28;
    float f2C;
    int arg3, m34, m38, m3C, m40, m44, m48;
    Flags flags;
};
struct VtYBase { char pad[8]; };
class VtY : public VtYBase { public:
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
virtual void s55(); virtual void s56(float);
};
class VtC { public:
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5(int,int); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(int,float);
virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(int);
};
class VtB { public:
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5(); virtual void s6(int,nw4r::math::VEC3*,nw4r::math::VEC3*,int,int,float);
virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46();
virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(int);
};
class VtD { public:
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5(); virtual void* s6(int);
};
class VtE { public:
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(int,void*);
};

struct Modules {
    char pad0[4]; VtY* x4;
    char pad1[0x5c]; VtC* c64;
    char pad2[8]; VtE* e70;
    char pad3[8]; VtD* d7c;
    char pad4[8]; VtB* b88;
};
struct ModAcc { char pad[0xd8]; Modules* modules; };
struct Owner { char pad[0x60]; soModuleAccesser* mod; };
struct Traj { char pad0[5]; unsigned char flags; char pad1[2]; float f8,fC,f10,f14,f18,f1C; };

extern "C" {
void fn_27_1D8370(void*, const InitParam*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
extern char lbl_27_data_13840[];
extern char lbl_27_data_CDF8[];
}

static inline void subtract(register nw4r::math::VEC3* out, register const nw4r::math::VEC3* b,
                            register const nw4r::math::VEC3* a) {
    register f32 xy, rhs, lhs;
    asm { psq_l lhs, 0(b), 0, 0 }
    asm { psq_l rhs, 0(a), 0, 0 }
    asm { ps_sub xy, lhs, rhs }
    asm { psq_l lhs, 8(b), 1, 0 }
    asm { psq_l rhs, 8(a), 1, 0 }
    asm { ps_sub lhs, lhs, rhs }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st lhs, 8(out), 1, 0 }
}
#define init holder.value
extern "C" void fn_27_3B5B50(void* self, int arg1, int arg2, int arg3,
                             const nw4r::math::VEC3* a, const nw4r::math::VEC3* b) {
    float pool;
    double conversionBias;
    pool = -1.0f;
    pool = 0.0f;
    pool = 1.0f;
    pool = 20.0f;
    pool = 0.1f;
    pool = 4.0f;
    pool = 2.0f;
    conversionBias = 4503601774854144.0;
    pool = 57.295780181884766f;
    struct InitHolder { InitParam value; } holder;
    init.arg1=arg1; init.arg2a=arg2; init.arg2b=arg2; init.arg2c=arg2;
    init.m10=-1; init.m14=-1; init.m18=0; init.m1C=0;
    init.x20=*reinterpret_cast<const u32*>(a);
    init.y24=*reinterpret_cast<const u32*>(reinterpret_cast<const char*>(a)+4);
    init.z28=*reinterpret_cast<const u32*>(reinterpret_cast<const char*>(a)+8);
    init.f2C=0.0f; init.arg3=arg3;
    init.m34=0; init.m38=2; init.m3C=0x80; init.m40=0; init.m44=0x35f; init.m48=0;
    init.flags.first=1; init.flags.second=0; init.flags.third=0; init.flags.fourth=0;
    init.flags.fifth=1; init.flags.sixth=0; init.flags.seventh=0; init.flags.eighth=0;
    init.flags.ninth=0; init.flags.tenth=0;
    fn_27_1D8370(self,&init);

    Owner* owner=(Owner*)self;
    ((ModAcc*)owner->mod)->modules->x4->s56(1.0f);
    ((ModAcc*)owner->mod)->modules->b88->s50(1);
    ((ModAcc*)owner->mod)->modules->c64->s18(0x12000000);
    ((ModAcc*)owner->mod)->modules->c64->s13(0x11000001,b->x);
    ((ModAcc*)owner->mod)->modules->c64->s13(0x11000002,b->y);

    Traj* tr=(Traj*)__dynamic_cast(((ModAcc*)owner->mod)->modules->d7c->s6(2),0,lbl_27_data_13840,lbl_27_data_CDF8,0);
    if (tr) {
        nw4r::math::VEC3 difference;
        subtract(&difference, b, a);
        nw4r::math::VEC3 acceleration;
        acceleration.x=0.0f;
        acceleration.y=0.0f;
        acceleration.z=0.0f;
        float dy=difference.y;
        difference.y=0.0f;
        int gravity=soValueAccesser::getConstantInt(owner->mod,0x5dc0,0);
        float scale=1.0f/(float)gravity;
        difference *= scale;
        float threshold=soValueAccesser::getConstantFloat(owner->mod,0xfa0,0);
        float target;
        if ((float)(double)nw4r::ut::Abs(dy)<=threshold) {
            if (dy<=0.0f) target=b->y+threshold;
            else target=a->y+threshold;
        } else {
            if (dy<=0.0f) target=0.1f+a->y;
            else target=0.1f+b->y;
        }
        float g=(float)soValueAccesser::getConstantInt(owner->mod,0x5dc0,0);
        float k=(g*g)/(4.0f*(target-a->y));
        float negativeG=-g;
        float q=4.0f*k;
        float h=-(a->y-b->y);
        float disc=(negativeG*negativeG)-q*h;
        difference.y=(-negativeG+mtSqrtf(disc))/(2.0f*k);
        acceleration.y=-(difference.y*difference.y)/(2.0f*(target-a->y));
        tr->f8=difference.x;
        tr->fC=difference.y;
        tr->f10=difference.z;
        tr->f14=acceleration.x;
        tr->f18=acceleration.y;
        tr->f1C=acceleration.z;
        tr->flags|=0x80;
    }

    VtC* work=((ModAcc*)owner->mod)->modules->c64;
    int value=soValueAccesser::getConstantInt(owner->mod,0x5dc0,0);
    work->s5(value,0x10000005);
    nw4r::math::VEC3 zero;
    zero.x=0.0f; zero.y=0.0f; zero.z=0.0f;
    ((ModAcc*)owner->mod)->modules->b88->s6(0x01010004,(nw4r::math::VEC3*)b,&zero,0,-1,1.0f);
    ((ModAcc*)owner->mod)->modules->e70->s34(0,owner->mod);
}
