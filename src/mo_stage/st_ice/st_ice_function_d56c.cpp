#pragma force_active on
#include <ec/ec_mgr.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_id.h>
#include <types.h>

extern "C" const float lbl_62_rodata_168;
extern "C" const float lbl_62_rodata_16C;

struct Speed {
    unsigned char pad[0xC0];
    float value;
};

struct Ground_base { char pad[0x3C]; };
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
    virtual void fn_62_D478();
    virtual void fn_62_D4E0();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping(unsigned long);
    virtual void setVisibilityAttachedEffect(unsigned long);
    virtual void receiveCollMsg();
    virtual void fn_62_DAC0();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_62_3114();
    virtual void startup();
    virtual void setNode();
    virtual void fn_62_A44();
    virtual Speed* fn_62_310C();
    virtual void fn_62_3108();
    virtual void fn_62_2C7C();
    virtual void fn_62_3100();
    virtual void fn_62_30F4();
    virtual void fn_62_30E4();
    virtual void fn_62_30D4();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual int getNodeMatrix_2(Matrix* mtx, unsigned long idx, const char* name);

    void setEnableCollisionStatus(bool enableColl);

    unsigned char pad40[0x44 - 0x40];
    nw4r::g3d::ScnMdl** m44;
    unsigned char pad48[0x6C - 0x48];
    unsigned char b6C;
    unsigned char pad6D[0x150 - 0x6D];
    unsigned char state;
    unsigned char pad151[0x158 - 0x151];
    Matrix* m158;
    Matrix* m15c;
    float f160;
    float f164;
    float f168;
    unsigned char pad16C[0x178 - 0x16C];
    unsigned char* p178;
    unsigned char flag17C;
    unsigned char pad17D[0x184 - 0x17D];
    Matrix* m184;
    snd3DGenerator generator;
};

extern "C" void fn_62_D56C(Ground* self, float delta) {
    float x, z, y, next;
    Speed* sp;
    int side;
    Vec3f pos1;
    Vec3f pos11;
    Vec3f pos15c;
    Matrix mtx(true);

    if (self->m158 != 0 && self->m15c != 0 && (sp = self->fn_62_310C()) != 0) {
        switch (self->state) {
        case 0:
            self->setVisibility(0);
            self->setEnableCollisionStatus(false);
            self->flag17C = 0;
            self->state = 1;
            break;
        case 1:
            if (*self->p178 == 5) {
                Matrix* m = self->m158;
                next = self->m184->m[0][0] - lbl_62_rodata_16C;
                z = m->m[2][3];
                y = m->m[1][3];
                x = m->m[0][3];
                pos1.m_x = x;
                pos1.m_y = y;
                pos1.m_z = z;
                self->f160 = next;
                self->f164 = pos1.m_y;
                self->f168 = lbl_62_rodata_168;
                self->state = 11;
            }
            break;
        case 11:
            if (self->flag17C != 1) {
                if (!((self->b6C >> 7) & 1)) {
                    self->setVisibility(1);
                    self->setEnableCollisionStatus(true);
                }
                float speed = sp->value * delta;
                Matrix* m = self->m158;
                float z11 = m->m[2][3];
                float y11 = m->m[1][3];
                float x11 = m->m[0][3];
                pos11.m_x = x11;
                pos11.m_y = y11;
                pos11.m_z = z11;
                self->f164 = pos11.m_y;
                self->f160 = self->f160 + speed;
                if (self->f160 > lbl_62_rodata_16C + self->m184->m[0][3]) {
                    *self->p178 = 0xE;
                    self->state = 0;
                    break;
                }
                Matrix* m15 = self->m15c;
                float z15 = m15->m[2][3];
                float y15 = m15->m[1][3];
                float x15 = m15->m[0][3];
                pos15c.m_x = x15;
                pos15c.m_y = y15;
                pos15c.m_z = z15;
                int var = self->getNodeMatrix_2(&mtx, 0, "P_RSide1");
                side = (var == 1) ? 1 : 2;
                if (var == 0) {
                    var = self->getNodeMatrix_2(&mtx, 0, "P_RSide2");
                }
                if (var != 0) {
                    float speed2 = sp->value * delta;
                    float nz = mtx.m[2][3];
                    float ny = mtx.m[1][3];
                    float px = mtx.m[0][3];
                    Vec3f q;
                    q.m_y = ny;
                    q.m_z = nz;
                    q.m_x = px + speed2;
                    if (q.m_x >= pos15c.m_x) {
                        self->flag17C = 1;
                        u32 handle = g_ecMgr->setEffect((EfID)0x480003);
                        if ((unsigned char)side == 1) {
                            g_ecMgr->setParent(handle, self->m44[0], "Ryuuhyou1", false);
                        }
                        if ((unsigned char)side == 2) {
                            g_ecMgr->setParent(handle, self->m44[0], "Ryuuhyou2", false);
                        }
                        self->generator.playSE((SndID)0x1C86, 0, 0, -1);
                    }
                }
            }
            break;
        }
    }
}
