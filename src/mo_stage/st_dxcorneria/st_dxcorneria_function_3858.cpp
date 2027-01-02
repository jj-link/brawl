#include <types.h>
#pragma force_active on

struct Vec3f {
    f32 x, y, z;
};

struct AttackData {
    s32 damage;
    Vec3f position;
    f32 size;
    s32 angle;
    s32 growth;
    s32 fixedKnockback;
    s32 baseKnockback;
    char pad24[0xc];
    u32 field30a : 9;
    u32 field30b : 10;
    u32 field30c : 3;
    u32 field30d : 1;
    u32 field30e : 4;
    u32 field30f : 5;
    u32 field34a : 2;
    u32 field34b : 5;
    u32 field34c : 2;
    u32 field34d : 1;
    u32 field34e : 3;
    u32 field34f : 19;
    u32 field38a : 16;
    u32 field38b : 1;
    u32 field38c : 7;
    u32 field38d : 1;
    u32 field38e : 2;
    u32 field38f : 5;
    u32 field3c : 1;
};

struct GroundAttack {
    char pad0[0x28];
    s32 field28;
};

struct grMadein {
    char pad0[0x15c];
    GroundAttack* attack;
    char pad160[0x48];
    f32 field1a8;

    void setAttack(f32, Vec3f*);
    AttackData* getOverwriteAttackData();
};

extern Vec3f lbl_82_bss_18;
extern const f32 lbl_82_rodata_A8;
extern "C" void setAttack__8grMadeinFfP5Vec3f(grMadein*, Vec3f*, f32);

extern "C" void fn_82_3858(void*, grMadein* ground) {
    setAttack__8grMadeinFfP5Vec3f(ground, &lbl_82_bss_18, lbl_82_rodata_A8);
    ground->field1a8 = lbl_82_bss_18.x;
    AttackData* data = ground->getOverwriteAttackData();

    data->field30a = 0;
    data->damage = 6;
    data->angle = 10;
    data->growth = 25;
    data->fixedKnockback = 0;
    data->baseKnockback = 10;
    data->size = lbl_82_rodata_A8;
    data->position.x = lbl_82_bss_18.x;
    data->position.y = lbl_82_bss_18.y;
    data->position.z = lbl_82_bss_18.z;
    data->field30f = 0;
    data->field30c = 7;
    data->field30b = 0x3ff;
    data->field30d = 0;
    data->field34c = 0;
    data->field34a = 0;
    data->field34b = 1;
    data->field38b = 0;
    data->field30e = 15;
    data->field38a = 16;
    data->field34d = 0;
    data->field38c = 0;
    data->field34e = 7;
    data->field38d = 1;
    data->field38e = 0;
    data->field3c = 1;
    ground->attack->field28 = 4;
}