#pragma optimization_level 2
#pragma scheduling off
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" {
extern const float lbl_96_rodata_A8[];
extern const char lbl_96_data_AF64[], lbl_96_data_5E00[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_89DAC(int, soModuleAccesser*);
void fn_96_1B7F4(void*, soModuleAccesser*);
void fn_96_1B8E8(void*, soModuleAccesser*);
float fn_96_19304(float);
void fn_96_19528(void*, soModuleAccesser*, Vec3f, float);
int fn_96_199C0(void*);
int fn_96_19DF4(void*);
int fn_96_19F54(void*);
int fn_96_1A428(void*);
void fn_96_19710(void*, soModuleAccesser*);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
void fn_96_B890(void*, const Vec2f*);
}

struct EnergyBits {
    char pad[5];
    u8 enable : 1;
};

typedef void (soWorkManageModule::*WorkFloatSetter)(float, u32);

template <u32 Index>
static inline void storePostureX(soWorkManageModule& work, soPostureModule& posture) {
    work.setFloat(posture.getPos().m_x, Index);
}

template <u32 Index>
static inline void storePostureX(soWorkManageModule& work, const Vec3f& pos) {
    work.setFloat(pos.m_x, Index);
}

template <u32 Index>
static inline void storePostureY(soWorkManageModule& work, soPostureModule& posture) {
    work.setFloat(posture.getPos().m_y, Index);
}

static inline void applyNodePosition(void* self, soModuleAccesser* accesser, const Vec3f& pos, float rate) {
    fn_96_19528(self, accesser, pos, rate);
}

static inline void applyNodePosition(void* self, soModuleAccesser* accesser, soLinkModule& link, float rate) {
    Vec3f pos = link.getParentModelNodeGlobalPosition(6, (u32)0, false);
    fn_96_19528(self, accesser, pos, rate);
}

static inline float getPositionX(const Vec3f& pos) {
    return pos.m_x;
}

static inline soWorkManageModule& workModule(soModuleAccesser& accesser) {
    return accesser.getWorkManageModule();
}

extern "C" void fn_96_186CC(void* self, soModuleAccesser* accesser) {
    const float* const constants = lbl_96_rodata_A8;
    switch (accesser->getStatusModule().getStatusKind()) {
    case 0x116:
        if (accesser->getWorkManageModule().isFlag(0x22000011)) {
            if (accesser->getKineticModule().getEnergy(3)->isEnable()) {
                fn_27_89DAC(3, accesser);
            }
            if (accesser->getKineticModule().getEnergy(1)->isEnable()) {
                fn_27_89DAC(1, accesser);
            }
        } else {
            if (accesser->getSituationModule().isSituationChanged()) {
                if (accesser->getSituationModule().getKind() == 0) {
                    fn_96_1B7F4(self, accesser);
                } else {
                    fn_96_1B8E8(self, accesser);
                }
            }
        }
        if (accesser->getWorkManageModule().isFlag(0x22000018)) {
            soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
                accesser->getKineticModule().getEnergy(3), 0, lbl_96_data_AF64, lbl_96_data_5E00, true));
            float threshold = accesser->getPostureModule().getScale();
            float limit = soValueAccesser::getConstantFloat(accesser, 0xFC5, 0);
            threshold *= soValueAccesser::getConstantFloat(accesser, 0xFC4, 0);
            Vec3f linkPos = accesser->getLinkModule().getParentModelNodeGlobalPosition(6, (u32)0, false);
            Vec3f pos = accesser->getPostureModule().getPos();
            float dist = fn_96_19304(linkPos.m_x - pos.m_x);
            if (dist < threshold) {
                float delta = threshold - dist;
                if (delta < limit) {
                    limit = delta;
                }
                if (accesser->getSituationModule().getKind() == 0) {
                    Vec2f speed;
                    speed.m_x = -limit;
                    speed.m_y = constants[0];
                    energy->resetEnergy(0, &speed, fn_96_BC54(&Vec3f(), constants[0], constants[0], constants[0]), accesser);
                } else {
                    Vec2f speed;
                    speed.m_x = -limit;
                    speed.m_y = constants[0];
                    energy->resetEnergy(0, &speed, fn_96_BC54(&Vec3f(), constants[0], constants[0], constants[0]), accesser);
                }
                fn_96_B890(reinterpret_cast<unsigned char*>(energy) + 0x10, &Vec2f(constants[0], constants[0]));
                fn_96_B890(reinterpret_cast<unsigned char*>(energy) + 0x18, &Vec2f(constants[0], constants[0]));
                fn_96_B890(reinterpret_cast<unsigned char*>(energy) + 0x20, &Vec2f(constants[0], constants[0]));
                fn_96_B890(reinterpret_cast<unsigned char*>(energy) + 0x28, &Vec2f(constants[4], constants[4]));
                reinterpret_cast<unsigned char*>(energy)[5] |= 0x80;
            } else {
                accesser->getWorkManageModule().offFlag(0x22000018);
                reinterpret_cast<EnergyBits*>(energy)->enable = false;
            }
        }
        break;
    case 0x12E:
        if (accesser->getWorkManageModule().getInt(0x2000000D) > 0) {
            accesser->getWorkManageModule().subInt(1, 0x2000000D);
            if (accesser->getWorkManageModule().getInt(0x2000000D) == 0) {
                accesser->getWorkManageModule().onFlag(0x22000020);
            }
        }
        {
            soWorkManageModule* wm = &accesser->getWorkManageModule();
            if (wm->getInt(0x20000008) == wm->getInt(0x20000006)) {
                accesser->getWorkManageModule().onFlag(0x22000014);
            } else {
                soWorkManageModule& wm2 = accesser->getWorkManageModule();
                int threshold = wm2.getInt(0x20000006);
                if (wm2.getInt(0x20000020) >= threshold) {
                    accesser->getWorkManageModule().onFlag(0x22000014);
                }
            }
        }
        if (accesser->getWorkManageModule().isFlag(0x22000020)) {
            if (fn_96_19F54(self)) {
                accesser->getWorkManageModule().offFlag(0x22000016);
            } else {
                accesser->getWorkManageModule().onFlag(0x22000016);
            }
            if (fn_96_199C0(self)) {
                accesser->getWorkManageModule().offFlag(0x22000015);
            } else {
                accesser->getWorkManageModule().onFlag(0x22000015);
            }
        } else {
            if (fn_96_1A428(self)) {
                accesser->getWorkManageModule().onFlag(0x22000016);
            } else {
                accesser->getWorkManageModule().offFlag(0x22000016);
            }
            if (fn_96_19DF4(self)) {
                accesser->getWorkManageModule().onFlag(0x22000015);
            } else {
                accesser->getWorkManageModule().offFlag(0x22000015);
            }
        }
        if (accesser->getWorkManageModule().isFlag(0x22000014) &&
            accesser->getWorkManageModule().isFlag(0x22000015) &&
            accesser->getWorkManageModule().isFlag(0x22000016)) {
            accesser->getWorkManageModule().onFlag(0x22000010);
        } else {
            fn_96_19710(self, accesser);
        }
        break;
    case 0x12F: {
        float rate;
        if (accesser->getWorkManageModule().isFlag(0x22000019)) {
            const soModuleEnumeration* modules = accesser->m_enumerationStart;
            storePostureX<0x21000006>(*modules->m_workManageModule, *modules->m_postureModule);
            const soModuleEnumeration* yModules = accesser->m_enumerationStart;
            storePostureY<0x21000007>(*yModules->m_workManageModule, *yModules->m_postureModule);
            soMotionModule& motion = accesser->getMotionModule();
            float frame = motion.getFrame();
            float span = motion.getEndFrame() - frame;
            accesser->getWorkManageModule().setFloat(span, 0x21000008);
            accesser->getWorkManageModule().offFlag(0x22000019);
            accesser->getWorkManageModule().onFlag(0x22000010);
        }
        if (accesser->getWorkManageModule().isFlag(0x22000010)) {
            rate = accesser->getWorkManageModule().getFloat(0x21000008);
            Vec3f nodePos = accesser->getLinkModule().getParentModelNodeGlobalPosition(6, (u32)0, false);
            applyNodePosition(self, accesser, nodePos, rate);
            return;
        }
        break;
    }
    case 0x131:
        if (accesser->getWorkManageModule().isFlag(0x22000022) == 1U) {
            float rate = accesser->getWorkManageModule().getFloat(0x21000008);
            if (accesser->getWorkManageModule().getFloat(0x21000005) < rate) {
                accesser->getWorkManageModule().addFloat(constants[5], 0x21000005);
            }
            float scale = accesser->getPostureModule().getScale();
            soWorkManageModule* wm = &accesser->getWorkManageModule();
            Vec3f v8c;
            fn_96_BC54(&v8c, wm->getFloat(0x21000006), wm->getFloat(0x21000007), constants[0]);
            wm = &accesser->getWorkManageModule();
            Vec3f v80;
            fn_96_BC54(&v80, wm->getFloat(0x21000006), wm->getFloat(0x21000007), constants[0]);
            v80.m_x = v80.m_x - scale * soValueAccesser::getConstantFloat(accesser, 0xFC4, 0);
            Vec3f pos74 = accesser->getPostureModule().getPos();
            float ratio = accesser->getWorkManageModule().getFloat(0x21000005) / rate;
            if (accesser->getWorkManageModule().isFlag(0x22000023) == 1U) {
                pos74.m_x = v8c.m_x + ratio * (v80.m_x - v8c.m_x);
            }
            accesser->getPostureModule().setPos(&pos74);
            if (accesser->getWorkManageModule().getFloat(0x21000005) >= rate) {
                accesser->getWorkManageModule().offFlag(0x22000022);
            }
        }
        {
            soWorkManageModule* wm = &accesser->getWorkManageModule();
            if (wm->getInt(0x2000000E) == wm->getInt(0x2000000F)) {
                accesser->getWorkManageModule().subInt(1, 0x2000000D);
                if (accesser->getWorkManageModule().getInt(0x2000000D) <= 0) {
                    accesser->getWorkManageModule().onFlag(0x22000010);
                }
            }
        }
        break;
    }
}
