#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

struct DededeSummedSpeed {
    float x, y;
};

class DededeKineticSpeedView : public soNullable {
public:
    virtual void activate();
    virtual void deactivate();
    virtual void addEnergy(soKineticEnergy*, int, soKineticEnergy::AttributeFlag, short);
    virtual void eraseEnergy(int);
    virtual void eraseEnergyAll();
    virtual soKineticEnergy* getEnergy(int);
    virtual bool isContain(int);
    virtual void updateEnergy(soModuleAccesser*, soKineticEnergy::AttributeFlag);
    virtual void clearSpeedAll();
    virtual void suspendEnergyAll();
    virtual void resumeEnergyAll();
    virtual void unableEnergyAll();
    virtual DededeSummedSpeed getSumSpeed(const unsigned short&);
};

struct DededeEnergyEnable {
    unsigned char enabled : 1;
};

struct DededeSound {
    virtual ~DededeSound();
    virtual void update(Vec3f*);
    virtual void deactivate();
    virtual void activate(Vec3f*);
    virtual void setPos(Vec3f*, int);
    virtual int playSE(SndID, bool, bool, int);
};

struct DededeEvent : soLinkEventArgs {
    DededeEvent(int id) : soLinkEventArgs(id) {}
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const char lbl_117_data_8498[], lbl_117_data_36A8[];
extern const float lbl_117_rodata_50, lbl_117_rodata_54;
extern const double lbl_117_rodata_58;
}

inline float dededePower(long count, float value) {
    return (float)count * value;
}

extern "C" void fn_117_F598(void*, soModuleAccesser* accesser) {
    unsigned short attributes;
    Vec2f speed;
    long tmp_count;
    float tmp_f;

    switch (accesser->getStatusModule().getStatusKind()) {
    case 0x115:
        if (accesser->getSituationModule().getKind() == 0) {
            DededeEvent event(0x838);
            accesser->getLinkModule().sendEventNodes(1, event, 0);
        } else {
            DededeEvent event(0x839);
            accesser->getLinkModule().sendEventNodes(1, event, 0);
        }
        break;

    case 0x12f:
    case 0x135:
        if (!accesser->getWorkManageModule().isFlag(0x22000015)) {
            int sound = reinterpret_cast<DededeSound*>(
                &accesser->getSoundModule())->playSE(
                    (SndID)0x3d6, false, false, 0);
            accesser->getWorkManageModule().setInt(sound, 0x20000005);
            accesser->getWorkManageModule().onFlag(0x22000015);
        }
        break;

    case 0x130: {
        soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
            accesser->getKineticModule().getEnergy(2), 0,
            lbl_117_data_8498, lbl_117_data_36A8, 1));
        enum ResetType { ResetHorizontal = 0xb };
        ResetType resetType = ResetHorizontal;
        attributes = 1;
        DededeSummedSpeed summed = reinterpret_cast<DededeKineticSpeedView*>(
            &accesser->getKineticModule())->getSumSpeed(attributes);
        __memcpy(&speed, &summed, sizeof(speed));
        if (speed.m_x > soValueAccesser::getConstantFloat(accesser, 0xfc0, 0))
            speed.m_x = soValueAccesser::getConstantFloat(accesser, 0xfc0, 0);

        Vec3f rotation(lbl_117_rodata_50, lbl_117_rodata_50, lbl_117_rodata_50);
        Vec2f horizontal(speed.m_x, lbl_117_rodata_50);
        energy->resetEnergy(resetType, &horizontal, &rotation, accesser);
        *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(energy) + 0x3c) =
            lbl_117_rodata_54;
        *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(energy) + 0x40) =
            lbl_117_rodata_50;
        reinterpret_cast<DededeEnergyEnable*>(
            reinterpret_cast<unsigned char*>(energy) + 5)->enabled = 1;
        break;
    }

    case 0x137:
        if (!accesser->getWorkManageModule().isFlag(0x22000012)) {
            soWorkManageModule* work = &accesser->getWorkManageModule();
            tmp_f = soValueAccesser::getConstantFloat(accesser, 0xfc1, 0);
            tmp_count = work->getInt(0x20000001);
            accesser->getCollisionAttackModule().setPowerAddStatus(
                dededePower(tmp_count, tmp_f));
        }
        break;

    case 0x131:
        accesser->getPostureModule().reverseLr();
        accesser->getKineticModule().clearSpeedAll();
        break;
    }
}
