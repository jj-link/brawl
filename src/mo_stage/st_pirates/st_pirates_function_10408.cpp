#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <types.h>
#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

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
    virtual void fn_52_102EC();
    virtual void fn_52_10344();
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
    virtual u32 getNodeIndex(u32, const char*);

    char pad40[0x0c];
    grCollision* collision;
    char pad50[0x10c];
    float* m_ptr15C;
    char pad160[0x0c];
    u8* m_ptr16C;
    u8* m_ptr170;
    char pad174[4];
    grCollisionJoint* m_joint178;
    grCollisionJoint* m_joint17C;
};

extern "C" {
extern char lbl_52_data_3530[];
extern char lbl_52_data_353C[];
extern float lbl_52_rodata_2D4;
grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, u32);
}

extern "C" void fn_52_10408(Ground* self)
{
    grCollisionJoint* j;
    grCollision* col;
    u32 i;
    u32 count;
    grCollisionJoint* joint;
    u8* p;
    s32 b;

    if (self->m_joint178 == NULL)
        goto L534;
    if (self->m_joint17C == NULL)
        goto L534;

    b = *self->m_ptr16C;
    switch (b) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        goto L464;
    case 5:
    case 6:
        self->m_joint178->m_0x55_3 = 1;
        goto L470;
    default:
        goto L464;
    }

L464:
    self->m_joint178->m_0x55_3 = 0;

L470:
    switch (*self->m_ptr16C) {
    case 6:
        goto L484;
    default:
        goto L4E8;
    }

L484:
    p = self->m_ptr170;
    if (p == NULL)
        goto L610;
    if (*p != 1)
        goto L610;
    if (!(*self->m_ptr15C < lbl_52_rodata_2D4))
        goto L4D0;
    j = self->m_joint17C;
    j->m_0x54_7 = 0;
    j->m_0x54_4 = j->m_0x54_7;
    j->m_0x54_6 = j->m_0x54_4;
    goto L610;

L4D0:
    j = self->m_joint17C;
    j->m_0x54_4 = 1;
    j->m_0x54_6 = j->m_0x54_4;
    goto L610;

L4E8:
    p = self->m_ptr170;
    if (p == NULL)
        goto L518;
    if (*p != 1)
        goto L518;
    j = self->m_joint17C;
    j->m_0x54_4 = 1;
    j->m_0x54_6 = j->m_0x54_4;
    goto L610;

L518:
    j = self->m_joint17C;
    j->m_0x54_7 = 0;
    j->m_0x54_4 = j->m_0x54_7;
    j->m_0x54_6 = j->m_0x54_4;
    goto L610;

L534:
    {
        col = self->collision;
        if (col == NULL)
            goto L610;
        count = *(u16*)((char*)col + 6);
        i = 0;
        goto L608;

    L554:
        joint = getJoint__11grCollisionFUs(col, i);
        if (joint == NULL)
            goto L610;
        if (joint->m_ground != self)
            goto L604;
        if (joint->_0x4E != 0)
            goto L604;

        {
            const u16 nodeIndex = joint->m_nodeIndex;
            if (nodeIndex == self->getNodeIndex(0, lbl_52_data_3530)) {
                self->m_joint178 = joint;
                goto L5EC;
            }
        }
        {
            const u16 nodeIndex = joint->m_nodeIndex;
            if (nodeIndex != self->getNodeIndex(0, lbl_52_data_353C))
                goto L5EC;
        }
        self->m_joint17C = joint;
        joint->m_0x56_7 = 1;

    L5EC:
        if (self->m_joint178 == NULL)
            goto L604;
        if (self->m_joint17C != NULL)
            goto L610;

    L604:
        i++;
    L608:
        if (i != count)
            goto L554;
    }

L610:
    return;
}
