#include <types.h>
#include <so/damage/so_damage.h>
#include <so/so_array.h>
#include <so/so_module_accesser.h>

#pragma force_active on

struct RodataBlock {
    f32 params[8];
    bool table[24];
};

static const f32 sParams[8] = {10.0f, 0.1f, 0.05f, 1.4f, 18.0f, 0.01f, 2500.0f, 999.0f};
static const bool sTable[24] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 0};

static void poolOrder(f32* p)
{
    p[0] = 1.0f;
    p[1] = 0.0f;
    p[2] = -1.0f;
    p[3] = 57.29578f;
}

#define V8(p) \
    virtual void p##0(); virtual void p##1(); \
    virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); \
    virtual void p##6(); virtual void p##7();

class Object_vptr_0;

struct ModuleBase {
    char pad[8];
};

class DamageModule : public ModuleBase {
public:
    virtual void a00();
    virtual void a01();
    virtual void a02();
    virtual void a03();
    virtual void a04();
    virtual void a05(f32, f32, f32, soModuleAccesser*, soCollisionAttackData*, soCollisionLog*);
    virtual void a06();
    virtual void a07(soModuleAccesser*, soCollisionLog*);
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14(soModuleAccesser*, soCollisionLog*);
    virtual f32 a15(Object_vptr_0*, soCollisionAttackData*, u8, u8, f32, f32);
    virtual void a16();
    virtual void a17();
    V8(a2)
    V8(a3)
    virtual void a40();
    virtual void a41();
    virtual void a42();
    virtual void a43();
    virtual void a44();
    virtual void a45();
    virtual void a46();
    virtual Object_vptr_0* a47();
    V8(a5)
    V8(a6)
    V8(a7)
    V8(a8)
    virtual void a90();
    virtual void a91();
    virtual void a92();
    virtual f32 a93(soCollisionAttackData*, s32, u8);
    virtual f32 a94(soCollisionAttackData*, s32, u8);
    virtual f32 a95(soCollisionAttackData*);
    virtual void a96();
    virtual void a97();
};

#undef V8

class ReactionModule : public ModuleBase {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual f32 a7();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual soDamage* slot1(s32);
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual f32 slot25(u8, u8);
    virtual f32 slot26(u8, u8);
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual f32 slot31(soModuleAccesser*, f32);
    virtual void slot32();
    virtual void slot33();
    virtual f32 slot34(u8);
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual soCollisionAttackData* slot42(u8, u8);
};

class Self : public DamageModule {
public:
    char pad0C[0x3c - 0x0c];
    soModuleAccesser* moduleAccesser;
    soArray<soDamage>* records;
    char pad44[0x8c - 0x44];
    DamageModule* events;
    char pad90[0x98 - 0x90];
    f32 weightScale;
    f32 reactionScale;
};

static inline u32 attackWord(const soCollisionAttackData* attack, u32 offset)
{
    return *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(attack) + offset);
}

struct CollisionLogFields {
    s32 i0, i4, i8, iC, i10, i14, i18;
    u16 s1C, s1E;
    u8 b20, b21, b22, b23, attackIndex, b25, b26, absolute, b28, b29, b2A;
};

struct NoCopy {
    u8 c;
    NoCopy& operator=(const NoCopy&) { return *this; }
};
struct LogCopy {
    s32 w0, w1, w2, w3, w4, w5, w6;
    u16 h0, h1;
    u8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10;
    u8 last : 8;
};

static inline void copyCollisionLog(soCollisionLog& dest, const soCollisionLog& source)
{
    LogCopy& d = reinterpret_cast<LogCopy&>(dest);
    const LogCopy& s = reinterpret_cast<const LogCopy&>(source);
    u32 a, b;
    a = s.w0;
    b = s.w1;
    d.w0 = a;
    a = s.w2;
    d.w1 = b;
    s32 w3 = s.w3;
    d.w2 = a;
    s32 w4 = s.w4;
    d.w3 = w3;
    s32 w5 = s.w5;
    d.w4 = w4;
    s32 w6 = s.w6;
    d.w5 = w5;
    u16 h0 = s.h0;
    d.w6 = w6;
    u16 h1 = s.h1;
    d.h0 = h0;
    u8 b0 = s.b0;
    d.h1 = h1;
    u8 b1 = s.b1;
    d.b0 = b0;
    u8 b2 = s.b2;
    d.b1 = b1;
    u8 b3 = s.b3;
    d.b2 = b2;
    u8 b4 = s.b4;
    d.b3 = b3;
    u8 b5 = s.b5;
    d.b4 = b4;
    u8 b6 = s.b6;
    d.b5 = b5;
    u8 b7 = s.b7;
    d.b6 = b6;
    u8 b8 = s.b8;
    d.b7 = b7;
    u8 b9 = s.b9;
    d.b8 = b8;
    u8 b10 = s.b10;
    d.b9 = b9;
    d.b10 = b10;
}
static inline void copyUnused(soCollisionLog& dest, const soCollisionLog& source)
{
    CollisionLogFields& d = reinterpret_cast<CollisionLogFields&>(dest);
    const CollisionLogFields& s = reinterpret_cast<const CollisionLogFields&>(source);
    d.i0 = s.i0; d.i4 = s.i4; d.i8 = s.i8; d.iC = s.iC; d.i10 = s.i10; d.i14 = s.i14; d.i18 = s.i18;
    d.s1C = s.s1C; d.s1E = s.s1E;
    d.b20 = s.b20; d.b21 = s.b21; d.b22 = s.b22; d.b23 = s.b23; d.attackIndex = s.attackIndex;
    d.b25 = s.b25; d.b26 = s.b26; d.absolute = s.absolute; d.b28 = s.b28; d.b29 = s.b29; d.b2A = s.b2A;
}

extern "C" void fn_27_5F2FC(
    Self* self, Object_vptr_0* attackModule, soCollisionLog* collision,
    s32 group, s32, u32 mode, f32 position, f32 facing)
{
    soDamage* record;
    u8 kind;
    u8 attackIndex;
    soCollisionAttackData* attack;
    f32 reaction, attackPower, reactionMultiplier;

    attackIndex = collision->m_collsionIndex;
    attack = attackModule->slot42(attackIndex, collision->m_isAbsolute);

    if (mode == 1) {
        if (!((attackWord(attack, 0x38) >> 6) & 1)) {
            self->events->a07(self->moduleAccesser, collision);
        }
    } else if ((u8)collision->_41 == 1) {
        self->events->a14(self->moduleAccesser, collision);
    } else {
        record = &self->records->at(group);
        kind = collision->m_damageIndex;
        reactionMultiplier = attackModule->slot34(attackIndex);
        Object_vptr_0* modifier = self->a47();
        reaction = modifier->slot31(self->moduleAccesser, record->m_damage + record->m_damageAdd);
        attackPower = attackModule->slot25(attackIndex, collision->m_isAbsolute);

        f32 deadP = sParams[0];
        f32 weight;
        if (sTable[attackWord(attack, 0x30) & 0x1f]) {
            weight = self->a95(attack);
        } else {
            weight = 1.0f;
        }
        f32 deadA = 0.0f;
        f32 deadB = -1.0f;
        f32 deadC = 57.29578f;

        if (attack->m_reactionFix != 0) {
            f32 added = (f32)attack->m_reactionAdd;
            f32 factor = 18.0f + weight * (1.4f * (self->weightScale * (1.0f + 0.05f * (10.0f * (f32)attack->m_reactionFix))));
            reaction = added + factor * (0.01f * (f32)attack->m_reactionEffect);
        } else {
            f32 amount = 0.1f * reaction + 0.05f * (reaction * attackPower);
            f32 added = (f32)attack->m_reactionAdd;
            reaction = added +
                ((0.01f * (f32)attack->m_reactionEffect) *
                 (18.0f + weight * (1.4f * (self->weightScale * amount))));
        }

        ReactionModule* receiver =
            static_cast<ReactionModule*>(self->moduleAccesser->m_enumerationStart->m_abnormalModule);
        attackPower = receiver->a7();
        f32 multiplier = reactionMultiplier * (self->reactionScale * self->a94(attack, group, kind));
        reaction *= multiplier * attackPower;
        reaction -= self->a93(attack, group, kind);

        if (reaction < 0.0f) {
            reaction = 0.0f;
        } else if (reaction > 2500.0f) {
            reaction = 2500.0f;
        }

        attackPower = attackModule->slot26(attackIndex, collision->m_isAbsolute);
        f32 direction = self->a15(attackModule, attack, attackIndex, collision->m_isAbsolute, position, facing);

        if (reaction > record->m_reaction) {
            copyCollisionLog(record->m_collisionLog, *collision);
            record->m_reaction = reaction;
            record->m_lr = direction;
        }

        if (0.0f == record->m_reaction && record->m_powerMax > 0.0f) {
            copyCollisionLog(record->m_collisionLog, *collision);
            record->m_reaction = reaction;
            record->m_lr = direction;
        }

        if (!((attackWord(attack, 0x38) >> 6) & 1)) {
            self->events->a05(attackPower, reaction, direction, self->moduleAccesser, attack, collision);
        }
    }
}
