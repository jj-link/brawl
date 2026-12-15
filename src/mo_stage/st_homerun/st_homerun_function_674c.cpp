#include <mt/mt_vector.h>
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
    virtual void fn_88_6680();
    virtual void fn_88_66D8();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping(unsigned long);
    virtual void setVisibilityAttachedEffect(unsigned long);
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_88_447C();
    virtual void startup();
    virtual void fn_88_6B7C();
    virtual void fn_88_B1C();
    virtual void fn_88_4474();
    virtual void fn_88_4470();
    virtual void fn_88_4360();
    virtual void fn_88_4468();
    virtual void fn_88_445C();
    virtual void fn_88_444C();
    virtual void fn_88_443C();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f* pos, unsigned long a, unsigned long b);

    unsigned char pad1[0x6C - 0x40];
    unsigned char flags;
    unsigned char pad2[0xC4 - 0x6D];
    unsigned long nodeIdx0;
    unsigned char pad3[0x150 - 0xC8];
    unsigned char state;
    unsigned char pad4[0x158 - 0x151];
    Vec3f* p158;
    Vec3f* p15c;
    Vec3f* p160;
    float* p164;
    unsigned long* p168;
    float* p16c;
    unsigned char pad5[0x174 - 0x170];
    float* p174;
    unsigned long n178;
    unsigned long n17c;
    unsigned long n180;
    unsigned long n184;
};

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void fn_88_2D10();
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
    virtual void fn_88_320();
    virtual void fn_88_3E8();
    virtual void createObjPokeTrainer();
    virtual void fn_88_41E4();
    virtual void fn_88_41E0();
    virtual void fn_88_41D4();
    virtual void fn_88_41CC();
    virtual void fn_88_41C4();
    virtual void fn_88_3CB8();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_88_3E0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_88_41BC();
    virtual void fn_88_41B4();
    virtual void getZoneLightSetIndex();
    virtual void fn_88_4198();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
};

extern "C" unsigned int __cvt_fp2unsigned(float);

extern "C" void fn_88_674C(Ground* self) {
    Vec3f pos;
    Vec3f d;
    Vec3f tmp;

    if (self->p15c != 0) {
        switch (self->state) {
        case 0:
            self->state = 1;
            // Fall through.
        case 1:
            self->state = 2;
            // Fall through.
        case 2:
            if (*self->p168 == 0) {
                self->setVisibility(0);
                self->state = 8;
                return;
            }
            if (!((self->flags >> 7) & 1)) {
                self->setVisibility(1);
            }
            float unitsPerMeter = 3.2808399f;
            if (*self->p174 > 0.0f) {
                self->p158->m_x =
                    2000.0f + ((500.0f * ((float)*self->p168 - *self->p16c)) / 50.0f) / unitsPerMeter;
            } else {
                self->p158->m_x =
                    self->p160->m_x + ((500.0f * (float)*self->p168) / 50.0f) / unitsPerMeter;
            }
            self->p158->m_y = self->p160->m_y;
            self->p158->m_z = -60.0f;
            if (self->p158->m_x < *self->p164 - 187.5f) {
                float distance = (float)*self->p168;
                distance += 300.0f;
                *self->p168 = __cvt_fp2unsigned(distance);
                self->p158->m_x =
                    self->p160->m_x + ((500.0f * (float)*self->p168) / 50.0f) / 3.2808399f;
            }
            self->getNodePosition(&pos, 0, self->nodeIdx0);
            register const Vec3f* target = self->p158;
            register const Vec3f* origin = &pos;
            register Vec3f* difference = &tmp;
            register f32 xy, originXY, z, originZ, deltaZ;
            asm { psq_l xy, Vec3f.m_x(target), 0, 0 }
            asm { psq_l originXY, Vec3f.m_x(origin), 0, 0 }
            asm { psq_l z, Vec3f.m_z(target), 1, 0 }
            asm { psq_l originZ, Vec3f.m_z(origin), 1, 0 }
            asm { ps_sub xy, xy, originXY }
            asm { ps_sub deltaZ, z, originZ }
            asm { psq_st xy, Vec3f.m_x(difference), 0, 0 }
            asm { psq_st deltaZ, Vec3f.m_z(difference), 1, 0 }
            d = tmp;
            self->getNodePosition(self->p15c, 0, self->n178);
            self->getNodePosition(self->p15c + 1, 0, self->n17c);
            self->getNodePosition(self->p15c + 2, 0, self->n180);
            self->getNodePosition(self->p15c + 3, 0, self->n184);
            self->p15c[0].m_x += d.m_x;
            self->p15c[1].m_x += d.m_x;
            self->p15c[2].m_x += d.m_x;
            self->p15c[3].m_x += d.m_x;
            break;
        case 8:
            if (*self->p168 != 0) {
                self->state = 2;
            }
            break;
        }
    }
}
