#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#define fn_59_2E24(arg) fn_59_2E24_unused_decl(arg); template <class T> static inline void fn_59_2E24_unused(arg, T*)
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
#undef fn_59_2E24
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
    virtual void fn_66_5A34();
    virtual void fn_66_5A9C();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void fn_66_6498();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_66_2D00();
    virtual void startup();
    virtual void setNode();
    virtual void fn_66_6BC();
    virtual void fn_66_2CF8();
    virtual void fn_66_2CF4();
    virtual void fn_66_2BF4();
    virtual void fn_66_2CEC();
    virtual void fn_66_2CE0();
    virtual void fn_66_2CD0();
    virtual void fn_66_BBC();
    virtual u32 getNodeIndex(u32, const char*);
    virtual bool getNodePosition(Vec3f*, u32, u32);
    virtual bool getNodePosition_2(Vec3f*, u32, const char*);

    char pad40[0x118];
    u8 kind;
    char pad159[0x2b];
    Vec3f* position;
};

struct Stage_base { char pad[0x3c]; };
class Stage : public Stage_base {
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
    virtual void fn_66_1B4();
    virtual void fn_66_274();
    virtual void createObjPokeTrainer();
    virtual void fn_66_2AC4();
    virtual void fn_66_2AC0();
    virtual void fn_66_2AB4();
    virtual void fn_66_2AAC();
    virtual void fn_66_2AA4();
    virtual void fn_66_29AC();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_66_26C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_66_2A9C();
    virtual void fn_66_2A94();
    virtual void getZoneLightSetIndex();
    virtual void fn_66_2A78();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
};

extern "C" {
extern const float lbl_66_rodata_138[];
extern char lbl_66_data_EF8[];
void fn_8003DE70(Vec3f*);
}

static inline void subtractPaired(register Vec3f* out, register const Vec3f* end,
                                  register const Vec3f* start) {
    register f32 endXY;
    register f32 startXY;
    register f32 endZ;
    register f32 startZ;
    register f32 deltaXY;

    asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
    asm { psq_l startXY, Vec3f.m_x(start), 0, 0 }
    asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
    asm { ps_sub deltaXY, endXY, startXY }
    asm { psq_l startZ, Vec3f.m_z(start), 1, 0 }
    asm { ps_sub startZ, endZ, startZ }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st startZ, Vec3f.m_z(out), 1, 0 }
}

static inline Vec3f subtractPoints(const Vec3f* end, const Vec3f* start) {
    Vec3f result;
    subtractPaired(&result, end, start);
    return result;
}

extern "C" void fn_66_656C(Ground* self, Vec3f* out, float t) {
    const float* constants = lbl_66_rodata_138;
    const char* names = lbl_66_data_EF8;
    if (out != 0) {
        out->m_x = constants[0];
        out->m_y = constants[0];
        out->m_z = constants[0];

        if (t < constants[0])
            t = constants[0];
        if (t > constants[3])
            t = constants[3];

        struct {
            Vec3f start;
            Vec3f end;
        } points;
        switch (self->kind) {
        case 0:
            self->getNodePosition_2(&points.start, 0, names + 0x08);
            self->getNodePosition_2(&points.end, 0, names + 0x18);
            break;
        case 1:
            self->getNodePosition_2(&points.start, 0, names + 0x28);
            self->getNodePosition_2(&points.end, 0, names + 0x38);
            break;
        case 2:
            self->getNodePosition_2(&points.start, 0, names + 0x48);
            self->getNodePosition_2(&points.end, 0, names + 0x58);
            break;
        default:
            return;
        }

        nw4r::math::VEC3 direction;
        Vec3f diff = subtractPoints(&points.end, &points.start);
        direction.x = diff.m_x;
        direction.y = diff.m_y;
        direction.z = diff.m_z;

        float squared = direction.x * direction.x
                      + direction.y * direction.y
                      + direction.z * direction.z;
        float length;
        if ((float)(double)nw4r::math::FAbs(squared) <= constants[14])
            length = constants[0];
        else
            length = squared * rsqrtf(squared);

        float scale = t * length;
        fn_8003DE70((Vec3f*)&direction);
        direction.x *= scale;
        direction.y *= scale;
        direction.z *= scale;

        Vec3f result;
        Vec3fAddPS(&result, &points.start, reinterpret_cast<const Vec3f*>(&direction));
        out->m_x = result.m_x;
        out->m_y = result.m_y;
        out->m_z = result.m_z;
        out->m_x = result.m_x + self->position->m_x;
        out->m_y = result.m_y + self->position->m_y;
        out->m_z = result.m_z + self->position->m_z - constants[15];
    }
}
