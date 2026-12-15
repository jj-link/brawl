#include <types.h>
#include <nw4r/math/math_types.h>
#include <wn/wn_em_simple.h>
#include <em/wnem/wn_em_report.h>
#pragma force_active on

extern "C" const float lbl_41_rodata_E30;
extern "C" const char lbl_41_data_4018[];

struct ReflectionModule {
    char padding[8];

    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual float getLifeMultiplier();
    virtual void unused13();
    virtual float getSpeedMultiplier();
};

static inline ReflectionModule* getReflectionModule(wnemSimple* self) {
    return static_cast<ReflectionModule*>(
        self->m_moduleAccesser->m_enumerationStart->m_reflectModule);
}

static inline void negateVector(register nw4r::math::VEC3* out,
                                register const nw4r::math::VEC3* in) {
    register f32 z, xy;

    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_neg xy, xy }
    asm { ps_neg z, z }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

extern "C" bool fn_41_32A7C(wnemSimple* self) {
    const s32& life = *reinterpret_cast<const s32*>(&self->unk21BC[0x14]);

    const char* base = lbl_41_data_4018;
    float speedMultiplier = getReflectionModule(self)->getSpeedMultiplier();
    nw4r::math::VEC3 factor(speedMultiplier, speedMultiplier, lbl_41_rodata_E30);
    nw4r::math::VEC3 reflectedFactor;
    negateVector(&reflectedFactor, &factor);

    nw4r::math::_VEC2 deltaFactor = {reflectedFactor.x, reflectedFactor.y};
    self->unk21F8 *= deltaFactor.x;
    self->unk21FC *= deltaFactor.y;
    self->unk2200 *= -factor.x;

    wnemReport(base + 0xA79, factor.x, factor.y, factor.z);
    wnemReport(base + 0xAAA, self->unk21F8, self->unk21FC);
    wnemReport(base + 0xAD5, self->unk2200, self->unk2204);

    u32 originalLife = reinterpret_cast<const u32*>(self->unk2184[0])[4];
    s32 currentLife = life;
    float multiplier = getReflectionModule(self)->getLifeMultiplier();
    if (originalLife != 0 && currentLife != 0) {
        self->SetLifeLimit(static_cast<u32>(originalLife * multiplier));
        wnemReport(base + 0xB00, originalLife, currentLife, life);
    }
    return true;
}
