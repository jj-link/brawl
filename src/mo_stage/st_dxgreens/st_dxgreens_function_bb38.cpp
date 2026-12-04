#pragma force_active on
#include <types.h>
#include <string.h>
#include <st/st_trigger.h>
extern "C" const float lbl_79_rodata_60[8];
struct Ground_base { char pad[0x3c]; };
class Ground : public Ground_base {
public:
virtual void processDefault();
virtual void processBegin();
virtual void processAnim();
virtual void processUpdate();
virtual void processPreMapCorrection();
virtual void processMapCorrection();
virtual void processFixPosition();
virtual void processPreCollision();
virtual void processCollision();
virtual void processCatch();
virtual void processHit();
virtual void processCamera();
virtual void processFixCamera();
virtual void processEffect();
virtual void processGameProc();
virtual void processEnd();
virtual void renderPre();
virtual void renderOpa();
virtual void renderXlu();
virtual void processDebug();
virtual void renderDebug();
virtual void init();
virtual void fn_79_ADB4();
virtual void fn_79_AE0C();
virtual void loadGroundData();
virtual void bindData();
virtual void setupMelee();
virtual void setVisibility();
virtual void setVisibilityByClipping();
virtual void setVisibilityAttachedEffect();
virtual void receiveCollMsg();
virtual void receiveCollMsg_Landing();
virtual void receiveCollMsg_Heading();
virtual void receiveCollMsg_Wall();
virtual void receiveCollMsg_Attack();
virtual void unloadData();
virtual void fn_79_1B64();
virtual void startup();
virtual void setNode();
virtual void fn_79_624();
virtual grGimmickWindData2nd* fn_79_1B5C();
};
struct WindResult { char pad[0x38]; float f38, f3c, f40, f44, f48; };
struct Host { char pad[0x16c]; stTrigger* trigger; };
extern "C" void fn_79_BB38(Host* self, u32 arg1) {
const float* rd = lbl_79_rodata_60;
if (self->trigger != 0) {
WindResult* res = (WindResult*)((Ground*)self)->fn_79_1B5C();
if (res != 0) {
Vec3f vel;
grGimmickWindData2nd data;
memset(&data, 0, 0x4c);
vel.m_x = rd[1] * (res->f40 - res->f3c);
vel.m_y = rd[1] * (res->f44 - res->f48);
vel.m_z = rd[0];
if (arg1 == 1) {
data.m_pos = vel;
data.m_speed = res->f38;
data.m_vector = rd[4];
} else {
float negX = -vel.m_x;
data.m_pos.m_y = vel.m_y;
data.m_pos.m_z = vel.m_z;
data.m_pos.m_x = negX;
data.m_speed = res->f38;
data.m_vector = rd[5];
}
data.m_60 = rd[6];
data.m_64 = rd[7];
data.m_68 = rd[0];
data.m_72 = 0x5a;
data.m_areaData.m_offsetPos.m_x = rd[0];
data.m_areaData.m_offsetPos.m_y = rd[0];
data.m_areaData.m_range.m_x = res->f40 - res->f3c;
data.m_areaData.m_range.m_y = res->f44 - res->f48;
self->trigger->setWindParam(&data, 1);
}
}
}
