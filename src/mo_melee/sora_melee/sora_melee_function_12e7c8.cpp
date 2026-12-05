#include <types.h>
#include <ft/fighter.h>
#include <sr/sr_common.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on
#define COMMON_ZERO 0.0f
#define COMMON_ONE 1.0f
#define COMMON_NEGATIVE_ONE -1.0f

struct FighterFlagView {
    u8 padding[0x139];
    u8 flag : 1;
};

struct ManagerFlagView {
    unsigned char padding[0x6C];
    unsigned char unused : 1;
    unsigned char enabled : 1;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int slot5();
    virtual int slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19(void*, short*);
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
};

class GimmickProcess {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

class ItemEffectModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void setEffect(bool);
};

static inline ItemEffectModule* itemEffectModule(soModuleAccesser* accesser) {
    return *reinterpret_cast<ItemEffectModule* const*>(
        reinterpret_cast<const unsigned char*>(accesser->m_enumerationStart) + 0xC4);
}

#define changeStatusForce changeStatusRequest

extern "C" {
extern void* lbl_27_bss_F0;
extern void* g_ftManager;
extern char lbl_27_data_29510[];
extern char lbl_27_data_CDF8[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_27_5BCD0(void*);
unsigned int fn_27_5BEA8(void*);
int fn_27_111E60(void*);
unsigned int fn_27_111EC0(void*);
int fn_27_112060(void*);
void fn_27_1392D4(Fighter*, float, float, int, int, int);
void fn_27_1D66B4(soModuleAccesser*, void*);
void fn_27_553C(void*);

void fn_27_12E7C8(void* fighter) {
    const u32 fighterConstants[] = {
        0x412B020CUL, 0x130UL, 0x12EUL, 0x12FUL, 0x12DUL, 0x12CUL,
        0x3F000000UL, 0, 0xFFFFFFFFUL, 1, 0, 0xFFFFFFFFUL
    };
    float zero = 0.0f, one = 1.0f, fifty = 50.0f, half = 0.5f;
    float minusOne = -1.0f, scale = 10.688f, upper = 1.4f, lower = 0.89f;
    double signedConversionBias = 4503601774854144.0;
#if USE_STATIC_CONSTANT_POOL
    const float* constants = reinterpret_cast<const float*>(fighterCommonConstants);
#elif USE_EXTERN_CONSTANT_POOL
    const float* constants = reinterpret_cast<const float*>(lbl_27_rodata_1018);
#endif
    soModuleAccesser* accesser = *reinterpret_cast<soModuleAccesser**>(
        static_cast<unsigned char*>(fighter) + 0x60);

    if (lbl_27_bss_F0 == 0) {
        void* singleton = operator new(0x4C, Heaps::System);
        if (singleton != 0)
            singleton = fn_27_5BCD0(singleton);
        lbl_27_bss_F0 = singleton;
    }

    if (fn_27_5BEA8(lbl_27_bss_F0) == 1) {
        if ((unsigned int)(
                static_cast<ManagerFlagView*>(g_ftManager)->enabled != 0) == 1)
            fn_27_1D66B4(accesser, static_cast<Fighter*>(fighter)->getOwner());

        if (!accesser->getStopModule().isStop()) {
            void* context = static_cast<Fighter*>(fighter)->getOwner();

            if (accesser->getWorkManageModule().isFlag(0x1200000B) == 1) {
                int frames =
                    accesser->getWorkManageModule().getInt(0x1000001B);
                accesser->getWorkManageModule().setInt(frames - 1, 0x1000001B);
                if (frames - 1 <= 0) {
                    accesser->m_enumerationStart->m_itemManageModule
                        ->removeItem((u32)0);
                } else if (accesser->getWorkManageModule()
                               .getInt(0x1000001C) - 1 >= 0) {
                    soControllerModule* controller =
                        accesser->m_enumerationStart->m_controllerModule;
                    unsigned int mask =
                        soController::getButtonMask(
                            soController::Pad_Button_Attack);
                    unsigned int trig = controller->getTrigger().m_mask;
                    trig &= mask;
                    if (trig) {
                        soControllerModule* controller2 =
                            accesser->m_enumerationStart->m_controllerModule;
                        int threshold =
                            soValueAccesser::getConstantInt(
                                accesser, 0x5A0D, 0);
                        if (controller2->getTriggerCountPrev(0) >= threshold) {
                            accesser->m_enumerationStart->m_itemManageModule
                                ->dropItem(COMMON_ZERO, COMMON_ZERO, 0);
                            accesser->getWorkManageModule()
                                .onFlag(0x12000004);
                            int duration =
                                soValueAccesser::getConstantInt(
                                    accesser, 0x5A59, 0);
                            accesser->getWorkManageModule()
                                .setInt(duration, 0x1000003C);
                        }
                    }
                    accesser->getWorkManageModule().decInt(0x1000001C);
                }
            }

            if (accesser->getWorkManageModule().isFlag(0x12000004) == 1) {
                int frames =
                    accesser->getWorkManageModule().getInt(0x1000003C);
                if (frames > 0) {
                    accesser->getWorkManageModule()
                        .setInt(frames - 1, 0x1000003C);
                    if (0 >= frames - 1) {
                        accesser->getWorkManageModule()
                            .offFlag(0x12000004);
                    }
                }
            }

            if (accesser->getWorkManageModule().isFlag(0x12000014) == 1) {
                int remaining =
                    accesser->getWorkManageModule().getInt(0x10000021);
                if (remaining > 0) {
                    remaining = remaining - 1;
                    if (remaining <= 0 &&
                        accesser->getWorkManageModule()
                                .isFlag(0x12000032) == 1)
                        remaining = 1;
                    accesser->getWorkManageModule()
                        .setInt(remaining, 0x10000021);
                    if (remaining <= 0 && fn_27_112060(context) == 0) {
                        soModuleAccesser* current =
                            *reinterpret_cast<soModuleAccesser**>(
                                static_cast<unsigned char*>(fighter) + 0x60);
                        if (current->m_enumerationStart->m_situationModule
                                    ->getKind() != 5 &&
                            current->getWorkManageModule()
                                    .getInt(0x10000023) >= 2 &&
                            !current->getWorkManageModule()
                                 .isFlag(0x12000032) &&
                            !current->getWorkManageModule()
                                 .isFlag(0x12000018)) {
                            if (current->getWorkManageModule()
                                    .getInt(0x10000023) == 3) {
                                current->getWorkManageModule()
                                    .setInt(2, 0x10000023);
                                current->getStatusModule()
                                    .changeStatusForce(0xF2, current);
                            } else {
                                current->getWorkManageModule()
                                    .setInt(1, 0x10000023);
                                current->getStatusModule()
                                    .changeStatusForce(0xF3, current);
                            }
                        } else {
                            soModuleAccesser* current = *reinterpret_cast<soModuleAccesser**>(
                                static_cast<unsigned char*>(fighter) + 0x60);
                            float scale = current->getWorkManageModule()
                                              .getFloat(0x1100000B);
                            current->m_enumerationStart->m_postureModule
                                ->setScale(scale);
                            if (current->getWorkManageModule()
                                    .isFlag(0x12000014) == 1) {
                                current->getWorkManageModule()
                                    .offFlag(0x12000014);
                                itemEffectModule(current)->setEffect(false);
                                const soModuleEnumeration* modules =
                                    current->m_enumerationStart;
                                soSoundModule* sound = modules->m_soundModule;
                                sound->setSEPitch(modules->m_workManageModule->getFloat(0x11000011));
                            }
                            if (current->getWorkManageModule()
                                    .isFlag(0x12000015) == 1) {
                                current->getWorkManageModule()
                                    .offFlag(0x12000015);
                                itemEffectModule(current)->setEffect(true);
                                const soModuleEnumeration* modules =
                                    current->m_enumerationStart;
                                soSoundModule* sound = modules->m_soundModule;
                                sound->setSEPitch(modules->m_workManageModule->getFloat(0x11000011));
                            }
                            current->getWorkManageModule()
                                .setInt(0, 0x10000023);
                        }
                    }
                }
            }

            if (accesser->getWorkManageModule().isFlag(0x12000015) == 1) {
                int frames =
                    accesser->getWorkManageModule().getInt(0x10000022);
                if (frames > 0) {
                    int remaining = frames - 1;
                    if (remaining <= 0 &&
                        accesser->getWorkManageModule()
                                .isFlag(0x12000032) == 1)
                        remaining = 1;
                    accesser->getWorkManageModule()
                        .setInt(remaining, 0x10000022);
                    if (remaining <= 0 && fn_27_112060(context) == 0) {
                        soModuleAccesser* current =
                            *reinterpret_cast<soModuleAccesser**>(
                                static_cast<unsigned char*>(fighter) + 0x60);
                        if (current->m_enumerationStart->m_situationModule
                                    ->getKind() != 5 &&
                            current->getWorkManageModule()
                                    .getInt(0x10000023) >= 2 &&
                            !current->getWorkManageModule()
                                 .isFlag(0x12000032) &&
                            !current->getWorkManageModule()
                                 .isFlag(0x12000018)) {
                            if (current->getWorkManageModule()
                                    .getInt(0x10000023) == 3) {
                                current->getWorkManageModule()
                                    .setInt(2, 0x10000023);
                                current->getStatusModule()
                                    .changeStatusForce(0xF2, current);
                            } else {
                                current->getWorkManageModule()
                                    .setInt(1, 0x10000023);
                                current->getStatusModule()
                                    .changeStatusForce(0xF3, current);
                            }
                        } else {
                            soModuleAccesser* current = *reinterpret_cast<soModuleAccesser**>(
                                static_cast<unsigned char*>(fighter) + 0x60);
                            float scale = current->getWorkManageModule()
                                              .getFloat(0x1100000B);
                            current->m_enumerationStart->m_postureModule
                                ->setScale(scale);
                            if (current->getWorkManageModule()
                                    .isFlag(0x12000014) == 1) {
                                current->getWorkManageModule()
                                    .offFlag(0x12000014);
                                itemEffectModule(current)->setEffect(false);
                                const soModuleEnumeration* modules =
                                    current->m_enumerationStart;
                                soSoundModule* sound = modules->m_soundModule;
                                sound->setSEPitch(modules->m_workManageModule->getFloat(0x11000011));
                            }
                            if (current->getWorkManageModule()
                                    .isFlag(0x12000015) == 1) {
                                current->getWorkManageModule()
                                    .offFlag(0x12000015);
                                itemEffectModule(current)->setEffect(true);
                                const soModuleEnumeration* modules =
                                    current->m_enumerationStart;
                                soSoundModule* sound = modules->m_soundModule;
                                sound->setSEPitch(modules->m_workManageModule->getFloat(0x11000011));
                            }
                            current->getWorkManageModule()
                                .setInt(0, 0x10000023);
                        }
                    }
                }
            }

            if (accesser->getWorkManageModule().isFlag(0x12000009) == 1 &&
                (unsigned int)(
                    static_cast<ManagerFlagView*>(g_ftManager)->enabled != 0)
                    == 1) {
                int count =
                    accesser->getWorkManageModule().getInt(0x10000018);
                if (count + 1 >
                        soValueAccesser::getConstantInt(accesser, 0x5A6B, 0) &&
                    accesser->m_enumerationStart->m_collisionHitModule
                            ->getInvincibleFrameGlobal(0) <= 0) {
                    accesser->getWorkManageModule().setInt(0, 0x10000018);
                    int duration =
                        soValueAccesser::getConstantInt(accesser, 0x5A6A, 0);
                    if (fn_27_111EC0(context) == 1)
                        static_cast<FighterFlagView*>(fighter)->flag = 0;
                    accesser->m_enumerationStart->m_damageModule
                        ->addDamage((float)duration, 0);
                } else {
                    accesser->getWorkManageModule()
                        .setInt(count + 1, 0x10000018);
                }
                if (fn_27_111EC0(context) == 0 &&
                    accesser->m_enumerationStart->m_controllerModule
                            ->getClatterTime(1) <= COMMON_ZERO)
                    fn_27_1392D4(static_cast<Fighter*>(fighter), COMMON_ZERO, COMMON_ZERO, 0, 0, 1);
            }

            if (accesser->getWorkManageModule().isFlag(0x1200000A) == 1) {
                int frames =
                    accesser->getWorkManageModule().getInt(0x10000019);
                accesser->getWorkManageModule()
                    .setInt(frames - 1, 0x10000019);
                if (frames - 1 <= 0 && fn_27_111E60(context) == 0) {
                    static_cast<Fighter*>(fighter)->setCurry(false, -1);
                } else {
                    float step =
                        accesser->getWorkManageModule().getFloat(0x11000008);
                    float value =
                        accesser->getWorkManageModule().getFloat(0x11000007);
                    float minimum =
                        soValueAccesser::getConstantFloat(accesser, 0xD8D, 0);
                    float maximum =
                        soValueAccesser::getConstantFloat(accesser, 0xD8E, 0);
                    value += step;
                    if (value <= minimum) {
                        value = minimum;
                        accesser->getWorkManageModule()
                            .setFloat(-step, 0x11000008);
                    } else if (value >= maximum) {
                        value = maximum;
                        accesser->getWorkManageModule()
                            .setFloat(-step, 0x11000008);
                    }
                    accesser->getWorkManageModule()
                        .setFloat(value, 0x11000007);

                    if (accesser->m_enumerationStart->m_situationModule
                                ->getKind() != 5 &&
                        (unsigned int)(
                            static_cast<ManagerFlagView*>(g_ftManager)
                                    ->enabled != 0) == 1 &&
                        !accesser->getWorkManageModule()
                             .isFlag(0x12000030)) {
                        int count =
                            accesser->getWorkManageModule()
                                .getInt(0x1000001A);
                        accesser->getWorkManageModule()
                            .setInt(count + 1, 0x1000001A);
                        if (count + 1 >=
                            soValueAccesser::getConstantInt(
                                accesser, 0x5A6D, 0)) {
                            accesser->getWorkManageModule()
                                .setInt(0, 0x1000001A);
                            Object_vptr_0* catchModule =
                                reinterpret_cast<Object_vptr_0*>(
                                    accesser->m_enumerationStart
                                        ->m_catchModule);
                            if (!catchModule->slot6()) {
                                Object_vptr_0* captureModule =
                                    reinterpret_cast<Object_vptr_0*>(
                                        accesser->m_enumerationStart
                                            ->m_captureModule);
                                if (!captureModule->slot5())
                                    accesser->m_enumerationStart
                                        ->m_itemManageModule
                                        ->createThrowItem(
                                            (itKind)0x11, 0, 0xCA, value,
                                            COMMON_ONE, COMMON_ONE);
                            }
                        }
                    }
                }
            }
        }

        int timer3a =
            accesser->getWorkManageModule().getInt(0x1000003A);
        if (timer3a > 0) {
            if (timer3a - 1 <= 0 &&
                accesser->getWorkManageModule().isFlag(0x12000035) == 1)
                accesser->m_enumerationStart->m_collisionReflectorModule
                    ->setStatusAll(2, 1);
            accesser->getWorkManageModule().setInt(timer3a - 1, 0x1000003A);
        }

        int timer = accesser->getWorkManageModule().getInt(0x10000037);
        if (timer > 0) {
            if (timer - 1 <= 0) {
                soPostureModule* posture =
                    accesser->m_enumerationStart->m_postureModule;
                float direction = posture->getLr();
                soPostureModule* posture2 =
                    accesser->m_enumerationStart->m_postureModule;
                float threshold =
                    soValueAccesser::getConstantFloat(accesser, 0xC70, 0);
                if (posture2->setStickLR(threshold) == 1) {
                    float currentDirection =
                        accesser->m_enumerationStart->m_postureModule->getLr();
                    accesser->m_enumerationStart->m_postureModule
                        ->updateRotYLr();
                    static_cast<Fighter*>(fighter)->updateNodeSRT();
                    accesser->m_enumerationStart->m_statusModule
                        ->onChangeLr(accesser, direction, currentDirection);

                    struct Vector {
                        float x, y, z;
                    };
                    Vector vector;
                    vector.x = COMMON_NEGATIVE_ONE;
                    vector.y = COMMON_ZERO;
                    vector.z = COMMON_ZERO;
                    short index = 1;
                    soModuleAccesser* current =
                        *reinterpret_cast<soModuleAccesser**>(
                            static_cast<unsigned char*>(fighter) + 0x60);
                    Object_vptr_0* kinetic =
                        reinterpret_cast<Object_vptr_0*>(
                            current->m_enumerationStart->m_kineticModule);
                    kinetic->slot19(&vector, &index);

                    soKineticEnergy* base =
                        accesser->m_enumerationStart->m_kineticModule
                            ->getEnergy(0);
                    void* energy = __dynamic_cast(
                        base, 0, lbl_27_data_29510, lbl_27_data_CDF8, 1);
                    float* energyDirection = reinterpret_cast<float*>(
                        static_cast<unsigned char*>(energy) + 0x38);
                    if (currentDirection != *energyDirection) {
                        float* speed = reinterpret_cast<float*>(
                            static_cast<unsigned char*>(energy) + 0x44);
                        *speed = -*speed;
                        *energyDirection = currentDirection;
                    }
                }
            }
            accesser->getWorkManageModule().setInt(timer - 1, 0x10000037);
        }
    }

    fn_27_553C(fighter);

    if (lbl_27_bss_F0 == 0) {
        void* singleton = operator new(0x4C, Heaps::System);
        if (singleton != 0)
            singleton = fn_27_5BCD0(singleton);
        lbl_27_bss_F0 = singleton;
    }

    if (fn_27_5BEA8(lbl_27_bss_F0) == 1 &&
        !accesser->getStopModule().isStop()) {
        GimmickProcess* object = reinterpret_cast<GimmickProcess*>(
            static_cast<Fighter*>(fighter)->getCancelModule());
        object->slot3();
    }
}
}