#include <types.h>
#include <math.h>
#include <gf/gf_camera.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

using nw4r::math::FAbs;
using nw4r::math::VEC3;

extern f32 lbl_805A1324, lbl_805A1328, lbl_805A1330;
extern f32 lbl_805A1350, lbl_805A135C, lbl_805A1360;
extern f32 lbl_805A1374, lbl_805A1378, lbl_805A137C;

extern "C" {
void* fn_801AC554(void*, int);
void fn_801A76C4(void*, f32, f32, f32);
void fn_801A7750(void*, void*);
void fn_801A7A5C(void*, f32, f32, f32, f32, f32, f32);
void fn_801A7ABC(void*, f32, f32, f32, f32);
void fn_801A7BE0(void*, VEC3*, VEC3*);
}

struct CameraParam {
    int type;
    char pad[12];
    VEC3 target;
    char pad2[12];
    f32 angle;
};

static inline void SetCenter(VEC3& out, register const VEC3* a, register const VEC3* b,
                             const VEC3& result, const VEC3& sum) {
    register VEC3* resultOut = const_cast<VEC3*>(&result);
    register VEC3* sumOut = const_cast<VEC3*>(&sum);
    register f32 cz, cxy, sz, sxy, bz, bxy, az, axy, scale;

    asm { psq_l axy, VEC3.x(a), 0, 0 }
    asm { psq_l bxy, VEC3.x(b), 0, 0 }
    asm { psq_l az, VEC3.z(a), 1, 0 }
    asm { ps_add sxy, axy, bxy }
    asm { psq_l bz, VEC3.z(b), 1, 0 }
    scale = lbl_805A135C;
    asm { ps_add sz, az, bz }
    asm { ps_muls0 cxy, sxy, scale }
    asm { ps_muls0 cz, sz, scale }
    asm { psq_st cxy, VEC3.x(resultOut), 0, 0 }
    asm { psq_st cz, VEC3.z(resultOut), 1, 0 }
    asm { psq_st sxy, VEC3.x(sumOut), 0, 0 }
    asm { psq_st sz, VEC3.z(sumOut), 1, 0 }
    out.x = result.x;
    out.y = result.y;
    out.z = result.z;
}

extern "C" void fn_8000EFE4(void* self, int enabled, const VEC3* a, const VEC3* b) {
    VEC3 points[8];
    CameraParam param;
    VEC3 center, high, low, zero;
    f32 distance;
    f32 sy;
    f32 cy;
    f32 cx;
    f32 sx;
    f32 eyeX, eyeY, eyeZ;
    void* cameraDefault;
    void* camera;
    void* cameraFinal;

    if (!enabled) {
        cameraDefault = fn_801AC554(*(void**)((char*)self + 0x40), 7);
        fn_801A7A5C(&cameraDefault, lbl_805A1328, lbl_805A1360, lbl_805A1360,
                    lbl_805A1328, lbl_805A1330, lbl_805A1350);
        param.type = 2;
        param.target = VEC3(lbl_805A1324, lbl_805A1324, lbl_805A1324);
        param.angle = lbl_805A1324;
        fn_801A76C4(&cameraDefault, lbl_805A1324, lbl_805A1324, lbl_805A1328);
        fn_801A7750(&cameraDefault, &param);
        return;
    }

    distance = gfCameraManager::getManager()->m_cameras[0].unkCC;
    SetCenter(center, a, b, VEC3(), VEC3());
    points[0] = VEC3(b->x, b->y, b->z);
    points[1] = VEC3(b->x, b->y, a->z);
    points[2] = VEC3(b->x, a->y, b->z);
    points[3] = VEC3(b->x, a->y, a->z);
    points[4] = VEC3(a->x, a->y, b->z);
    points[5] = VEC3(a->x, a->y, a->z);
    points[6] = VEC3(a->x, b->y, b->z);
    points[7] = VEC3(a->x, b->y, a->z);
    camera = fn_801AC554(*(void**)((char*)self + 0x40), 7);
    fn_801A7A5C(&camera, lbl_805A135C, lbl_805A1374, lbl_805A1374,
                lbl_805A135C, lbl_805A1330, lbl_805A1350);
    fn_801A7ABC(&camera, lbl_805A1324, lbl_805A1324, lbl_805A1330, lbl_805A1330);
    param.type = 2;
    param.target.x = center.x;
    param.target.y = center.y;
    param.target.z = center.z;
    param.angle = *(f32*)((char*)self + 0x484);
    sx = (f32)sin(lbl_805A1378 * *(f32*)((char*)self + 0x47c));
    cx = (f32)cos(lbl_805A1378 * *(f32*)((char*)self + 0x47c));
    sy = (f32)sin(lbl_805A1378 * *(f32*)((char*)self + 0x480));
    cy = (f32)cos(lbl_805A1378 * *(f32*)((char*)self + 0x480));
    sin(lbl_805A1378 * *(f32*)((char*)self + 0x484));
    cos(lbl_805A1378 * *(f32*)((char*)self + 0x484));
    f32 d = distance * cx;
    eyeX = center.x + sy * d;
    eyeY = center.y + distance * sx;
    eyeZ = center.z + cy * d;
    fn_801A76C4(&camera, eyeX, eyeY, eyeZ);
    fn_801A7750(&camera, &param);

    VEC3* src = points;
    VEC3* dst = points;
    for (u32 i = 0; i < 8; ++i) {
        fn_801A7BE0(&camera, dst, src);
        ++src;
        ++dst;
    }

    low.x = points[0].x;
    low.y = points[0].y;
    low.z = points[0].z;
    high.x = points[0].x;
    high.y = points[0].y;
    high.z = points[0].z;
    for (int j = 1; j < 8; ++j) {
        register f32 hx, x, dx, hy, y, hz, dy, z, lx, ex, ly, dz, ey, lz, ez;

        x = points[j].x;
        hx = high.x;
        asm { ps_sub dx, hx, x }
        asm { ps_sel dx, dx, hx, x }
        y = points[j].y;
        hy = high.y;
        asm { ps_sub dy, hy, y }
        asm { ps_sel dy, dy, hy, y }
        z = points[j].z;
        hz = high.z;
        asm { ps_sub dz, hz, z }
        asm { ps_sel dz, dz, hz, z }
        high.x = dx;
        high.y = dy;
        high.z = dz;

        lx = low.x;
        asm { ps_sub ex, lx, x }
        asm { ps_sel ex, ex, x, lx }
        ly = low.y;
        asm { ps_sub ey, ly, y }
        asm { ps_sel ey, ey, y, ly }
        lz = low.z;
        asm { ps_sub ez, lz, z }
        asm { ps_sel ez, ez, z, lz }
        low.x = ex;
        low.y = ey;
        low.z = ez;
    }

    register f32 height, width, minSize, h, w;
    f32 absX = (f32)(double)FAbs(high.x - low.x);
    width = lbl_805A137C * absX;
    width *= lbl_805A135C;
    f32 absY = (f32)fabs(high.y - low.y);
    absY = lbl_805A137C * absY;
    height = absY * lbl_805A135C;
    minSize = lbl_805A1328;
    asm { ps_sub w, width, minSize }
    asm { ps_sub h, height, minSize }
    asm { ps_sel w, w, width, minSize }
    asm { ps_sel h, h, height, minSize }

    cameraFinal = fn_801AC554(*(void**)((char*)self + 0x40), 7);
    fn_801A7A5C(&cameraFinal, h, -h, -w, w, lbl_805A1330, lbl_805A1350);
    param.type = 2;
    param.target.x = center.x;
    param.target.y = center.y;
    param.target.z = center.z;
    param.angle = *(f32*)((char*)self + 0x484);
    fn_801A76C4(&cameraFinal, eyeX, eyeY, eyeZ);
    fn_801A7750(&cameraFinal, &param);
}
