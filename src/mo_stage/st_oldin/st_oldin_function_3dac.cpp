#include <types.h>
#include <gr/gr_madein.h>
#include <so/collision/so_collision_attack_part.h>

#pragma force_active on

struct Bits {
    struct A {
        u32 top : 9;
        u32 mask : 10;
        u32 type : 3;
        u32 flag : 1;
        u32 sound : 4;
        u32 low : 5;
    } a;

    struct B {
        u32 top : 13;
        u32 rest : 19;
    } b;

    struct C {
        u32 top : 16;
        u32 flag : 1;
        u32 mid : 2;
        u32 other : 8;
        u32 rest : 5;
    } c;

    u32 d;
};

struct Stage {
    char pad[0x214];
    grMadein* ground;
};

extern "C" void fn_53_3DAC(Stage* self) {
    (void)0.0f;
    (void)-100.0f;
    (void)-22.0f;
    (void)4.0f;
    (void)8.0f;
    (void)5.0f;
    (void)0.8f;
    (void)-2.0f;
    (void)14.0f;
    (void)2.5f;
    (void)11.0f;
    (void)6.5f;
    (void)6.0f;
    (void)1.0f;
    (void)-14.0f;
    (void)10.0f;
    (void)-1000.0f;
    (void)4503599627370496.0;
    (void)40.0f;
    (void)20.0f;
    (void)180.0f;
    (void)-320.0f;
    (void)320.0f;
    (void)150.0f;
    (void)100.0f;
    (void)-140.0f;
    (void)-40.0f;
    (void)140.0f;
    (void)120.0f;
    (void)455.0f;
    (void)0.5f;
    (void)0.75f;
    (void)-0.75f;
    (void)3.1415927f;
    (void)-1.0f;
    (void)-450.0f;
    (void)60.0f;
    (void)-200.0;
    (void)200.0f;
    (void)2.0f;
    (void)-10.0f;
    (void)-0.2f;
    (void)1.5707964f;
    (void)-1.5707964f;
    (void)0.7853982f;
    (void)0.98f;
    (void)0.1f;
    (void)-150.0f;
    (void)70.0f;
    (void)159.0f;
    (void)119.0f;
    (void)239.0f;
    (void)18.0f;

    Vec3f pos;
    pos.m_x = 200.0f;
    pos.m_y = 0.0f;
    pos.m_z = 0.0f;

    self->ground->setAttack(40.0f, &pos);
    soCollisionAttackData* a = self->ground->getOverwriteAttackData();
    Bits* bits = (Bits*)((char*)a + 0x30);

    bits->a.top = 0;
    a->m_power = 0;
    a->m_vector = 90;
    a->m_reactionEffect = 50;
    a->m_reactionFix = 100;
    a->m_reactionAdd = 80;
    a->m_size = 18.0f;
    a->m_offsetPos = pos;

    Bits::B b = bits->b;
    Bits::C c = bits->c;
    bits->a.low = 0;
    bits->a.type = 7;
    bits->a.mask = 1023;
    bits->a.flag = 0;
    bits->a.sound = 15;
    b.top = 0;
    bits->b = b;
    c.flag = 0;
    c.top = 60;
    c.mid = 3;
    c.other = 0;
    bits->c = c;
    bits->d |= 0x80000000;

    self->ground->setAttackPreset(grMadein::Attack_Overwrite);
}
