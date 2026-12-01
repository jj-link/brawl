#include <types.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_system.h>
#pragma force_active on

using namespace nw4r::math;

extern "C" {
extern const f32 lbl_27_rodata_33D0[];
f32 fn_8016232C(f32);
f32 fn_801622C4(f32);
void fn_801EC9D8(Mtx, const Vec*, const Vec*, const Vec*);
char* fn_801B77F8();
void fn_801B8390(char*, int, int);
}

extern "C" void fn_27_223A10() {
    VEC3 target;
    VEC3 direction;
    VEC3 up;
    VEC3 eye;
    MTX34 mtx;

    const f32* const data = lbl_27_rodata_33D0;
    eye.x = data[2];
    eye.y = data[2];
    eye.z = data[2];
    up.x = data[2];
    up.y = data[0];
    up.z = data[2];

    const f32 directionZ = -fn_8016232C(data[2]);
    const f32 directionX = fn_801622C4(data[2]);
    direction.x = directionX;
    direction.y = data[2];
    direction.z = directionZ;
    VEC3Add(&target, &eye, &direction);
    fn_801EC9D8(mtx, eye, up, target);

    for (int channel = 0; channel < 1; ++channel) {
        const f32 unitDistance = data[7];
        const f32 maxDistance = data[6];
        const f32 interiorSize = data[5];
        g_sndSystem->m_3DListener.SetMatrix(mtx);
        g_sndSystem->m_3DListener.SetInteriorSize(interiorSize);
        g_sndSystem->m_3DListener.SetMaxVolumeDistance(maxDistance);
        g_sndSystem->m_3DListener.SetUnitDistance(unitDistance);

        sndSystem* snd = g_sndSystem;
        fn_801B8390(fn_801B77F8(), channel, 0);
        snd->_2D4[0xb90 - 0x2d4] = channel;
    }
}
