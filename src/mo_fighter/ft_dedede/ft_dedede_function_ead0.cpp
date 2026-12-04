#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on
struct SummedSpeed { float x, y; };
class KineticSpeedView : public soNullable {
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
virtual SummedSpeed getSumSpeed(const unsigned short&);
};
struct EnergyFlags { unsigned char enabled : 1; };
extern "C" {
extern const float lbl_117_rodata_28[3];
extern const char lbl_117_data_84DC[], lbl_117_data_36A8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_117_92AC(Vec3f*, float, float, float);
}
static inline Vec3f* initializeRotation(const Vec3f& rotation, float x, float y, float z) {
return fn_117_92AC(const_cast<Vec3f*>(&rotation), x, y, z);
}
static inline Vec3f setRotation(const Vec3f& source, const float* constants) {
Vec3f rotation;
float z = source.m_z;
rotation.m_x = source.m_x;
rotation.m_y = constants[2];
rotation.m_z = z;
return rotation;
}
static inline Vec3f* rotationAddress(const Vec3f& rotation) {
return const_cast<Vec3f*>(&rotation);
}
extern "C" void fn_117_EAD0(void*, soModuleAccesser* accesser) {
const float* constants = lbl_117_rodata_28 + 1;
    --constants;
if (accesser->getWorkManageModule().isFlag(0x22000011)) {
accesser->getWorkManageModule().addInt(1, 0x20000001);
soWorkManageModule& work = accesser->getWorkManageModule();
int frames = soValueAccesser::getConstantInt(accesser, 0x5dc4, 0);
if (work.getInt(0x20000001) > frames) {
unsigned short attributes = 1;
Vec2f speed;
SummedSpeed summed = reinterpret_cast<KineticSpeedView*>(&accesser->getKineticModule())->getSumSpeed(attributes);
__memcpy(&speed, &summed, sizeof(speed));
soKineticEnergy* gravity = static_cast<soKineticEnergy*>(__dynamic_cast(
accesser->getKineticModule().getEnergy(1), 0, lbl_117_data_84DC, lbl_117_data_36A8, 1));
Vec2f gravitySpeed(constants[0], speed.m_y);
gravity->resetEnergy(0, &gravitySpeed, initializeRotation(Vec3f(), constants[0], constants[0], constants[0]), accesser);
reinterpret_cast<EnergyFlags*>(reinterpret_cast<unsigned char*>(gravity) + 5)->enabled = 1;
accesser->getWorkManageModule().offFlag(0x22000011);
accesser->getWorkManageModule().onFlag(0x22000015);
}
}
if (accesser->getPostureModule().getLr() == constants[1]) {
const Vec3f& rotation = accesser->m_enumerationStart->m_modelModule->getNodeRotate(7);
accesser->m_enumerationStart->m_modelModule->setNodeRotate(7, rotationAddress(setRotation(rotation, constants)));
}
}