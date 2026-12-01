#pragma force_active on

#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>

extern "C" {
float fn_801622C4(float);
float randf__Fv();
}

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
    virtual void fn_54_CABC();
    virtual void fn_54_CB14();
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
    virtual void fn_54_338C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_54_1310();
    virtual void fn_54_3150();
    virtual void fn_54_3388();
    virtual void fn_54_2C40();
    virtual void fn_54_3380();
    virtual void fn_54_3374();
    virtual void fn_54_3364();
    virtual void fn_54_3354();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f* pos, unsigned long sceneModelIndex, unsigned long nodeIndex);

    char pad40[0xc4 - 0x40];
    unsigned long nodeIndex;
    char padc8[0x150 - 0xc8];
    unsigned char state;
    char pad151[3];
    float timer;
    unsigned char* p158;
    Vec3f* arr;
    Vec3f* p160;
    char pad164[4];
    float f168;
    char pad16c[4];
    float f170;
    float f174;
    float f178;
    unsigned char idx;
    unsigned char flag;
};

inline float clampRange(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" void fn_54_CB88(Ground* self, float delta) {
    float t0 = self->timer - delta;
    self->timer = t0;
    if (t0 < 0.0f) {
        self->timer = 0.0f;
    }

    switch (self->state) {
    case 0: {
        int r5;
        unsigned int r6 = 0;
        Vec3f* e = self->arr + self->idx;
        r5 = 0;
        if ((float)(double)nw4r::math::FAbs(e->m_x) < 0.00001f) {
            r5 = 1;
        }
        if (r5 != 0) {
            int r0 = 0;
            if ((float)(double)nw4r::math::FAbs(e->m_y) < 0.00001f) {
                r0 = 1;
            }
            if (r0 != 0) {
                int r0b = 0;
                if ((float)(double)nw4r::math::FAbs(e->m_z) < 0.00001f) {
                    r0b = 1;
                }
                if (r0b != 0) {
                    r6 = 1;
                }
            }
        }
        if (r6 == 1) {
            break;
        }
        self->state = 1;
    }
    case 1:
        self->state = 7;
    case 7:
        if (0.0f != self->timer) {
            float u = 1.0f - self->timer / self->f178;
            float t = clampRange(u, 0.0f, 1.0f);
            u16 a = (u16)(16384.0f * t);
            float r = fn_801622C4(0.00390625f * __OSu16tof32(&a));
            self->f168 = self->f170 + r * (self->f174 - self->f170);
        } else {
            Vec3f spC;
            self->getNodePosition(&spC, 0, self->nodeIndex);
            if (*self->p158 == 4) {
                if (self->idx != 3) {
                    unsigned int k = (self->idx = 3);
                    self->f170 = self->f168;
                    self->f174 = self->arr[k].m_y;
                    float v = 210.0f + 90.0f * randf__Fv();
                    self->timer = v;
                    self->f178 = v;
                }
            } else {
                if (spC.m_y <= 30.0f + self->p160->m_y) {
                    if (self->flag == 1) {
                        self->flag = 0;
                    } else {
                        self->idx++;
                        if (self->idx > 2) {
                            self->idx = 2;
                        }
                    }
                    self->f170 = self->f168;
                    self->f174 = self->arr[self->idx].m_y;
                    float v = 60.0f + 30.0f * randf__Fv();
                    self->timer = v;
                    self->f178 = v;
                } else {
                    if (self->idx != 0) {
                        if (self->f168 >= 50.0f + self->p160->m_y) {
                            self->idx--;
                            self->f170 = self->f168;
                            self->f174 = self->arr[self->idx].m_y;
                            float v = 60.0f + 30.0f * randf__Fv();
                            self->timer = v;
                            self->f178 = v;
                        }
                    }
                }
            }
        }
        break;
    }
}
