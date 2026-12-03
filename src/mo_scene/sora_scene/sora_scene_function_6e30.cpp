#pragma force_active on
#include <types.h>
#include <gf/gf_camera.h>
#include <gf/gf_3d_scene.h>

struct Out {
    s32 mode;
    Vec3f a, b;
    Vec2f c;
    float cz;
    float d;
};

extern "C" {
void* fn_801AC554(void*, int);
void fn_801A7720(void*, Vec3f*);
void fn_801A7970(void*, Out*);
void fn_8003DEE0(void*, Vec3f*);
void fn_80018778(void*);
}

extern "C" void fn_1_6E30() {
    gfCamera* cam = (gfCamera*)gfCameraManager::getManager();
    void* sp8 = fn_801AC554(*(void**)((char*)g_gfSceneRoot + 0x40), 0);
    Vec3f center;
    fn_801A7720(&sp8, &center);
    u16 flag = 2;
    cam->m_centerPos.m_x = center.m_x;
    cam->m_centerPos.m_y = center.m_y;
    cam->m_centerPos.m_z = center.m_z;
    Out o;
    fn_801A7970(&sp8, &o);
    switch (o.mode) {
    case 0: {
        Vec3f a;
        a = o.a;
        fn_8003DEE0((char*)cam + 0x84, &a);
        flag |= 9;
        cam->unkFA.m_mask |= 1;
        Vec3f t;
        t = o.b;
        cam->m_targetPos = t;
        cam->unkFA.m_mask |= 2;
        break;
    }
    case 1: {
        flag |= 0x60;
        Vec2f r;
        r.m_y = o.c.m_y;
        r.m_x = o.c.m_x;
        cam->m_rot.m_x = r.m_x;
        cam->m_rot.m_y = r.m_y;
        float z = o.cz;
        cam->m_rot.m_z = z;
        cam->unkFA.m_mask |= 0x40;
        break;
    }
    case 2: {
        flag |= 0x41;
        Vec3f t;
        t = o.b;
        cam->m_targetPos = t;
        cam->unkFA.m_mask |= 2;
        float d = o.d;
        u16 m = cam->unkFA.m_mask;
        cam->m_rot.m_z = d;
        cam->unkFA.m_mask = m | 0x42;
        break;
    }
    }
    cam->m_transformFlag.m_mask = flag;
    fn_80018778(cam);
}
