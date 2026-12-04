#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX.h>

// The CodeWarrior comparison leaves five register differences in the
// forward-loop setup.

namespace {

inline void LocalScale(const Vec*, Vec*, f32);

#define PSVECAdd LocalAdd
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECMag LocalMag
#define PSVECDotProduct LocalDotProduct
#define PSVECCrossProduct LocalCrossProduct
#define C_VECHalfAngle LocalHalfAngle
#define PSVECSquareDistance LocalSquareDistance
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECAdd
#undef PSVECScale
#undef PSVECNormalize
#undef PSVECMag
#undef PSVECDotProduct
#undef PSVECCrossProduct
#undef C_VECHalfAngle
#undef PSVECSquareDistance

inline void ScaleDelta(nw4r::math::VEC3& delta, float scale) {
    LocalScale(delta, delta, scale);
}

}

struct Node {
    char pad[0x1c8];
    nw4r::math::VEC3 pos;
    float scale;
};

struct Object {
    Node** nodes;
    int count;
};

extern "C" void fn_800955B4(Object* self, int idx, nw4r::math::VEC3* in) {
    nw4r::math::VEC3 d = *in;

    for (int i = idx; i >= 0; --i) {
        nw4r::math::VEC3Add(
            &self->nodes[i]->pos, &self->nodes[i]->pos, &d
        );
        LocalScale((Vec*)&d, (Vec*)&d, self->nodes[i]->scale);
    }

    d.x = in->x;
    d.y = in->y;
    d.z = in->z;
    const Object& range = *self;
    ScaleDelta(d, range.nodes[idx]->scale);

    for (int i = idx + 1; i < range.count; ++i) {
        nw4r::math::VEC3Add(
            &range.nodes[i]->pos, &range.nodes[i]->pos, &d
        );
        LocalScale((Vec*)&d, (Vec*)&d, range.nodes[i]->scale);
    }
}
