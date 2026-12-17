#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/so_external_value_accesser.h>
#include <so/stageobject.h>
#include <orch_helpers.h>
#include <types.h>
#pragma force_active on

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_27_14D680(void*, int);
void fn_27_C6EA8(void*, int);
void fn_27_C6E34(void*, soModuleAccesser*, void*);

extern void* lbl_27_bss_2CC8;
extern char lbl_104_bss_1F4;
extern const char lbl_104_data_2628[];
extern const char lbl_104_data_2EDC[];
extern const char lbl_104_data_2FA0[];
extern const float lbl_104_rodata_60;
extern const float lbl_104_rodata_64;
}

struct AttackFlags {
    unsigned int : 27;
    unsigned int attribute : 5;
    unsigned int soundLevel : 2;
    unsigned int soundAttribute : 5;
    unsigned int : 25;
    unsigned int : 19;
    unsigned int lrCheck : 3;
    unsigned int : 2;
    unsigned int noHitStop : 1;
    unsigned int noEffect : 1;
    unsigned int : 6;
};

struct AbsoluteData {
    union {
        soCollisionAttackAbsoluteData data;
        struct {
            int power, vector, reactionEffect, reactionFix, reactionAdd;
            float slipChance, hitStopFrame, hitStopDelay;
            unsigned int attribute : 5;
    unsigned int soundLevel : 2;
    unsigned int soundAttribute : 5;
    unsigned int lrCheck : 3;
    unsigned int noHitStop : 1;
    unsigned int noEffect : 1;
    unsigned int flag0 : 1;
    unsigned int flag1 : 1;
    unsigned int flag2 : 1;
    unsigned int flag3 : 1;
    unsigned int flag4 : 1;
    unsigned int flag5 : 1;
    unsigned int : 9;
        };
    };

    AbsoluteData() {
        slipChance = lbl_104_rodata_64;
        hitStopFrame = lbl_104_rodata_64;
        hitStopDelay = lbl_104_rodata_64;
        flag0 = 0;
        flag1 = 0;
        flag2 = 0;
        flag3 = 0;
        flag4 = 0;
        flag5 = 0;
    }
};

class AbsoluteHitModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void hitAbsolute(int, int, int, int, int);
};

#pragma scheduling off
extern "C" void fn_104_F120(void*, soModuleAccesser* accesser) {
    int i;
    int j;
    soPostureModule* posture;
    soWorkManageModule* work = accesser->m_enumerationStart->m_workManageModule;
    posture = accesser->m_enumerationStart->m_postureModule;
    soCollisionAttackModule* attack =
        accesser->m_enumerationStart->m_collisionAttackModule;

    float multiplier = lbl_104_rodata_60;
    switch (accesser->m_stageObject->soGetSubKind()) {
    case 13:
        multiplier = soValueAccesser::getConstantFloat(accesser, 0xfbe, 0);
        break;
    case 14:
        multiplier = soValueAccesser::getConstantFloat(accesser, 0xfbd, 0);
        break;
    }

    int count = work->getInt(0x20000000);
    work->setInt(0, 0x20000000);
    if (count > 0) {
        int n = 0;
        for (i = 0; i < count; ++i) {
            int id = work->getInt(0x20000001 + i);
            if (id != -1 && gfTask::getTask(id)) {
                int a = work->getInt(0x20000009 + i);
                int b = work->getInt(0x20000011 + i);
                work->setInt(id, 0x20000001 + n);
                work->setInt(a, 0x20000009 + n);
                work->setInt(b, 0x20000011 + n);
                ++n;
            }
        }
        count = n;
    }

    if (work->isFlag(0x22000011) && count > 0) {
        soCollisionAttackData* data = attack->getData(2, true);
        float power = static_cast<float>(data->m_power);
        const AttackFlags* flags = reinterpret_cast<const AttackFlags*>(
            reinterpret_cast<const char*>(data) + 0x30);
        AbsoluteData absolute;
        absolute.data.m_vector = data->m_vector;
        absolute.data.m_reactionEffect = data->m_reactionEffect;
        absolute.data.m_reactionFix = data->m_reactionFix;
        absolute.data.m_reactionAdd = data->m_reactionAdd;
        absolute.attribute = flags->attribute;
        absolute.soundLevel = flags->soundLevel;
        absolute.soundAttribute = flags->soundAttribute;
        absolute.lrCheck = flags->lrCheck;
        absolute.noHitStop = flags->noHitStop;
        absolute.noEffect = flags->noEffect;

        work->offFlag(0x22000011);
        Vec3f position = posture->getPos();
        float distances[8];
        int ranks[8];

        for (i = 0; i < count; ++i) {
            gfTask* task = gfTask::getTask(work->getInt(0x20000001 + i));
            StageObject* object = static_cast<StageObject*>(
                __dynamic_cast(task, 0x3c, lbl_104_data_2EDC,
                               lbl_104_data_2FA0, 0));
            Vec3f target = soExternalValueAccesser::getPos(object);
            Vec3f diff;
            register const Vec3f* lhs = &position;
            register const Vec3f* rhs = &target;
            register Vec3f* out = &diff;
            register f32 rhsZ;
            register f32 rhsXY;
            register f32 lhsZ;
            register f32 lhsXY;
            asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
            asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
            asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
            asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
            asm { ps_sub rhsXY, lhsXY, rhsXY }
            asm { ps_sub rhsZ, lhsZ, rhsZ }
            asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
            asm { psq_st rhsZ, Vec3f.m_z(out), 1, 0 }
            distances[i] = diff.m_z * diff.m_z +
                           (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
            if (i > 0) {
                absolute.data.m_power = static_cast<int>(power);
                attack->setAbsolute(i + 2, 0, &absolute.data);
            }
            power *= multiplier;
        }

        for (i = 0; i < count; ++i) {
            ranks[i] = 0;
            for (j = 0; j < count; ++j) {
                if (distances[i] > distances[j])
                    ++ranks[i];
                else if (distances[i] == distances[j] && i > j)
                    ++ranks[i];
            }
        }

        for (i = 0; i < count; ++i) {
            int id = work->getInt(0x20000001 + i);
            int b = work->getInt(0x20000011 + i);
            int a = work->getInt(0x20000009 + i);
            gfTask* task = gfTask::getTask(id);
            if (task->m_taskCategory == gfTask::Category_Fighter) {
                b = fn_27_14D680(
                    __dynamic_cast(task, 0x3c, lbl_104_data_2628,
                                   lbl_104_data_2FA0, 0),
                    0);
            }
            reinterpret_cast<AbsoluteHitModule*>(attack)->hitAbsolute(
                ranks[i] + 2, 0x131, id, a, b);
        }

        for (i = 0; i < count; ++i) {
            for (j = 0; j < count; ++j) {
                if (i == ranks[j]) {
                    int id = work->getInt(0x20000001 + j);
                    if (gfTask::getTask(id)->m_taskCategory ==
                        gfTask::Category_Fighter)
                        fn_27_C6EA8(lbl_27_bss_2CC8, id);
                }
            }
        }
        fn_27_C6E34(lbl_27_bss_2CC8, accesser, &lbl_104_bss_1F4);
    }
}
