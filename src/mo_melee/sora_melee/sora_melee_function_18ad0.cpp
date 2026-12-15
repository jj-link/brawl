#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX.h>
#define MATCHING 1
#include <mt/mt_vector.h>

#pragma force_active off
namespace {
#define PSVECAdd LocalVecAdd
#define PSVECScale LocalVecScale
#define PSVECNormalize LocalVecNormalize
#define PSVECMag LocalVecMag
#define PSVECDotProduct LocalVecDotProduct
#define PSVECCrossProduct LocalVecCrossProduct
#define PSVECSquareDistance LocalVecSquareDistance
#define C_VECHalfAngle LocalVecHalfAngle
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef C_VECHalfAngle
#undef PSVECSquareDistance
#undef PSVECCrossProduct
#undef PSVECDotProduct
#undef PSVECMag
#undef PSVECNormalize
#undef PSVECScale
#undef PSVECAdd
}
#pragma force_active reset

using namespace nw4r::math;

extern "C" {
extern const float lbl_27_rodata_340;
extern const float lbl_27_rodata_344;
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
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
    virtual unsigned int slot69() const;
    virtual VEC3 slot70() const;
    virtual void slot71();
    virtual void slot72();
    virtual unsigned int slot73() const;
    virtual VEC3 slot74() const;

    char pad[0x58];
    float weight;
};

static inline VEC3 scaleVector(const VEC3& input, f32 weight) {
    VEC3 scaled;
    LocalVecScale(input, scaled, weight);
    return scaled;
}

static inline void addVectors(register VEC3* out, register const VEC3* first,
                              register const VEC3* second) {
    register f32 secondZ, secondXY, firstZ, firstXY;

    asm { psq_l firstXY, 0(first), 0, 0 }
    asm { psq_l secondXY, 0(second), 0, 0 }
    asm { psq_l firstZ, 8(first), 1, 0 }
    asm { psq_l secondZ, 8(second), 1, 0 }
    asm { ps_add firstXY, firstXY, secondXY }
    asm { ps_add firstZ, firstZ, secondZ }
    asm { psq_st firstXY, 0(out), 0, 0 }
    asm { psq_st firstZ, 8(out), 1, 0 }
}

extern "C" VEC3 fn_27_18AD0(const Object_vptr_0* self) {
    VEC3 a(lbl_27_rodata_344, lbl_27_rodata_344, lbl_27_rodata_344);
    VEC3 b(lbl_27_rodata_344, lbl_27_rodata_344, lbl_27_rodata_344);
    const float other = lbl_27_rodata_340 - self->weight;

    if (self->slot69() == 1) {
        a = scaleVector(self->slot70(), self->weight);
    }
    if (self->slot73() == 1) {
        b = scaleVector(self->slot74(), other);
    }

    VEC3 result;
    addVectors(&result, &a, &b);
    return result;
}
