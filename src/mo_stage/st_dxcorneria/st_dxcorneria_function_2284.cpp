#include <types.h>
#include <ec/ec_mgr.h>
#include <snd/snd_3d_generator.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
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
    virtual void slot22();
    virtual void update();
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
    virtual void fn_82_4424();
    virtual void startup();
    virtual void setNode();
    virtual void fn_82_1088();
    virtual void fn_82_441C();
    virtual void fn_82_4418();
    virtual void fn_82_4108();
    virtual void fn_82_4410();
    virtual void fn_82_4404();
    virtual void fn_82_43F4();
    virtual void fn_82_43E4();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix(Matrix*, unsigned long, unsigned long);
};

struct Object {
    char pad0[0x1dc];
    Ground* first;
    Ground* second;
    char pad1[0xf54 - 0x1e4];
    unsigned long id;
    unsigned long ids1[3];
    unsigned long ids2[2];
    unsigned char active1;
    unsigned char active2;
    char pad2[2];
    unsigned long effect1;
    unsigned long effect2;
    char pad3[0x1028 - 0xf78];
    snd3DGenerator sound;
    int handle;
};

template<int N>
inline bool intersection(Vec3f p, Vec3f* ap, Vec3f& out) {
    float height = p.m_y;
    if (ap[0].m_y < height) {
        out = ap[0];
        return true;
    }
    for (int i = 0; i < N - 1; i++) {
        if (ap[i + 1].m_y < height) {
            Vec3f* lo = &ap[i];
            Vec3f* hi = &ap[i + 1];
            register const Vec3f* start = lo;
            register const Vec3f* end = hi;
            register Vec3f* result = &out;
            Vec3f delta;
            register Vec3f* diff = &delta;
            register f32 baseXY, baseZ, endXY, diffXY;
            register f32 endZ = start->m_y;
            asm { psq_l baseXY, Vec3f.m_x(start), 0, 0 }
            asm { psq_l baseZ, Vec3f.m_z(start), 1, 0 }
            const f32 numerator = height - endZ;
            const f32 endY = end->m_y;
            asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
            const f32 denominator = endY - endZ;
            asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
            asm { ps_sub diffXY, endXY, baseXY }
            asm { ps_sub endZ, endZ, baseZ }
            register f32 factor = numerator / denominator;
            asm { psq_st diffXY, Vec3f.m_x(diff), 0, 0 }
            asm { psq_st endZ, Vec3f.m_z(diff), 1, 0 }
            const float x = delta.m_x;
            const float z = delta.m_z;
            const float y = delta.m_y;
            out.m_z = z;
            out.m_x = x;
            out.m_y = y;
            register f32 moveXY;
            register f32 moveZ;
            register f32 sumXY;
            asm { psq_l baseZ, Vec3f.m_z(start), 1, 0 }
            asm { psq_l baseXY, Vec3f.m_x(start), 0, 0 }
            asm { psq_l moveZ, Vec3f.m_z(result), 1, 0 }
            asm { ps_muls0 moveZ, moveZ, factor }
            asm { ps_add moveZ, moveZ, baseZ }
            asm { psq_l moveXY, Vec3f.m_x(result), 0, 0 }
            asm { ps_muls0 moveXY, moveXY, factor }
            asm { psq_st moveZ, Vec3f.m_z(result), 1, 0 }
            asm { ps_add sumXY, moveXY, baseXY }
            asm { psq_st sumXY, Vec3f.m_x(result), 0, 0 }
            return true;
        }
    }
    return false;
}

extern "C" void fn_82_2284(Object* self) {
    bool hit1;
    Matrix mat(true);
    self->first->getNodeMatrix(&mat, 0, self->id);

    float pz = mat.m[2][3];
    float py = mat.m[1][3];
    float px = mat.m[0][3];
    Vec3f pos;
    pos.m_y = py;
    pos.m_x = px;
    pos.m_z = pz;

    Vec3f a[3];
    Vec3f b[2];
    for (int i = 0; i < 3; i++) {
        Matrix m(true);
        self->second->getNodeMatrix(&m, 0, self->ids1[i]);
        a[i].m_x = m.m[0][3];
        a[i].m_y = m.m[1][3];
        a[i].m_z = m.m[2][3];
    }

    for (int i = 0; i < 2; i++) {
        Matrix m(true);
        self->second->getNodeMatrix(&m, 0, self->ids2[i]);
        float bz = m.m[2][3];
        float by = m.m[1][3];
        float bx = m.m[0][3];
        b[i].m_x = bx;
        b[i].m_y = by;
        b[i].m_z = bz;
    }

    Vec3f out1;
    Vec3f out2;
    hit1 = intersection<3>(pos, a, out1);

    if (self->active1) {
        if (!hit1) {
            g_ecMgr->endEffect(self->effect1);
            self->effect1 = 0;
        } else {
            g_ecMgr->setPos(self->effect1, &out1);
        }
    } else if (hit1 == 1) {
        self->effect1 = g_ecMgr->setEffect((EfID)0x610003);
        g_ecMgr->setPos(self->effect1, &out1);
    }
    self->active1 = hit1;

    bool hit2;
    hit2 = intersection<2>(pos, b, out2);

    if (self->active2) {
        if (!hit2) {
            g_ecMgr->endEffect(self->effect2);
            self->effect2 = 0;
            if (self->handle >= 0) {
                self->sound.stopSE(self->handle, 20);
            }
            self->handle = -1;
        } else {
            g_ecMgr->setPos(self->effect2, &out2);
            self->sound.setPos(&out2);
        }
    } else if (hit2 == 1) {
        self->effect2 = g_ecMgr->setEffect((EfID)0x610003);
        g_ecMgr->setPos(self->effect2, &out2);
        self->sound.setPos(&out2);
        self->handle = self->sound.playSE((SndID)0x1dc3, -1, 0, -1);
    }
    self->active2 = hit2;
}
