#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <snd/snd_3d_generator.h>
#include <ec/ec_mgr.h>
#include <gr/collision/gr_collision_status.h>

#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_48_7D10();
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
    virtual void fn_48_7A88();
    virtual void fn_48_7D68();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void fn_48_9D04();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_48_203C();
    virtual void fn_48_7BE8();
    virtual void setNode();
    virtual void fn_48_7BC();
    virtual void fn_48_2034();
    virtual void fn_48_2030();
    virtual void fn_48_1F20();
    virtual void fn_48_2028();
    virtual void fn_48_201C();
    virtual void fn_48_200C();
    virtual void fn_48_1FFC();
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
    virtual void fn_48_1FF8();
    virtual void fn_48_1FF4();
    virtual void fn_48_1FEC();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_48_1FE4();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_48_2068();
    virtual void fn_48_2060();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_48_2058();
    virtual void fn_48_99A8();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit(u32, u32);
};

struct Block {
    char pad00[0x1a];
    u8 kind;
    char pad1b;
    u8 state;
    u8 count;
    char pad1e[2];
    float timer;
    char pad24[4];
    float health;
    float motion;
    float motion2;
    float motion3;
    u32 hit0;
    u32 hit1;
};

struct ItemFlags {
    unsigned char bit7 : 1;
    unsigned char bit6 : 1;
    unsigned char bit5 : 1;
    unsigned char bit4 : 1;
    unsigned char bit3 : 1;
    unsigned char bit2 : 1;
    unsigned char bit1 : 1;
    unsigned char bit0 : 1;
};

extern "C" {
extern int lbl_48_data_18B0;
extern const float lbl_48_rodata_48[];
bool isCollisionStatusOwnerTask__6GroundFP12grCollStatusPi(
    Ground*, grCollStatus*, int*);
void fn_48_97DC(Ground*, Block*);
void fn_48_98E8(Ground*, u32, int);
}

extern "C" void fn_48_9D04(
    Ground* self, grCollStatus* status, unsigned char* item)
{
    const float* values = lbl_48_rodata_48;

    u32 count;
    Block* blocks;
    u32 base;
    if (!isCollisionStatusOwnerTask__6GroundFP12grCollStatusPi(
            self, status, &lbl_48_data_18B0) || !(((int)((*(u32*)((char*)status + 8) << 8) & 0xff800000) >> 24) == 2) || !(count = *(u32*)((char*)self + 0x15c)) || !(blocks = *(Block**)((char*)self + 0x160)) || !(base = *(u32*)((char*)self + 0x164)))
        return;
    {
        u32 index = ((u32)item - base) / 96;
        if (index >= count)
            return;

        Block* block = &blocks[index];
        if (block->timer > values[0]) {
            block->timer = values[8];
            return;
        }

        switch (block->state) {
        case 2:
        case 3:
        case 4:
            return;
        default:
            break;
        }

        block->timer = values[8];
        switch (block->kind) {
        case 0:
            if (block->state != 6) {
                float health = block->health - values[18];
                if (health > values[0]) {
                    block->health = health;
                    block->state = 2;
                    block->motion = values[19] + values[8] * randf();
                    block->motion2 = values[0];
                    block->motion3 = values[0];
                    ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                        (SndID)0x1b75, 0, 0, -1);
                    self->disableHit(block->hit0, block->hit1);
                } else {
                    block->state = 6;
                    block->count = 0;
                    self->disableHit(block->hit0, block->hit1);

                    ItemFlags flags = *(ItemFlags*)(item + 0x54);
                    flags.bit7 = 0;
                    flags.bit4 = flags.bit7;
                    flags.bit6 = flags.bit4;
                    *(ItemFlags*)(item + 0x54) = flags;

                    if (*(u8*)((char*)self + 0x158) == 0)
                        g_ecMgr->setEffect((EfID)0x360003, (Vec3f*)block);
                    else
                        g_ecMgr->setEffect((EfID)0x360004, (Vec3f*)block);

                    float random = randf();
                    if (random < values[20]) {
                        ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                            (SndID)0x1b72, 0, 0, -1);
                    } else if (random < values[21]) {
                        ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                            (SndID)0x1b73, 0, 0, -1);
                    } else {
                        ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                            (SndID)0x1b74, 0, 0, -1);
                    }
                }
            }
            break;

        case 1:
        case 2:
        case 3:
            if (block->state == 5) {
                ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                    (SndID)0x1b71, 0, 0, -1);
            } else {
                block->state = 4;
                block->motion = values[22];
                block->motion2 = values[0];
                block->motion3 = values[0];
                ((snd3DGenerator*)((char*)self + 0x1a0))->playSE(
                    (SndID)0x1b70, 0, 0, -1);
                self->disableHit(block->hit0, block->hit1);
                if (block->count != 0)
                    --block->count;
                fn_48_97DC(self, block);
                if (block->count == 0 && block->kind == 3)
                    fn_48_98E8(self, index, 0);
            }
            break;

        default:
            break;
        }
    }
}
