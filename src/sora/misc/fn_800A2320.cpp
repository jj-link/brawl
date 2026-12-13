#include <types.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX/vec.h>
#include <math.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline nw4r::math::VEC3 scaleVector(const nw4r::math::VEC3& v, float scale) {
    nw4r::math::VEC3 result;
    LocalScale(v, result, scale);
    return result;
}
}

extern "C" void fn_8003DE70(Vec3f*);
extern "C" void fn_8003E3BC(Matrix*, Vec3f*, nw4r::math::VEC3*);
extern "C" const float lbl_805A1E80;
extern "C" const float lbl_805A1EAC;

struct Input {
    char pad[0x30];
    Matrix matrix;
    char pad60[0xa4];
    float x, y;
};

extern "C" int fn_800A2320(Rect2D* out, Input* input) {
    if (!input) {
        return 0;
    }

    float x = input->x;
    float y = input->y;
    Vec3f v[4] = {
        Vec3f(x, y, lbl_805A1EAC),
        Vec3f(-x, y, lbl_805A1EAC),
        Vec3f(x, -y, lbl_805A1EAC),
        Vec3f(-x, -y, lbl_805A1EAC)
    };
    for (unsigned int i = 0; i < 4; ++i) {
        fn_8003DE70(&v[i]);
    }

    Matrix mat(&input->matrix);
    nw4r::math::VEC3 dir;
    struct Bounds { float minx, miny, maxx, maxy; } bounds;
    nw4r::math::VEC3 origin(lbl_805A1E80, lbl_805A1E80, lbl_805A1E80);
    mat.mulPos(reinterpret_cast<const Vec3f*>(&origin), reinterpret_cast<Vec3f*>(&origin));
    bool first = true;
    for (unsigned int i = 0; i < 4; ++i) {
        fn_8003E3BC(&mat, &v[i], &dir);
        if (dir.z < lbl_805A1E80) {
            const double magnitude = fabs(dir.z);
            const f32 fmag = static_cast<f32>(magnitude);
            const f32 scale = origin.z / fmag;
            Vec3f point;
            nw4r::math::VEC3 result;
            const nw4r::math::VEC3& scaled = scaleVector(dir, scale);
            Vec3fAddPS(reinterpret_cast<Vec3f*>(&result), reinterpret_cast<const Vec3f*>(&origin), reinterpret_cast<const Vec3f*>(&scaled));
            point = reinterpret_cast<const Vec3f&>(result);
            if (first) {
                bounds.minx = point.m_x;
                bounds.miny = point.m_y;
                bounds.maxx = point.m_x;
                bounds.maxy = point.m_y;
                first = false;
            } else {
                if (bounds.minx > point.m_x) bounds.minx = point.m_x;
                if (bounds.maxx < point.m_x) bounds.maxx = point.m_x;
                if (bounds.miny > point.m_y) bounds.miny = point.m_y;
                if (bounds.maxy < point.m_y) bounds.maxy = point.m_y;
            }
        }
    }
    if (first) {
        return 0;
    }

    out->m_left = bounds.minx;
    out->m_right = bounds.maxx;
    out->m_up = bounds.maxy;
    out->m_down = bounds.miny;
    return 1;
}
