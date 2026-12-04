#include <types.h>
#include <nw4r/math/math_geometry.h>
#pragma force_active on

struct ScnObjStorage {
    u8 pad[0x9C];
    nw4r::math::AABB bounds[2];
};

extern "C" bool fn_801AB164(const ScnObjStorage* self, int index, nw4r::math::AABB* out) {
    if (out != 0) {
        if (index < 2) {
            *out = self->bounds[index];
            return true;
        }
        return false;
    }
    return false;
}
