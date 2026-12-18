#include <math.h>
#include <so/so_module_accesser.h>

#pragma force_active on

struct RD {
    float a, b, c, d, e;
};

extern "C" const RD lbl_27_rodata_75A8;

struct Self {
    char pad[0x60];
    soModuleAccesser* accesser;
};

struct Arg {
    char pad[0x10];
    Vec3f pos;
    char pad2[5];
    u8 kind;
};

extern "C" void fn_27_3281E0(Self* self, const Arg* arg, soModuleAccesser* other) {
    const RD* rd = &lbl_27_rodata_75A8;
    switch (arg->kind) {
    case 3: {
        Vec3f pos;
        float pz;
        float py;
        float px;
        float vb;
        float vc;
        px = arg->pos.m_x;
        py = arg->pos.m_y;
        pz = arg->pos.m_z;
        pos.m_x = px;
        pos.m_y = py;
        pos.m_z = pz;
        Vec2f direction;
        vc = rd->c;
        vb = rd->b;
        direction.m_x = vc;
        direction.m_y = vb;
        pos.m_z = other->getGroundModule().getZ();
        direction.m_x *= other->getPostureModule().getLr();
        float scale = other->getPostureModule().getLr();
        soModuleAccesser* obj = self->accesser;
        obj->getPostureModule().setPos(&pos);
        obj->getMotionModule().setFrame(rd->b);
        if (rd->b == scale) scale = obj->getPostureModule().getLr();
        float y = direction.m_y;
        float x = direction.m_x;
        float angle = scale * (float)atan2(x, y);
        Vec3f result;
        result.m_x = rd->e * angle;
        result.m_y = rd->b;
        result.m_z = rd->b;
        obj->getPostureModule().setRot(&result, 0);
        break;
    }
    }
}