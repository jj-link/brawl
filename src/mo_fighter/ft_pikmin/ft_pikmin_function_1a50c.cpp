#include <types.h>
#include <so/stageobject.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on
struct Vec2 { float x,y; };
class KineticView : public soNullable { public:
virtual void activate();
virtual void deactivate();
virtual void addEnergy(soKineticEnergy*,int,soKineticEnergy::AttributeFlag,short);
virtual void eraseEnergy(int);
virtual void eraseEnergyAll();
virtual soKineticEnergy* getEnergy(int);
virtual bool isContain(int);
virtual void updateEnergy(soModuleAccesser*,soKineticEnergy::AttributeFlag);
virtual void clearSpeedAll();
virtual void suspendEnergyAll();
virtual void resumeEnergyAll();
virtual void unableEnergyAll();
virtual Vec2 getSumSpeed(const unsigned short&);
};
class FacingView { public: char pad[8];
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual float getFacing();
};
class ControllerView { public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void apply(float,float,float,unsigned char,signed char,unsigned long,bool);
};
extern "C" {
Vec2* fn_113_C30C(Vec2*,float,float);
int fn_113_1AA38(void*,Vec2*,float*);
int fn_27_14D58C(unsigned char);
extern const float lbl_113_rodata_50[];
}
#define ACC (self->m_moduleAccesser)
#define MODULE(offset,type) (*(type**)((char*)ACC->m_enumerationStart+(offset)))
extern "C" int fn_113_1A50C(StageObject* self) {
float pool;
double conversionBias;
float speedParams[3] = {0.38461539149284363f, 5.0f, 30.0f};
pool = 1.0f; pool = -1.0f; pool = 0.0f; pool = 20.0f; pool = 1.1754943508222875e-38f;
pool = 0.38461539149284363f; pool = 5.0f; pool = 30.0f;
pool = 0.01745329238474369f;
conversionBias = 4503601774854144.0;
if (ACC->getStatusModule().getStatusKind() == 0x15) {
if (ACC->getWorkManageModule().isFlag(0x22000001)) {
ACC->getWorkManageModule().offFlag(0x22000001);
ACC->getWorkManageModule().setInt(-1,0x20000000);
ACC->getWorkManageModule().setInt(0,0x20000001);
unsigned short attributes = 1;
Vec2 speed = MODULE(0x7c,KineticView)->getSumSpeed(attributes);
bool falling = speed.y < 0.0f;
Vec2 position;
float sy;
if (falling) sy = 1.0f;
sy = 1.0f;
float output[2];
output[0] = 1.0f;
output[1] = sy;
FacingView* facing = MODULE(0xbc,FacingView);
(void)falling;
return fn_113_1AA38(self,fn_113_C30C(&position,-facing->getFacing(),soValueAccesser::getConstantFloat(ACC,0xfbb,0)),output);
} else {
if (ACC->getWorkManageModule().getInt(0x20000000) == -1) return 0;
if (ACC->getLinkModule().isLink(3) == 1) ACC->getLinkModule().unlink(3);
if (!ACC->getLinkModule().link(3,ACC->getWorkManageModule().getInt(0x20000000))) return 0;
ACC->getLinkModule().setModelConstraintPosOrt(3,0,fn_27_14D58C((unsigned char)ACC->getWorkManageModule().getInt(0x20000001)),3,1);
ACC->getLinkModule().setAttribute(3,(soLinkConnection::Attribute)4,1);
float duration = (float)soValueAccesser::getConstantInt(ACC,0x5dc3,0);
duration -= ACC->getLinkModule().getParentDamage(3);
if (duration < 0.0f) duration = 0.0f;
float total = duration + (float)soValueAccesser::getConstantInt(ACC,0x5dc4,0);
soModuleAccesser* accesser = ACC;
ControllerView& controller = reinterpret_cast<ControllerView&>(accesser->getControllerModule());
controller.apply(total,1.0f,(float)soValueAccesser::getConstantInt(accesser,0x5dc5,0),0,-1,0,0);
ACC->getStatusModule().changeStatusRequest(0x17,ACC);
return 1;
}
}
return 0;
}
