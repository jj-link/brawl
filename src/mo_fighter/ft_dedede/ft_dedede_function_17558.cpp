#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed.h>
#pragma force_active on

// The kinetic speed getter returns its trivial two-word result in r3/r4.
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
    virtual DededeSpeed getSumSpeed(const short&);
};
struct DededeEnergyStatus {
    unsigned char base[5];
    bool enabled : 1;
};

struct DededeStopEnergy {
    unsigned char base[8];
    Vec2f speed, acceleration, brake, limit;
    void setSpeed(const Vec2f& value) {
        fn_117_D134(reinterpret_cast<DededeSpeed*>(&speed), reinterpret_cast<const DededeSpeed*>(&value));
    }
    void setBrake(const Vec2f& value) {
        fn_117_D134(reinterpret_cast<DededeSpeed*>(&brake), reinterpret_cast<const DededeSpeed*>(&value));
    }
    void setLimit(const Vec2f& value) {
        fn_117_D134(reinterpret_cast<DededeSpeed*>(&limit), reinterpret_cast<const DededeSpeed*>(&value));
    }
    void enable() { reinterpret_cast<DededeEnergyStatus*>(this)->enabled = true; }
};
struct DededeGravityEnergy {
    unsigned char base[8];
    float speed, acceleration, terminalSpeed;
    void enable() { reinterpret_cast<DededeEnergyStatus*>(this)->enabled = true; }
};
// Compile-time selectors address the embedded energies without a lookup.
template <class T, int Offset> struct DededeEnergySlot {};
inline void setEnergyVector(Vec2f& destination, const Vec2f& value) {
    fn_117_D134(reinterpret_cast<DededeSpeed*>(&destination), reinterpret_cast<const DededeSpeed*>(&value));
}
inline void applyEnergyVector(const Vec2f& value, Vec2f& destination) {
    setEnergyVector(destination, value);
}
template <class T, int Offset>
inline T* energy(unsigned char* storage, const DededeEnergySlot<T, Offset>&) {
    return reinterpret_cast<T*>(storage + Offset);
}
inline DededeKineticSpeedView& kinetic(soModuleAccesser* accesser) {
    return reinterpret_cast<DededeKineticSpeedView&>(accesser->getKineticModule());
}
extern "C" {
extern const float lbl_117_rodata_C8;
void fn_117_15C24(const DededeSpeed*, const DededeSpeed*, DededeSpeed*);
}
inline DededeSpeed addSpeed(const DededeSpeed& lhs, const DededeSpeed& rhs) {
    DededeSpeed result;
    fn_117_15C24(&lhs, &rhs, &result);
    return result;
}
inline const DededeSpeed* speedWords(const Vec2f& speed) {
    return reinterpret_cast<const DededeSpeed*>(&speed);
}

class SpeedFlag {
public:
    explicit SpeedFlag(short value) : value(value) {}
    short value;
};

extern "C" void fn_117_17558(const void*, unsigned char* energies, soModuleAccesser* accesser) {
    short flag1 = 1;
    short flag2 = 2;
    Vec2f speed;
    DededeSpeed sum = addSpeed(kinetic(accesser).getSumSpeed(flag1),
                              kinetic(accesser).getSumSpeed(flag2));
    Vec2f::copy(speed, *reinterpret_cast<const Vec2f*>(&sum));
    kinetic(accesser).unableEnergyAll();
    soParamAccesser* params = static_cast<soParamAccesser*>(accesser->getWorkManageModule().getParamAccesser());
    float facing = accesser->getPostureModule().getLr();
    float horizontal = facing * params->getParamFloat(accesser, 0xfb7, 0);
    const float zero = lbl_117_rodata_C8;
    if (horizontal < zero) {
        if (!(speed.m_x < horizontal)) goto apply;
        horizontal = speed.m_x;
        goto apply;
    }
    if (!(speed.m_x > horizontal)) goto apply;
    horizontal = speed.m_x;
apply:
    DededeStopEnergy* stop = energy(energies, DededeEnergySlot<DededeStopEnergy, 0x10>());
    stop->setSpeed(Vec2f(horizontal, lbl_117_rodata_C8));
    stop->setBrake(Vec2f(params->getParamFloat(accesser, 0xfb7, 0), lbl_117_rodata_C8));
    stop->setLimit(Vec2f(params->getParamFloat(accesser, 0xfaf, 0), lbl_117_rodata_C8));
    stop->enable();
    DededeGravityEnergy* gravity = energy(energies, DededeEnergySlot<DededeGravityEnergy, 0x50>());
    gravity->speed = speed.m_y;
    gravity->acceleration = -params->getParamFloat(accesser, 0xfb1, 0);
    gravity->terminalSpeed = -params->getParamFloat(accesser, 0xfb2, 0);
    gravity->enable();
}
