#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_id.h>
#include <types.h>
#pragma force_active on

extern "C" float fn_80162540(float, float);

struct Obj {
    char pad[0x170];
    float* node;
    snd3DGenerator gen;
};

extern "C" void fn_74_C9D4(Obj* self, Vec3f* target)
{
    float zero = 0.0f, five = 5.0f, fortyFive = 45.0f;
    float angleScale = 1.40625f, straightAngle = 180.0f;
    float k14 = 0.2f, k18 = 0.0005f, k1C = 40.7436637878418f;
    float k20 = 0.99f, k24 = 0.9f, k28 = 0.01f, k2C = 0.00001f;
    float k30 = 1.0f, k34 = 0.02454369328916073f, k38 = 1.5707963705062866f;
    double unsignedBias = 4503599627370496.0;
    float rightAngle = 90.0f, negative = -1.0f, angleStep = 6.4285712242126465f;
    double signedBias = 4503601774854144.0;

    if (target != 0) {
        float dx = self->node[2] - target->m_x;
        float dy = self->node[3] - target->m_y;
        float ang = fn_80162540(dy, dx);
        float v = 1.40625f * ang;
        if (nw4r::ut::Abs(v) > 90.0f) {
            v = 180.0f - nw4r::ut::Abs(v);
        }
        float angle = 90.0f - nw4r::ut::Abs(v);
        u8 idx;
        for (u8 i = 0; i < 14; i++) {
            float n = (float)(i + 1);
            float step = 6.4285712f;
            if (angle >= 90.0f - step * n && angle <= 90.0f + step * n) {
                idx = 14 - i;
                break;
            }
        }
        SndID id;
        switch (idx) {
        case 1: id = (SndID)0x1d7c; break;
        case 2: id = (SndID)0x1d7d; break;
        case 3: id = (SndID)0x1d7e; break;
        case 4: id = (SndID)0x1d7f; break;
        case 5: id = (SndID)0x1d80; break;
        case 6: id = (SndID)0x1d81; break;
        case 7: id = (SndID)0x1d82; break;
        case 8: id = (SndID)0x1d83; break;
        case 9: id = (SndID)0x1d84; break;
        case 10: id = (SndID)0x1d85; break;
        case 11: id = (SndID)0x1d86; break;
        case 12: id = (SndID)0x1d87; break;
        case 13: id = (SndID)0x1d88; break;
        case 14: id = (SndID)0x1d89; break;
        default: return;
        }
        Vec3f pos(target->m_x, target->m_y, 0.0f);
        self->gen.setPos(&pos);
        self->gen.playSE(id, 0, 0, -1);
    }
}
