#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

struct Target {
    char pad[0x60];
    Vec3f position;
};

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
    virtual bool slot138(int, Vec3f*);
    virtual u32 slot139();
    virtual u32 slot140();

    char pad40[0x154 - 0x40];
    float f154;
    char pad158[0x160 - 0x158];
    u8* state;
    char pad164[0x174 - 0x164];
    Vec3f* position;
    Target* target;
    char pad17c[0x18c - 0x17c];
    float f18c;
    char pad190[4];
    float f194;
    char pad198[0x1b0 - 0x198];
    int f1b0;
};

extern "C" const float lbl_70_rodata_48[];
extern "C" void fn_8003DE70(Vec3f*);
extern "C" float fn_80162540(float, float);

extern "C" void fn_70_3468(Object_vptr_3c* self) {
    const float* c = lbl_70_rodata_48;
    Vec3f dir1, dir2, target, dir3, tmp1, tmp2, tmp3;

    self->slot121();
    if (*self->state == 1) {
        if (self->slot139() == 1) {
            {
                register const Vec3f* rhs = self->position;
                register const Vec3f* lhs = &self->target->position;
                register Vec3f* out = &tmp1;
                register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
                asm { psq_l lhsXY, 0(lhs), 0, 0 }
                asm { psq_l rhsXY, 0(rhs), 0, 0 }
                asm { psq_l lhsZ, 8(lhs), 1, 0 }
                asm { psq_l rhsZ, 8(rhs), 1, 0 }
                asm { ps_sub xy, lhsXY, rhsXY }
                asm { ps_sub z, lhsZ, rhsZ }
                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
            }
            dir1 = tmp1;
            fn_8003DE70(&dir1);
            float z = dir1.m_z;
            float x = dir1.m_x;
            self->f18c = c[14] * fn_80162540(x, z);
        } else if (self->slot140() == 1) {
            {
                register const Vec3f* rhs = self->position;
                register const Vec3f* lhs = &self->target->position;
                register Vec3f* out = &tmp2;
                register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
                asm { psq_l lhsXY, 0(lhs), 0, 0 }
                asm { psq_l rhsXY, 0(rhs), 0, 0 }
                asm { psq_l lhsZ, 8(lhs), 1, 0 }
                asm { psq_l rhsZ, 8(rhs), 1, 0 }
                asm { ps_sub xy, lhsXY, rhsXY }
                asm { ps_sub z, lhsZ, rhsZ }
                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
            }
            dir2 = tmp2;
            fn_8003DE70(&dir2);
            float z = dir2.m_z;
            float x = dir2.m_x;
            self->f194 = c[14] * fn_80162540(x, z);
        }
    } else if (self->slot140() == 1) {
        if (self->f1b0 != -1 && !self->slot138(self->f1b0, &target)) {
            self->f1b0 = -1;
        }
        if (c[0] == self->f154 && self->f1b0 == -1) {
            int index = (int)(c[13] * randf());
            self->f1b0 = index;
            if (!self->slot138(index, &target)) {
                self->f1b0 = -1;
            }
        }
        if (self->f1b0 != -1) {
            {
                register const Vec3f* lhs = &target;
                register const Vec3f* rhs = self->position;
                register Vec3f* out = &tmp3;
                register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy, z;
                asm { psq_l lhsXY, 0(lhs), 0, 0 }
                asm { psq_l rhsXY, 0(rhs), 0, 0 }
                asm { psq_l lhsZ, 8(lhs), 1, 0 }
                asm { psq_l rhsZ, 8(rhs), 1, 0 }
                asm { ps_sub xy, lhsXY, rhsXY }
                asm { ps_sub z, lhsZ, rhsZ }
                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
            }
            dir3 = tmp3;
            fn_8003DE70(&dir3);
            float z = dir3.m_z;
            float x = dir3.m_x;
            self->f194 = c[14] * fn_80162540(x, z);
        }
    }
}
