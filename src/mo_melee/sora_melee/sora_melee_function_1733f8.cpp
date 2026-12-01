#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <ft/ft_manager.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma fp_contract off

typedef soModuleAccesser Context;

#define SLOT(n) virtual void slot##n();

class Object {
public:
    char pad[0x3c];
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14)
    SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21)
    SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28)
    SLOT(29) SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35)
    SLOT(36) SLOT(37) SLOT(38) SLOT(39) SLOT(40) SLOT(41) SLOT(42)
    virtual void updatePosition();
};

class Process {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13)
    virtual void apply(Context*, Vec3f*);
};

#undef SLOT

static inline soWorkManageModule* workModule(Context* context) {
    return context->m_enumerationStart->m_workManageModule;
}

static inline soGroundModule* groundModule(Context* context) {
    return context->m_enumerationStart->m_groundModule;
}

extern const float lbl_27_rodata_2278[];
extern const char lbl_27_data_69C0[];
extern const char lbl_27_data_248[];

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, short);
extern "C" void fn_27_136F78(void*);
extern "C" unsigned int fn_27_1092DC(ftManager*);
extern "C" unsigned int fn_27_10D684(ftManager*, int);
extern "C" int fn_27_10A35C(ftManager*);
extern "C" int fn_27_1D53E4(void*, int, int);
extern "C" int fn_27_111AF8(ftOwner*);
extern "C" unsigned int fn_27_111F4C(ftOwner*);
extern "C" int fn_27_10CE0C(ftManager*, int);
extern "C" void fn_27_10B59C(ftManager*, int, Vec3f*, int, float, float);

static inline void setPosition0(Vec3f& pos, float y, float z) {
    pos.m_y = y;
    pos.m_z = z;
}

static inline void setPosition1(Vec3f& pos, float y, float z) {
    pos.m_z = z;
    pos.m_y = y;
}

static inline void setPosition2(Vec3f& pos, float z, float y) {
    pos.m_z = z;
    pos.m_y = y;
}

static inline void setPosition3(Vec3f& pos, float z, float y) {
    pos.m_y = y;
    pos.m_z = z;
}

static inline void setPosition4(Vec3f& pos, float x, float y, float z) {
    pos.m_x = x;
    pos.m_y = y;
    pos.m_z = z;
}

static inline void setPosition5(Vec3f& pos, float x, float y, float z) {
    pos.m_z = z;
    pos.m_y = y;
    pos.m_x = x;
}

static inline void setPosition6(Vec3f& pos, float z, float y, float x) {
    pos.m_z = z;
    pos.m_y = y;
    pos.m_x = x;
}

static inline void setPosition7(Vec3f& pos, float z, float y, float x) {
    pos.m_x = x;
    pos.m_y = y;
    pos.m_z = z;
}

static inline void setPosition8(Vec3f& pos, float y, float x, float z) {
    pos.m_y = y;
    pos.m_x = x;
    pos.m_z = z;
}

static inline void setPosition9(Vec3f& pos, float y, float x, float z) {
    pos.m_z = z;
    pos.m_x = x;
    pos.m_y = y;
}

extern "C" void fn_27_1733F8(Process* self, Context* context) {
    float pool0 = 100.0f;
    double pool1 = 4503601774854144.0;
    float pool2 = 0.0f;
    float pool3 = 1.0f;
    float pool4 = 0.094f;
    Vec3f pos = context->m_enumerationStart->m_postureModule->getPos();
    Vec3f oldPos = pos;
    int entry = workModule(context)->getInt(0x10000000);
    ftOwner* owner = g_ftManager->getOwner(entry);

    if (workModule(context)->isFlag(0x12000023) == 1) {
        int frames = soValueAccesser::getConstantInt(
            context, 0x5a3f, 0);
        self->apply(context, &pos);
        workModule(context)->setInt(0, 0x20000000);
        workModule(context)->setInt(frames, 0x20000001);
        workModule(context)->onFlag(0x12000001);
        workModule(context)->onFlag(0x22000013);

        Vec3f a, b, c, d;
        d.m_x = 0.0f;
        d.m_y = 0.0f;
        d.m_z = 0.0f;
        c.m_x = 0.0f;
        c.m_y = 0.0f;
        c.m_z = 0.0f;
        b.m_x = 0.0f;
        b.m_y = 0.0f;
        b.m_z = 0.0f;
        a.m_x = 0.0f;
        a.m_y = 0.0f;
        a.m_z = 0.0f;
        context->m_enumerationStart->m_effectModule->req(
            static_cast<EfID>(0x0104004e), 0x12e, &a, &b, 1.0f, &c, &d, false, 0);
    } else if (workModule(context)->isFlag(0x1200001d) == 1) {
        fn_27_136F78(__dynamic_cast(
            context->m_stageObject, 0x3c, lbl_27_data_69C0, lbl_27_data_248, 1));
        workModule(context)->onFlag(0x22000012);
        workModule(context)->onFlag(0x22000010);
        workModule(context)->offFlag(0x12000001);
        groundModule(context)->setCorrect(soGroundShapeImpl::Correct_Air, 0);
        context->m_enumerationStart->m_cameraModule->setWhole(true);

        if (fn_27_1092DC(g_ftManager) == 1 &&
            fn_27_10D684(g_ftManager, 1) == 1 &&
            fn_27_10A35C(g_ftManager) == 0 &&
            fn_27_1D53E4(*reinterpret_cast<char**>(owner) + 0x9e8, 9, 0) != 0x3d &&
            fn_27_111AF8(owner) == 0) {
            int count = fn_27_10CE0C(g_ftManager, entry);
            int threshold = soValueAccesser::getConstantInt(
                reinterpret_cast<soModuleAccesser*>(context), 0x5a1b, 0);
            if (count >= threshold) {
                float chance = (float)(count - threshold) *
                    soValueAccesser::getConstantFloat(
                        reinterpret_cast<soModuleAccesser*>(context), 0xc92, 0);
                float base = soValueAccesser::getConstantFloat(
                    reinterpret_cast<soModuleAccesser*>(context), 0xc91, 0);
                chance = base + chance;
                float maximum = soValueAccesser::getConstantFloat(
                    reinterpret_cast<soModuleAccesser*>(context), 0xc93, 0);
                if (chance > maximum)
                    chance = maximum;
                if (randf() < chance / 100.0f)
                    g_ftManager->setFinal(entry, true);
            }
        }
        groundModule(context)->setTestDynamicCollisionStatus(false, 0);
    } else {
        int frames = soValueAccesser::getConstantInt(
            context, 0x5a3c, 0);
        context->m_enumerationStart->m_cameraModule->setWhole(false);
        setPosition4(pos, pos.m_x, 100.0f + pos.m_y, 0.0f);
        context->m_enumerationStart->m_postureModule->setPos(&pos);
        reinterpret_cast<Object*>(context->m_stageObject)->updatePosition();
        workModule(context)->setInt(0, 0x20000000);
        workModule(context)->setInt(frames, 0x20000001);
        workModule(context)->setFloat(pos.m_x, 0x21000004);
        workModule(context)->setFloat(pos.m_y, 0x21000005);
        workModule(context)->setFloat(oldPos.m_x, 0x21000006);
        workModule(context)->setFloat(oldPos.m_y, 0x21000007);
        workModule(context)->onFlag(0x12000001);

        if (!workModule(context)->isFlag(0x1200002e)) {
            soPostureModule* posture = context->m_enumerationStart->m_postureModule;
            float z = oldPos.m_z;
            float y = context->m_enumerationStart->m_cameraModule->getSubjectOffsetY(0) + oldPos.m_y;
            Vec3f target;
            target.m_z = z;
            target.m_x = oldPos.m_x;
            target.m_y = y;
            ftManager* manager = g_ftManager;
            float lr = posture->getLr();
            fn_27_10B59C(manager, entry, &target, frames, lr, 0.094f);
            self->apply(context, &pos);
        }

        if (fn_27_1092DC(g_ftManager) == 1 &&
            fn_27_10D684(g_ftManager, 1) == 1 &&
            fn_27_10A35C(g_ftManager) == 0 &&
            fn_27_1D53E4(*reinterpret_cast<char**>(owner) + 0x9e8, 9, 0) != 0x3d &&
            fn_27_111AF8(owner) == 0) {
            int count = fn_27_10CE0C(g_ftManager, entry);
            int threshold = soValueAccesser::getConstantInt(
                reinterpret_cast<soModuleAccesser*>(context), 0x5a1b, 0);
            if (count >= threshold) {
                float chance = (float)(count - threshold) *
                    soValueAccesser::getConstantFloat(
                        reinterpret_cast<soModuleAccesser*>(context), 0xc92, 0);
                float base = soValueAccesser::getConstantFloat(
                    reinterpret_cast<soModuleAccesser*>(context), 0xc91, 0);
                chance = base + chance;
                float maximum = soValueAccesser::getConstantFloat(
                    reinterpret_cast<soModuleAccesser*>(context), 0xc93, 0);
                if (chance > maximum)
                    chance = maximum;
                if (randf() < chance / 100.0f)
                    g_ftManager->setFinal(entry, true);
            }
        }
        groundModule(context)->setTestDynamicCollisionStatus(false, 0);
    }

    if (fn_27_111F4C(owner) == 1) {
        context->m_enumerationStart->m_collisionHitModule->setWhole(3, 0);
        context->m_enumerationStart->m_effectModule->reqCommon(0.0f, 0x21);
    }
    owner->setLogInt(0, 9, 0);
}
