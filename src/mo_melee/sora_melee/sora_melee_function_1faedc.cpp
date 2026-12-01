#include <types.h>
#include <ai/ai_mgr.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

struct AiEnvironmentView {
    char pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct AiFighterState {
    char pad[0x5C];
    Vec2f vector5C;
    char pad64[0x1C];
    f32 unk80;
    char pad84[0x38];
    AiEnvironmentView* unkBC;
};

struct AiInput {
    char pad[0x42];
    s8 fighterId;
    char pad43[0x49];
    f32 unk8C;
};

struct AiManagerView {
    char pad[0x360];
    f32 unk360;
    f32 unk364;
};

struct AiConstantPool {
    f32 f00[34];
    f64 d88;
    f64 d90;
    f32 f98[48];
    f64 d158;
    f64 d160;
    f32 f168[68];
};

extern "C" {
extern const AiConstantPool lbl_27_rodata_2CF0;

AiFighterState* fn_27_1F1F58(s8*);
s32 fn_27_1ED8A4(void*, f32*, s32, s32, s32, f32, f32, f32);

void fn_27_1FAEDC(AiInput* self, Vec2f* stick, u32* buttons,
                  f32 farg0, f32 farg1, f32 farg2) {
    const AiConstantPool* constants = &lbl_27_rodata_2CF0;
    struct {
        f32 sp8;
        f32 spC;
        f32 sp10;
        f32 pad;
    } loc;
    AiFighterState* fighterState = fn_27_1F1F58(&self->fighterId);
    f32 groundLeft = fighterState->unkBC->unk18;
    AiManagerView* manager = reinterpret_cast<AiManagerView*>(g_aiMgr);
    f32 left = constants->f00[7] + manager->unk360;
    f32 groundRight = fighterState->unkBC->unk20;
    f32 right = manager->unk364 - constants->f00[7];
    f32 rightDifference = groundRight - right;
    f32 lowerBound = nw4r::math::FSelect(groundLeft - left, groundLeft, left);
    loc.sp8 = fighterState->vector5C.m_x + fighterState->unk80 * farg0;
    f32 upperBound = nw4r::math::FSelect(rightDifference, right, groundRight);
    f32 value = farg1 + lowerBound;
    upperBound -= farg1;

    if ((loc.sp8 < value || loc.sp8 > upperBound) &&
        ((loc.spC = fighterState->vector5C.m_y),
         (loc.sp10 = constants->f00[0]),
         fn_27_1ED8A4(
             manager,
             &loc.sp8,
             0,
             0,
             -1,
             constants->f168[12],
             constants->f00[0],
             constants->f00[0]
         ) == 0)) {
        if (loc.sp8 < value) {
            self->unk8C += constants->f00[19];
            if (self->unk8C > farg2) {
                self->unk8C = farg2;
            }
        } else {
            self->unk8C -= constants->f00[19];
            if (self->unk8C < -farg2) {
                self->unk8C = -farg2;
            }
        }
    } else if (self->unk8C > constants->f00[0]) {
        self->unk8C -= constants->f168[13];
        if (self->unk8C < constants->f00[0]) {
            self->unk8C = constants->f00[0];
        }
    } else if (self->unk8C < constants->f00[0]) {
        self->unk8C += constants->f168[13];
        if (self->unk8C > constants->f00[0]) {
            self->unk8C = constants->f00[0];
        }
    }

    stick->m_x += self->unk8C;
}
}
