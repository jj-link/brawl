#pragma force_active on

#include <types.h>
#include <gf/gf_camera.h>
#include <nw4r/math/math_types.h>

extern "C" {
void fn_80018778(gfCamera*);
void fn_801A76EC(void*, const void*);
void fn_801A7750(void*, void*);
void fn_801A7ABC(void*, f32, f32, f32, f32);
void fn_801A7B58(void*, f32, f32);
void fn_801A7A9C(void*, u16, u16, u16, u16);
void fn_801A7A24(void*, f32, f32, f32, f32);
void fn_801A7A5C(void*, f32, f32, f32, f32, f32, f32);
}

extern f32 lbl_805A1434;

struct CameraPrefix {
    u32 a0;
    u32 a1;
    u32 a2;
    u32 a3;
    u32 a4;
    u32 a5;
    u32 a6;
    u32 a7;
    u32 a8;
    u32 a9;
    u32 a10;
    u32 a11;
    u32 a12;
    u32 a13;
    u32 a14;
    u32 a15;
    u32 a16;
    u32 a17;
    u32 a18;
    u32 a19;
    u32 a20;
    u32 a21;
    u32 a22;
    u32 a23;
    u32 a24;
    u32 a25;
    u32 a26;
    u32 b0;
    u32 b1;
    u32 b2;
    u32 b3;
    u32 b4;
    u32 b5;
    u32 b6;
    u32 b7;
    u32 b8;
    u32 b9;
    u32 b10;
    u32 b11;
    u32 b12;
    u32 b13;
    u32 b14;
    u32 b15;
    u32 b16;
    u32 b17;
    u32 b18;
    u32 b19;
    u32 b20;
    union {
        struct {
            u32 b21;
            u32 b22;
        };
        nw4r::math::_VEC2 rotation;
    };
};

struct CameraCopy : CameraPrefix {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
    float f11;
    u16 flag, flag2;
    int mode, projection;
    u32 e0;
    u32 e1;
    u32 e2;
    u32 e3;
    u32 e4;
    u32 e5;
    u32 e6;
    u32 e7;
    u32 e8;
    u32 e9;
    u16 rect0, rect1, rect2, rect3;
};

struct CameraPosture {
    s32 mode;
    s32 unused0[3];
    nw4r::math::VEC3 pos;
    f32 unused1[3];
    f32 twist;
};

extern "C" void fn_80018EC4(const CameraCopy* cam, void* arg1) {
    CameraCopy tmp;
    CameraPosture arg;
    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 target;
    nw4r::math::VEC3 adjustedTarget;
    nw4r::math::VEC3 adjustedCenter;
    Vec2f angles;
    Vec2f angleOffset;
    static_cast<CameraPrefix&>(tmp) = *cam;

    float v_f11;
    float v_f10;
    float v_f9;
    float v_f8;
    float v_f7;
    float v_f6;
    float v_f5;
    float v_f4;
    float v_f3;
    float v_f2;
    float v_f1;
    float v_f0;
    v_f0 = cam->f0;
    v_f1 = cam->f1;
    v_f2 = cam->f2;
    v_f3 = cam->f3;
    v_f4 = cam->f4;
    v_f5 = cam->f5;
    v_f6 = cam->f6;
    v_f7 = cam->f7;
    v_f8 = cam->f8;
    v_f9 = cam->f9;
    v_f10 = cam->f10;
    v_f11 = cam->f11;
    tmp.flag = cam->flag;
    tmp.f0 = v_f0;
    tmp.f1 = v_f1;
    tmp.f2 = v_f2;
    tmp.f3 = v_f3;
    tmp.f4 = v_f4;
    tmp.f5 = v_f5;
    tmp.f6 = v_f6;
    tmp.f7 = v_f7;
    tmp.f8 = v_f8;
    tmp.f9 = v_f9;
    tmp.f10 = v_f10;
    tmp.f11 = v_f11;
    tmp.flag2 = cam->flag2;
    tmp.mode = cam->mode;
    tmp.projection = cam->projection;
    tmp.e0 = cam->e0;
    tmp.e1 = cam->e1;
    tmp.e2 = cam->e2;
    tmp.e3 = cam->e3;
    tmp.e4 = cam->e4;
    tmp.e5 = cam->e5;
    tmp.e6 = cam->e6;
    tmp.e7 = cam->e7;
    tmp.e8 = cam->e8;
    tmp.e9 = cam->e9;
    tmp.rect0 = cam->rect0;
    tmp.rect1 = cam->rect1;
    tmp.rect2 = cam->rect2;
    tmp.rect3 = cam->rect3;

    const nw4r::math::_VEC3& center = *(const nw4r::math::_VEC3*)&tmp.b0;
    pos = *(const nw4r::math::VEC3*)&center;
    {
        register nw4r::math::VEC3* p = &pos;
        register const CameraCopy* c = cam;
        register f32 aXY, aZ, bXY, bZ;

        asm { psq_l bXY, 0x9c(c), 0, 0 }
        asm { psq_l bZ, 0xa4(c), 1, 0 }
        asm { psq_l aXY, 0(p), 0, 0 }
        asm { psq_l aZ, 8(p), 1, 0 }
        asm { ps_add bXY, aXY, bXY }
        asm { ps_add aZ, aZ, bZ }
        asm { psq_st bXY, 0(p), 0, 0 }
        asm { psq_st aZ, 8(p), 1, 0 }
    }
    angles.m_x = *(const f32*)&tmp.b21;
    angles.m_y = *(const f32*)&tmp.b22;
    angleOffset.m_x = *(const f32*)&cam->b18;
    angleOffset.m_y = *(const f32*)&cam->b19;
    angles.m_x += angleOffset.m_x;
    angles.m_y += angleOffset.m_y;
    *(nw4r::math::_VEC3*)&tmp.b0 = pos;
    *(f32*)&tmp.b21 = angles.m_x;
    *(f32*)&tmp.b22 = angles.m_y;

    tmp.flag = 0xe2;
    fn_80018778(reinterpret_cast<gfCamera*>(&tmp));

    arg.mode = 2;
    arg.twist = lbl_805A1434 * -(float)cam->f0;
    if (cam->mode == 0) {
        __memcpy(&target, &tmp.a24, sizeof(target));
        {
            register const CameraCopy* c = cam;
            register nw4r::math::VEC3* t = &target;
            register nw4r::math::VEC3* at = &adjustedTarget;
            register nw4r::math::VEC3* ac = &adjustedCenter;
            register f32 tdz, tx, tz, cdx, tdx;

            asm { psq_l tdx, 0xa8(c), 0, 0 }
            asm { psq_l tdz, 0xb0(c), 1, 0 }
            asm { psq_l tx, 0(t), 0, 0 }
            asm { psq_l tz, 8(t), 1, 0 }
            asm { ps_add tx, tx, tdx }
            asm { psq_l tdx, 0x6c(c), 0, 0 }
            asm { ps_add tz, tz, tdz }
            asm { psq_l cdx, 0x9c(c), 0, 0 }
            asm { psq_l tdz, 0x74(c), 1, 0 }
            asm { psq_st tx, 0(at), 0, 0 }
            asm { ps_add cdx, tdx, cdx }
            asm { psq_l tx, 0xa4(c), 1, 0 }
            asm { psq_st tz, 8(at), 1, 0 }
            asm { ps_add tdz, tdz, tx }
            *(Vec3f*)&target = *(const Vec3f*)&adjustedTarget;
            asm { psq_st cdx, 0(ac), 0, 0 }
            asm { psq_st tdz, 8(ac), 1, 0 }
        }
        fn_801A76EC(arg1, &adjustedCenter);
        *(Vec3f*)&arg.pos = *(const Vec3f*)&target;
    } else {
        fn_801A76EC(arg1, &cam->b0);
        *(Vec3f*)&arg.pos = *(const Vec3f*)&cam->a24;
    }

    fn_801A7750(arg1, &arg);
    const f32* f = (const f32*)cam;
    f32 depth0, depth1;
    depth1 = f[0x4a];
    depth0 = f[0x49];
    const f32 viewport3 = f[0x48];
    const f32 viewport2 = f[0x47];
    const f32 viewport1 = f[0x46];
    const f32 viewport0 = f[0x45];
    fn_801A7ABC(arg1, viewport0, viewport1, viewport2, viewport3);
    fn_801A7B58(arg1, depth0, depth1);
    fn_801A7A9C(arg1, cam->rect0, cam->rect1, cam->rect2, cam->rect3);
    if (cam->projection == gfCamera::Projection_Perspective) {
        f32 fovy = f[0x36];
        fn_801A7A24(
            arg1, lbl_805A1434 * fovy, f[0x39], f[0x37], f[0x38]);
    } else {
        fn_801A7A5C(
            arg1, f[0x3a], f[0x3b], f[0x3c], f[0x3d], f[0x37], f[0x38]);
    }
}
