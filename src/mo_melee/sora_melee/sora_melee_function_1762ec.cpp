#include <types.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

#pragma fp_contract off

extern "C" const f32 lbl_27_rodata_22B8[];

struct MotionChange : soMotionChangeParam {
    MotionChange(int kind, f32 rate, f32 frame) {
        m_kind = kind;
        m_frame = frame;
        m_rate = rate;
        _12 = 0;
        _13 = 0;
        _14 = 0;
        _15 = 0;
    }

    void apply(soModuleAccesser* modules) {
        modules->getMotionModule().changeMotionRequest(this);
    }
};

struct Displacement : Vec3f {
    Displacement(const Vec2f& offset, f32 z) {
        *xy() = offset;
        m_z = z;
    }

    Displacement(f32 z, const Vec2f& offset) {
        *xy() = offset;
        m_z = z;
    }

    Displacement(const Vec2f& offset, const f32* constants) {
        *xy() = offset;
        m_z = constants[6];
    }

    Displacement(const f32* constants, const Vec2f& offset) {
        *xy() = offset;
        m_z = constants[6];
    }
};

static inline void addDisplacement(Vec3f& position, const Vec3f& delta) {
    register Vec3f* pos = &position;
    register const Vec3f* offset = &delta;
    register f32 oldZ, deltaZ, newZ, oldXY, deltaXY, newXY;
    asm { psq_l oldZ, 8(pos), 1, 0 }
    asm { psq_l deltaZ, 8(offset), 1, 0 }
    asm { ps_add newZ, oldZ, deltaZ }
    asm { psq_l oldXY, 0(pos), 0, 0 }
    asm { psq_st newZ, 8(pos), 1, 0 }
    asm { psq_l deltaXY, 0(offset), 0, 0 }
    asm { ps_add newXY, oldXY, deltaXY }
    asm { psq_st newXY, 0(pos), 0, 0 }
}

extern "C" void fn_27_1762EC(void*, soModuleAccesser* modules) {
    const f32* c;
    c = lbl_27_rodata_22B8;
    switch (modules->getWorkManageModule().getInt(0x10000017)) {
    case 0x28:
    case 0x2a:
        switch (modules->getWorkManageModule().getInt(0x20000000)) {
        case 0:
            if (static_cast<u32>(modules->getMotionModule().isEnd()) == 1) {
                modules->getPostureModule().reverseLr();
                modules->getPostureModule().updateRotYLr();
                modules->getWorkManageModule().setInt(1, 0x20000000);
                MotionChange(11, c[5], c[6]).apply(modules);
                modules->getKineticModule().changeKinetic(14, modules);
            }
            break;
        case 1: {
            Vec3f pos = modules->getPostureModule().getPos();
            f32 distance = modules->getWorkManageModule().getFloat(0x21000004) - pos.m_x;
            if (distance * modules->getPostureModule().getLr() < c[6]) {
                modules->getKineticModule().changeKinetic(50, modules);
                if (!modules->getWorkManageModule().isFlag(0x22000010)) {
                    modules->getWorkManageModule().setInt(2, 0x20000000);
                } else {
                    MotionChange(0, c[5], c[6]).apply(modules);
                    modules->getWorkManageModule().setInt(3, 0x20000000);
                }
            }
            break;
        }
        case 2: {
            f32 target = modules->getPostureModule().getLr() < c[6] ? c[7] : c[8];
            Vec3f rot = modules->getPostureModule().getRot(0);
            f32 y = rot.m_y;
            f32 diff = target - y;
            rot.m_y = y + c[9] * diff;
            modules->getPostureModule().setRot(&rot, 0);
            Vec3f pos = modules->getPostureModule().getPos();
            pos.m_z -= c[10];
            modules->getPostureModule().setPos(&pos);
            break;
        }
        case 3: {
            soMotionModule& motion = modules->getMotionModule();
            f32 end = motion.getEndFrame();
            if (motion.getFrame() >= end)
                modules->getMotionModule().setFrame(c[6]);
            break;
        }
        }
        break;
    case 0x29: {
        Vec3f pos = modules->getPostureModule().getPos();
        f32 dy = modules->getWorkManageModule().getFloat(0x21000005) - pos.m_y;
        Vec2f distance((modules->getWorkManageModule().getFloat(0x21000004) - pos.m_x), dy);
        addDisplacement(pos, Displacement(distance * c[11], c));
        pos.m_z -= c[10];
        modules->getPostureModule().setPos(&pos);
        break;
    }
    }
}
