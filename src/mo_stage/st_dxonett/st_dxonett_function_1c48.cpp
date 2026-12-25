#include <ft/ft_manager.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern const float lbl_78_rodata_58[];
int fn_27_10B224(ftManager*, Rect2D*, int*, Vec3f*, int);

inline float halfExtent(const float* constants, float value) {
    return constants[5] * value;
}

void fn_78_1C48(void* arg0) {
    int buffer[9];
    const float* values = lbl_78_rodata_58;

    memset(buffer, 0, sizeof(buffer));

    float cx = values[1];
    float cy = values[2];
    float extentX = values[3];
    float extentY = values[4];
    float width = halfExtent(values, extentX);
    float height = halfExtent(values, extentY);
    Rect2D bounds = { cx - width, cx + width, cy + height, cy - height };

    if (fn_27_10B224(g_ftManager, &bounds, buffer, 0, 1) > 0) {
        *(float*)((char*)arg0 + 0x178) = values[4];
    }
}
}
