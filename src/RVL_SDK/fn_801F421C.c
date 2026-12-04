#include <math.h>
#include <revolution/GX.h>
void GXSetFog(GXFogType type, GXColor color, f32 start, f32 end, f32 near,
              f32 far) {
    f32 a, c;
    u32 a_bits, c_bits;

    u32 fogColorReg = 0;
    u32 fogParamReg0 = 0;
    u32 fogParamReg1 = 0;
    u32 fogParamReg2 = 0;
    u32 fogParamReg3 = 0;

    u32 fsel = GX_FOG_GET_FSEL(type);
    BOOL ortho = GX_FOG_GET_PROJ(type);

    if (ortho) {
        if (far == near || end == start) {
            a = 0.0f;
            c = 0.0f;
        } else {
            a = (1.0f / (end - start)) * (far - near);
            c = (1.0f / (end - start)) * (start - near);
        }
    } else {
        f32 f28, f25, f24;
        u32 expB, magB, shiftB;

        if (far == near || end == start) {
            f28 = 0.0f;
            f25 = 0.5f;
            f24 = 0.0f;
        } else {
            f28 = (far * near) / ((far - near) * (end - start));
            f25 = far / (far - near);
            f24 = start / (end - start);
        }

        expB = 0;
        while (f25 > 1.0l) {
            f25 /= 2.0f;
            expB++;
        }
        while (f25 > 0.0f && f25 < 0.5l) {
            f25 *= 2.0f;
            expB--;
        }

        a = f28 / (1 << expB + 1);
        magB = 8388638.0f * f25;
        shiftB = expB + 1;
        c = f24;

        GX_BP_SET_FOGPARAM1_B_MAG(fogParamReg1, magB);
        GX_BP_SET_OPCODE(fogParamReg1, GX_BP_REG_FOGPARAM1);
        GX_BP_SET_FOGPARAM2_B_SHIFT(fogParamReg2, shiftB);
        GX_BP_SET_OPCODE(fogParamReg2, GX_BP_REG_FOGPARAM2);
    }

    a_bits = *(u32*)&a;
    c_bits = *(u32*)&c;

    GX_BP_SET_FOGPARAM0_A_MANT(fogParamReg0, a_bits >> 12 & 0x7FF);
    GX_BP_SET_FOGPARAM0_A_EXP(fogParamReg0, a_bits >> 23 & 0xFF);
    GX_BP_SET_FOGPARAM0_A_SIGN(fogParamReg0, a_bits >> 31);
    GX_BP_SET_OPCODE(fogParamReg0, GX_BP_REG_FOGPARAM0);

    GX_BP_SET_FOGPARAM3_C_MANT(fogParamReg3, c_bits >> 12 & 0x7FF);
    GX_BP_SET_FOGPARAM3_C_EXP(fogParamReg3, c_bits >> 23 & 0xFF);
    GX_BP_SET_FOGPARAM3_C_SIGN(fogParamReg3, c_bits >> 31);
    GX_BP_SET_FOGPARAM3_PROJ(fogParamReg3, ortho);
    GX_BP_SET_FOGPARAM3_FSEL(fogParamReg3, fsel);
    GX_BP_SET_OPCODE(fogParamReg3, GX_BP_REG_FOGPARAM3);

    GX_BP_SET_FOGCOLOR_RGB(fogColorReg, *(u32*)&color >> 8);
    GX_BP_SET_OPCODE(fogColorReg, GX_BP_REG_FOGCOLOR);

    GX_BP_LOAD_REG(fogParamReg0);
    GX_BP_LOAD_REG(fogParamReg1);
    GX_BP_LOAD_REG(fogParamReg2);
    GX_BP_LOAD_REG(fogParamReg3);
    GX_BP_LOAD_REG(fogColorReg);

    gxdt->lastWriteWasXF = FALSE;
}
#include <types.h>
#include <revolution/GX/GXPixel.h>
#pragma force_active on
extern f64 fn_80400D94(f64);
void fn_801F4448(GXFogAdjTable* table, u16 width, const Mtx44 proj)
{
    f32 distance;
    f32 step;
    f32 scale;
    f32 x;
    u16* entry;
    u32 i;

    if (0.0 == proj[3][3]) {
        distance = proj[2][3] / (proj[2][2] - 1.0f);
        scale = distance / proj[0][0];
    } else {
        scale = 1.0f / proj[0][0];
        distance = 1.73205f * scale;
    }

    step = 2.0f / (f32)(u32)width;
    entry = table->r;
    for (i = 0; i < GX_FOG_ADJ_TABLE_SZ; i++) {
        x = (f32)((i + 1) << 5);
        x *= step;
        x *= scale;
        x = (x * x) / (distance * distance);
        *entry = (u32)(256.0f * (f32)fn_80400D94(1.0f + x)) & 0xFFF;
        entry++;
    }
}
