#include <types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>

#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_52_E994();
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
    virtual void fn_52_E92C();
    virtual void fn_52_E9FC();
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
    virtual void fn_52_36EC();
    virtual void startup();
    virtual void setNode();
    virtual void fn_52_83C();
    virtual void fn_52_36E4();
    virtual void fn_52_36E0();
    virtual void fn_52_35C8();
    virtual void fn_52_36D8();
    virtual void fn_52_36CC();
    virtual void fn_52_36BC();
    virtual void fn_52_36AC();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility();
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_52_36A8();
    virtual void fn_52_36A4();
    virtual void fn_52_369C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(u32);

    u8 pad40[0x174 - 0x40];
    u8 state;
    u8 pad175[0x188 - 0x175];
    snd3DGenerator gen;
    u8 soundState;
};

#pragma peephole on
#pragma schedule on
#pragma opt_common_subs on
#pragma opt_propagation off
#pragma optimization_level 2

extern "C" void fn_52_F0D0(Ground* self) {
    Vec3f pos;
    pos.m_x = 0.0f;
    pos.m_y = 480.0f;
    pos.m_z = 1380.0f;
    pos.m_y = 210.0f;
    pos.m_z = 120.0f;
    pos.m_y = 0.0f;
    pos.m_z = 0.0f;

    self->gen.setPos(&pos);

    switch (self->state) {
    case 0:
        switch (self->soundState) {
        case 0:
            if (!(self->getMotionFrame(0) < 900.0f)) {
                self->gen.playSE((SndID)0x1bac, 0, 0, -1);
                self->soundState++;
            }
            break;
        case 1:
            if (!(self->getMotionFrame(0) < 1240.0f)) {
                self->gen.playSE((SndID)0x1bad, 0, 0, -1);
                self->soundState++;
            }
            break;
        }
        break;
    case 1:
        break;
    case 2:
        switch (self->soundState) {
        case 0:
            self->gen.playSE((SndID)0x1bae, 0, 0, -1);
            self->soundState++;
            break;
        case 1:
            if (!(self->getMotionFrame(0) < 180.0f)) {
                self->gen.playSE((SndID)0x1baf, 0, 0, -1);
                self->soundState++;
            }
            break;
        }
        break;
    }
}
