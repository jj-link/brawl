#include <types.h>
#include <mt/mt_spline.h>
#include <so/so_module_accesser.h>
#include <so/so_array.h>
#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

struct Entry {
    char pad[0xc];
    float x;
    float y;
};

struct Owner {
    char pad[0x60];
    soModuleAccesser* accesser;
    char pad64[0x1844 - 0x64];
    char entries[4];
};

struct PositionRequest : soLinkEventArgs {
    Vec3f pos;

    PositionRequest() : soLinkEventArgs(0x459) {}
};

extern "C" void fn_27_38DDBC(Owner* self) {
    (void)-1.0f;
    (void)0.0f;
    (void)1.0f;
    (void)20.0f;
    (void)100.0f;
    (void)0.25f;
    (void)0.5f;
    (void)0.68f;
    (void)0.95f;
    (void)60.0f;
    (void)4503601774854144.0;
    soModuleAccesser* acc = self->accesser;
    Vec3f pos = acc->m_enumerationStart->m_postureModule->getPos();

    if (reinterpret_cast<soArrayFixed<Entry>*>(self->entries)->size() > 0) {
        s32 n = acc->m_enumerationStart->m_workManageModule->getInt(0x10000008) + 1;
        if (n > 60) {
            n = 60;
        }
        acc->m_enumerationStart->m_workManageModule->setInt(n, 0x10000008);
        float y = reinterpret_cast<soArrayFixed<Entry>*>(self->entries)->at(0).y;
        const Entry& point = reinterpret_cast<soArrayFixed<Entry>*>(self->entries)->at(0);
        Vec3f base(point.x, y, 0.0f);

        Vec3f pts[4];
        __memcpy(&pts[0], &pos, sizeof(Vec3f));
        Vec3f s1;
        Vec3f d1;
        Vec3f s2;
        Vec3f d2;
        register const Vec3f* start = &pos;
        register const Vec3f* end = &base;
        register Vec3f* delta1 = &d1;
        register Vec3f* scaled1 = &s1;
        register Vec3f* control1 = &pts[1];
        register Vec3f* delta2 = &d2;
        register Vec3f* scaled2 = &s2;
        register Vec3f* control2 = &pts[2];
        register f32 endXY, startXY, endZ, startZ;
        register f32 delta1XY, delta1Z, scaled1XY, scaled1Z;
        register f32 secondWeight;
        register f32 control1Z;
        register f32 firstWeight;
        register f32 delta2XY, delta2Z, scaled2XY, scaled2Z;
        secondWeight = 0.95f;
        firstWeight = 0.68f;

        asm { psq_l startXY, 0(start), 0, 0 }
        asm { psq_l endXY, 0(end), 0, 0 }
        asm { psq_l endZ, 8(end), 1, 0 }
        asm { psq_l startZ, 8(start), 1, 0 }
        asm { ps_sub delta1XY, endXY, startXY }
        asm { ps_sub delta2XY, endXY, startXY }
        asm { ps_sub delta2Z, endZ, startZ }
        asm { ps_sub delta1Z, endZ, startZ }
        asm { ps_muls0 scaled2XY, delta2XY, secondWeight }
        asm { ps_muls0 scaled1XY, delta1XY, firstWeight }
        asm { ps_muls0 scaled1Z, delta1Z, firstWeight }
        asm { ps_muls0 scaled2Z, delta2Z, secondWeight }
        asm { ps_add secondWeight, startXY, scaled1XY }
        asm { ps_add control1Z, startZ, scaled1Z }
        asm { ps_add startXY, startXY, scaled2XY }
        asm { ps_add startZ, startZ, scaled2Z }
        asm { psq_st delta1XY, 0(delta1), 0, 0 }
        asm { psq_st delta1Z, 8(delta1), 1, 0 }
        asm { psq_st scaled1XY, 0(scaled1), 0, 0 }
        asm { psq_st scaled1Z, 8(scaled1), 1, 0 }
        asm { psq_st secondWeight, 0(control1), 0, 0 }
        asm { psq_st control1Z, 8(control1), 1, 0 }
        asm { psq_st delta2XY, 0(delta2), 0, 0 }
        asm { psq_st delta2Z, 8(delta2), 1, 0 }
        asm { psq_st scaled2XY, 0(scaled2), 0, 0 }
        asm { psq_st scaled2Z, 8(scaled2), 1, 0 }
        asm { psq_st startXY, 0(control2), 0, 0 }
        asm { psq_st startZ, 8(control2), 1, 0 }
        __memcpy(&pts[3], &base, sizeof(Vec3f));
        mtBezierCurve((float)n / 60.0f, pts, &pos);
    } else {
        float z = 0.0f;
        PositionRequest request;
        Vec3f zero(z, z, z);
        __memcpy(&request.pos, &zero, sizeof(Vec3f));
        acc->m_enumerationStart->m_linkModule->sendEventParents(3, request);
        if (*reinterpret_cast<const u8*>(&request._0x4) == 1) {
            pos = request.pos;
        }
    }

    acc->m_enumerationStart->m_postureModule->setPos(&pos);
    s32 id = acc->m_enumerationStart->m_workManageModule->getInt(0x10000009);
    if (id != 0) {
        acc->m_enumerationStart->m_effectModule->setPos(id, &pos);
    }
}