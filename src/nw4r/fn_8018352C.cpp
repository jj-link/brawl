#include <nw4r/math/math_types.h>

#pragma force_active on

extern const float lbl_805A30B0;
extern const float lbl_805A30C8;

struct Pane {
    unsigned char pad0[0x4C];
    float width;
    float height;
    unsigned char pad1[0xB6 - 0x54];
    unsigned char basePosition;
};

extern "C" nw4r::math::VEC2 fn_8018352C(const Pane* pane) {
    nw4r::math::VEC2 pos(lbl_805A30B0, lbl_805A30B0);
    int basePosition = pane->basePosition;

    switch (basePosition % 3) {
    case 0:
    default:
        pos.x = lbl_805A30B0;
        break;
    case 1:
        pos.x = -pane->width * lbl_805A30C8;
        break;
    case 2:
        pos.x = -pane->width;
        break;
    }

    switch (basePosition / 3) {
    case 0:
    default:
        pos.y = lbl_805A30B0;
        break;
    case 1:
        pos.y = -pane->height * lbl_805A30C8;
        break;
    case 2:
        pos.y = -pane->height;
        break;
    }

    return pos;
}
