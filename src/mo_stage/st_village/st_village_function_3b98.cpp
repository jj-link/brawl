#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>

extern "C" const float lbl_70_rodata_48[];

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual void slot135();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual void slot139();
    virtual u32 slot140();
};

static inline Vec3f subA(const Vec3f* a, const Vec3f* b) {
    Vec3f r;
    Vec3fSub_v905145(&r, a, b);
    return r;
}

static inline bool nearZero(const float* k, float p) {
    unsigned int r = 0;
    float a = (float)(double)nw4r::ut::Abs(p);
    if (a < k[23])
        r = 1;
    return r;
}

static inline Vec3f sumPosition(const nw4r::math::VEC3* a, const nw4r::math::VEC3* b) {
    nw4r::math::VEC3 sum = *a + *b;
    return Vec3f(sum.x, sum.y, sum.z);
}

extern "C" void fn_70_3B98(char* arg) {
    const float* f = lbl_70_rodata_48;
    char* cb = arg + 0xd0;
    char* self = arg;
    if (cb != 0) {
        nw4r::g3d::ScnMdlSimple* model = *(nw4r::g3d::ScnMdlSimple**)(*(char**)(arg + 0x44));
        if (model != 0) {
            if (model->m_calcWorldCallBack == 0) {
                *(u32*)(cb + 0xc) = 0;
                **(u32**)(cb + 4) = *(u32*)(arg + 0xc4);
                *(u32*)(*(char**)(cb + 4) + 0x80) = *(u32*)(arg + 0x1ac);
                model->m_calcWorldCallBack = (nw4r::g3d::ICalcWorldCallBack*)cb;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = (short)**(u32**)(cb + 4);
            }
            nw4r::math::VEC3* src = *(nw4r::math::VEC3**)(self + 0x174);
            if (src != 0) {
                Vec3f d;
                register f32 baseXY, baseZ, offsetXY;
                register const nw4r::math::VEC3* base = src;
                register const char* offsets = self;
                nw4r::math::VEC3 sum;
                register nw4r::math::VEC3* out = &sum;
                asm { psq_l baseXY, 0(base), 0, 0 }
                asm { psq_l offsetXY, 0x17c(offsets), 0, 0 }
                asm { psq_l baseZ, 8(base), 1, 0 }
                asm { ps_add offsetXY, baseXY, offsetXY }
                asm { psq_l baseXY, 0x184(offsets), 1, 0 }
                asm { ps_add baseZ, baseZ, baseXY }
                asm { psq_st offsetXY, 0(out), 0, 0 }
                asm { psq_st baseZ, 8(out), 1, 0 }
                char* dst = *(char**)(cb + 4);
                *(nw4r::math::VEC3*)(dst + 8) = sum;
                dst = *(char**)(cb + 4);
                *(float*)(dst + 0x14) = *(float*)(self + 0x188);
                *(float*)(dst + 0x18) = *(float*)(self + 0x18c);
                *(float*)(dst + 0x1c) = *(float*)(self + 0x190);
                if (((Object_vptr_3c*)self)->slot140() == 1) {
                    register const char* rhs = *(char**)(cb + 4);
                    *(s32*)(cb + 8) = 2;
                    u32 small = 0;
                    register const char* lhs = self;
                    Vec3f diff;
                    register Vec3f* out = &diff;
                    register f32 leftXY, right, leftZ, diffXY;
                    asm { psq_l leftXY, 0x194(lhs), 0, 0 }
                    asm { psq_l right, 0x94(rhs), 0, 0 }
                    asm { psq_l leftZ, 0x19c(lhs), 1, 0 }
                    asm { ps_sub diffXY, leftXY, right }
                    asm { psq_l right, 0x9c(rhs), 1, 0 }
                    asm { ps_sub right, leftZ, right }
                    asm { psq_st diffXY, 0(out), 0, 0 }
                    asm { psq_st right, 8(out), 1, 0 }
                    d.m_x = diff.m_x;
                    d.m_y = diff.m_y;
                    d.m_z = diff.m_z;
                    if (nearZero(f, d.m_x) && nearZero(f, d.m_y) && nearZero(f, d.m_z)) {
                        small = 1;
                    }
                    if (small != 1) {
                        d.m_x *= f[24];
                        d.m_y *= f[24];
                        d.m_z *= f[24];
                        register char* data = *(char**)(cb + 4);
                        register const Vec3f* step = &d;
                        register f32 posXY, posZ, stepXY, stepZ;
                        asm { psq_l posXY, 0x94(data), 0, 0 }
                        asm { psq_l posZ, 0x9c(data), 1, 0 }
                        asm { psq_l stepXY, 0(step), 0, 0 }
                        asm { psq_l stepZ, 8(step), 1, 0 }
                        asm { ps_add stepXY, posXY, stepXY }
                        asm { ps_add posZ, posZ, stepZ }
                        asm { psq_st stepXY, 0x94(data), 0, 0 }
                        asm { psq_st posZ, 0x9c(data), 1, 0 }
                        if (*(float*)(data + 0x94) > f[25]) *(float*)(data + 0x94) = f[25];
                        dst = *(char**)(cb + 4);
                        if (*(float*)(dst + 0x94) < f[26]) *(float*)(dst + 0x94) = f[26];
                    }
                } else {
                    *(s32*)(cb + 8) = 1;
                }
            }
        }
    }
}
