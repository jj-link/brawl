#include <types.h>
#include <math.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>
#pragma force_active on

#pragma force_active off
#pragma fp_contract off
#pragma pool_data on

static inline void setVector(Vec3f& vector, f32 x, f32 y, f32 z) {
    vector.m_x = x;
    vector.m_y = y;
    vector.m_z = z;
}

struct Anim : soMotionChangeParam {
    Anim(int kind, f32 frame, f32 rate, u8 blend) {
        m_kind = kind;
        m_frame = frame;
        m_rate = rate;
        _12 = 0;
        _13 = 0;
        _14 = blend;
        _15 = 0;
    }
};

extern "C" {
s32 fn_27_195528(soModuleAccesser*, Vec2f*, Vec2f*);
void fn_27_19397C(soModuleAccesser*, s32, f32, f32, f32);
void fn_27_193C20(soModuleAccesser*, s32);
f64 fn_80400B44(f64, f64);
}

static inline f32 getRate(soModuleAccesser* acc) {
    f32 rate = 0.0f;
    if (acc->getGroundModule().isTouch((grCollStatus::TouchMask)4, 0))
        rate = -1.0f;
    else if (acc->getGroundModule().isTouch((grCollStatus::TouchMask)2, 0))
        rate = 1.0f;
    return rate;
}

static inline void makeEffect(soModuleAccesser* acc, int id) {
    Vec2f out;
    Vec2f in;
    in.m_x = 0.0f;
    (void)-1.0f;
    in.m_y = 1.0f;
    if (fn_27_195528(acc, &out, &in)) {
        f32 angle = (f32)atan2(-in.m_x, in.m_y);
        Vec3f a;
        Vec3f b;
        setVector(b, 0.0f, 0.0f, angle);
        setVector(a, out.m_x, out.m_y, 0.0f);
        acc->getEffectModule().req((EfID)id, &a, &b, 1.0f, 0, -1);
    }
}

extern "C" void fn_27_16ECC8(void*, soModuleAccesser* acc) {
    switch (acc->getStatusModule().getStatusKind()) {
    case 0x60:
    case 0x61: {
        makeEffect(acc, 0x2c);
        acc->getControllerModule().setRumble(0xd, 0, false, -1);
        return;
    }

    case 0x62: {
        Anim event(0xc1, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        f32 rate = getRate(acc);
        fn_27_19397C(acc, 1, rate, rate, 1.0f);
        const int frames = soValueAccesser::getConstantInt(acc, 0x5a10, 0);
        acc->getCollisionHitModule().setXluFrameGlobal(frames, 0);
        makeEffect(acc, 0x2c);
        acc->getControllerModule().setRumble(0xd, 0, false, -1);
        return;
    }

    case 0x63: {
        f32 facing = 0.0f;
        f32 rate = getRate(acc);
        if (acc->getMotionModule().getKind() == 0xc1) {
            facing = acc->getMotionModule().getFrame();
        } else {
            makeEffect(acc, 0x2c);
        }
        Anim event(0xc2, facing, 1.0f, (u8)(0.0f != facing));
        acc->getMotionModule().changeMotionRequest(&event);
        if (0.0f != rate)
            fn_27_19397C(acc, 1, rate, rate, 1.0f);
        const int frames = soValueAccesser::getConstantInt(acc, 0x5a10, 0);
        acc->getCollisionHitModule().setXluFrameGlobal(frames, 0);
        return;
    }

    case 0x67: {
        Anim event(0xc2, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        f32 rate = getRate(acc);
        if (0.0f != rate) {
            fn_27_19397C(acc, 1, rate, rate, 1.0f);
            makeEffect(acc, 0x87);
        }
        acc->getWorkManageModule().setFloat(rate, 0x11000002);
        const int frames = soValueAccesser::getConstantInt(acc, 0x5a1d, 0);
        acc->getWorkManageModule().setInt(frames, 0x10000004);
        return;
    }

    case 0x68: {
        Anim event(0xc4, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        f32 rate = getRate(acc);
        if (-1.0f == rate)
            acc->getGroundModule().attach(4, 0);
        else
            acc->getGroundModule().attach(2, 0);
        fn_27_19397C(acc, 1, rate, rate, 1.0f);
        makeEffect(acc, 0x87);
        return;
    }

    case 0x69: {
        s32 count = acc->getWorkManageModule().getInt(0x1000000c);
        acc->getWorkManageModule().incInt(0x1000000c);
        f32 value = (f32)soValueAccesser::getConstantInt(
            acc, 0x5a22, 0);
        if (count > 0) {
            f32 base = soValueAccesser::getConstantFloat(
                acc, 0xc9e, 0);
            value *= (f32)fn_80400B44(base, (f32)(count - 1));
        }
        acc->getWorkManageModule().setInt((s32)value, 0x20000002);
        f32 motion = acc->getPostureModule().getLr();
        if (-1.0f == motion)
            acc->getGroundModule().attach(4, 0);
        else
            acc->getGroundModule().attach(2, 0);
        return;
    }

    case 0x64: {
        Anim event(0xc3, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        acc->getPostureModule().getLr();
        fn_27_193C20(acc, 1);
        acc->getControllerModule().setRumble(0xd, 0, false, -1);
        makeEffect(acc, 0x2c);
        return;
    }

    case 0x65: {
        Anim event(0xd2, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        f32 motion = acc->getPostureModule().getLr();
        fn_27_19397C(acc, 1, motion, -motion, -1.0f);
        acc->getControllerModule().setRumble(0xd, 0, false, -1);
        return;
    }

    case 0x66: {
        Anim event(0xd3, 0.0f, 1.0f, 0);
        acc->getMotionModule().changeMotionRequest(&event);
        acc->getPostureModule().getLr();
        fn_27_193C20(acc, 1);
        return;
    }

    case 0x6a:
    case 0x6b:
    case 0x6c:
    default:
        return;
    }
}
