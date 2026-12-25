#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>

struct GroundBase {
    unsigned char pad[0x3C];
};

class Ground : public GroundBase {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_52_4E70();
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
    virtual void fn_52_4DE0();
    virtual void fn_52_4F0C();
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
    virtual float getMotionFrame(u32 frame);

    unsigned char pad40[0x17C - 0x40];
    unsigned char state;
    unsigned char pad17D[0x18C - 0x17D];
    snd3DGenerator gen;
    s32 id;
    unsigned char counter;
};

#pragma force_active on
#pragma opt_propagation off
static void initSoundFrameValues(f32* values) {
    values[0] = 0.0f;
    values[1] = 570.0f;
    values[2] = 1230.0f;
    values[3] = 930.0f;
    values[4] = 120.0f;
    values[5] = 480.0f;
}

extern "C" void fn_52_552C(Ground* self) {
    Vec3f pos;

    pos.m_x = 0.0f;
    pos.m_y = 570.0f;
    pos.m_y = 1230.0f;
    pos.m_y = 930.0f;
    pos.m_y = 120.0f;
    pos.m_y = 480.0f;
    pos.m_y = 0.0f;
    pos.m_z = 0.0f;
    self->gen.setPos(&pos);

    switch (self->state) {
    case 17:
        if (self->id != -1 && !(self->getMotionFrame(0) < 1000.0f)) {
            self->gen.stopSE(self->id, 0);
            self->id = -1;
        }
        break;
    case 18:
        if (self->id != -1) {
            self->gen.stopSE(self->id, 0);
            self->id = -1;
        }
        break;
    case 19:
        if (self->id == -1 && !(self->getMotionFrame(0) < 200.0f)) {
            self->id = self->gen.playSE((SndID)0x1B97, 0, 0, -1);
        }
        break;
    case 16:
        switch (self->counter) {
        case 0:
            self->id = self->gen.playSE((SndID)0x1B97, 0, 0, -1);
            self->counter++;
            break;
        case 1:
            if (!(self->getMotionFrame(0) < 900.0f)) {
                if (self->id != -1) {
                    self->gen.stopSE(self->id, 0);
                }
                self->id = -1;
                self->counter++;
            }
            break;
        case 2:
            if (!(self->getMotionFrame(0) < 1300.0f)) {
                self->id = self->gen.playSE((SndID)0x1B97, 0, 0, -1);
                self->counter++;
            }
            break;
        }
        break;
    default:
        if (self->id == -1) {
            self->id = self->gen.playSE((SndID)0x1B97, 0, 0, -1);
        }
        break;
    }
}

