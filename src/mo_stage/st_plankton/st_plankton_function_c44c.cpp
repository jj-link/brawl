#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <snd/snd_3d_generator.h>

#pragma force_active on
#pragma pool_fp_consts on
#pragma pool_data on

struct Entry {
    char pad0[0x8];
    f32 x0;
    f32 y0;
    f32 pad10;
    f32 x1;
    f32 y1;
    char pad1C[4];
    u8 kind;
    char rest[7];
};

struct Target {
    char pad0[0x8];
    f32 x;
    f32 y;
};

struct Self {
    char pad000[0x160];
    Entry* entries;
    char pad164[0xc];
    Target* target;
    snd3DGenerator gen;
};

extern "C" f32 fn_80162540(f32, f32);

// All instruction encodings match before relocation. The two pool-base
// relocations reference CodeWarrior's ...rodata.0 instead of lbl_74_rodata_160.
extern "C" void fn_74_C44C(Self& self, Vec2f* pos, s32 index) {
    f32 zero = 0.0f, five = 5.0f, fortyFive = 45.0f, angleScale = 1.40625f, straightAngle = 180.0f;
    f32 k14 = 0.2f, k18 = 0.0005f, k1C = 40.7436637878418f, k20 = 0.99f, k24 = 0.9f;
    f32 k28 = 0.01f, k2C = 0.00001f, k30 = 1.0f, k34 = 0.02454369328916073f, k38 = 1.5707963705062866f;
    f64 unsignedBias = 4503599627370496.0;
    f32 rightAngle = 90.0f, negative = -1.0f, angleStep = 6.4285712242126465f;
    f64 signedBias = 4503601774854144.0;

    if (pos == 0) {
        return;
    }

    Target* target = self.target;
    u8 r30;
    f32 targetX = target->x - pos->m_x;
    f32 targetY = target->y - pos->m_y;
    f32 targetAngle = 1.40625f * fn_80162540(targetY, targetX);
    f32 targetMagnitude = nw4r::math::FAbs(targetAngle);
    if (targetMagnitude > 90.0f) {
        targetAngle = 180.0f - targetMagnitude;
    }

    Entry* entry = &self.entries[index];
    f32 firstX = entry->x0 - pos->m_x;
    f32 firstY = entry->y0 - pos->m_y;
    f32 entryAngle = 1.40625f * fn_80162540(firstY, firstX);

    entry = &self.entries[index];
    f32 secondX = entry->x1 - pos->m_x;
    f32 secondY = entry->y1 - pos->m_y;
    f32 secondAngle = 1.40625f * fn_80162540(secondY, secondX);
    entryAngle = (nw4r::math::FAbs(entryAngle) < nw4r::math::FAbs(secondAngle)) ? entryAngle : secondAngle;

    bool positive = entryAngle > 0.0f;
    f32 entryMagnitude = nw4r::math::FAbs(entryAngle);
    if (entryMagnitude > 90.0f) {
        entryAngle = 180.0f - entryMagnitude;
        if (!positive) {
            entryAngle *= -1.0f;
        }
    }

    f32 difference = nw4r::math::FAbs(targetAngle - entryAngle);
    for (u8 i = 0; i < 14; ++i) {
        f32 n = (f32)(i + 1);
        f32 unit = 6.4285712242126465f;
        if (difference >= 90.0f - unit * n && difference <= 90.0f + unit * n) {
            r30 = (u8)(14 - i);
            break;
        }
    }

    s32 kind = self.entries[index].kind;
    u32 snd;
    switch (kind) {
    case 0:
    case 1:
    case 2:
        switch (r30) {
        case 1: snd = 0x1D36; break;
        case 2: snd = 0x1D37; break;
        case 3: snd = 0x1D38; break;
        case 4: snd = 0x1D39; break;
        case 5: snd = 0x1D3A; break;
        case 6: snd = 0x1D3B; break;
        case 7: snd = 0x1D3C; break;
        case 8: snd = 0x1D3D; break;
        case 9: snd = 0x1D3E; break;
        case 10: snd = 0x1D3F; break;
        case 11: snd = 0x1D40; break;
        case 12: snd = 0x1D41; break;
        case 13: snd = 0x1D42; break;
        case 14: snd = 0x1D43; break;
        default: return;
        }
        break;
    case 3:
    case 4:
    case 5:
        switch (r30) {
        case 1: snd = 0x1D44; break;
        case 2: snd = 0x1D45; break;
        case 3: snd = 0x1D46; break;
        case 4: snd = 0x1D47; break;
        case 5: snd = 0x1D48; break;
        case 6: snd = 0x1D49; break;
        case 7: snd = 0x1D4A; break;
        case 8: snd = 0x1D4B; break;
        case 9: snd = 0x1D4C; break;
        case 10: snd = 0x1D4D; break;
        case 11: snd = 0x1D4E; break;
        case 12: snd = 0x1D4F; break;
        case 13: snd = 0x1D50; break;
        case 14: snd = 0x1D51; break;
        default: return;
        }
        break;
    case 6:
    case 7:
    case 8:
        switch (r30) {
        case 1: snd = 0x1D52; break;
        case 2: snd = 0x1D53; break;
        case 3: snd = 0x1D54; break;
        case 4: snd = 0x1D55; break;
        case 5: snd = 0x1D56; break;
        case 6: snd = 0x1D57; break;
        case 7: snd = 0x1D58; break;
        case 8: snd = 0x1D59; break;
        case 9: snd = 0x1D5A; break;
        case 10: snd = 0x1D5B; break;
        case 11: snd = 0x1D5C; break;
        case 12: snd = 0x1D5D; break;
        case 13: snd = 0x1D5E; break;
        case 14: snd = 0x1D5F; break;
        default: return;
        }
        break;
    case 9:
    case 10:
    case 11:
        switch (r30) {
        case 1: snd = 0x1D60; break;
        case 2: snd = 0x1D61; break;
        case 3: snd = 0x1D62; break;
        case 4: snd = 0x1D63; break;
        case 5: snd = 0x1D64; break;
        case 6: snd = 0x1D65; break;
        case 7: snd = 0x1D66; break;
        case 8: snd = 0x1D67; break;
        case 9: snd = 0x1D68; break;
        case 10: snd = 0x1D69; break;
        case 11: snd = 0x1D6A; break;
        case 12: snd = 0x1D6B; break;
        case 13: snd = 0x1D6C; break;
        case 14: snd = 0x1D6D; break;
        default: return;
        }
        break;
    case 12:
    case 13:
    case 14:
        switch (r30) {
        case 1: snd = 0x1D6E; break;
        case 2: snd = 0x1D6F; break;
        case 3: snd = 0x1D70; break;
        case 4: snd = 0x1D71; break;
        case 5: snd = 0x1D72; break;
        case 6: snd = 0x1D73; break;
        case 7: snd = 0x1D74; break;
        case 8: snd = 0x1D75; break;
        case 9: snd = 0x1D76; break;
        case 10: snd = 0x1D77; break;
        case 11: snd = 0x1D78; break;
        case 12: snd = 0x1D79; break;
        case 13: snd = 0x1D7A; break;
        case 14: snd = 0x1D7B; break;
        default: return;
        }
        break;
    default:
        return;
    }

    Vec3f v(pos->m_x, pos->m_y, 0.0f);
    self.gen.setPos(&v);
    self.gen.playSE((SndID)snd, 0, 0, -1);
}
