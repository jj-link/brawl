#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <gr/gr_calc_world_callback.h>
#include <snd/snd_3d_generator.h>

#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_67_257C();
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
    virtual void fn_67_23C8();
    virtual void fn_67_2604();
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
    virtual void fn_67_2168();
    virtual void startup();
    virtual void setNode();
    virtual void fn_67_880();
    virtual void fn_67_2160();
    virtual void fn_67_888();
    virtual void fn_67_2050();
    virtual void fn_67_2158();
    virtual void fn_67_214C();
    virtual void fn_67_213C();
    virtual void fn_67_212C();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f*, unsigned long, unsigned long);
};

struct PalutenaGround : public Ground {
    char pad40[4];
    nw4r::g3d::ScnMdlSimple** sceneModels;
    char pad48[0xc4 - 0x48];
    u32 nodeIndex;
    char padc8[8];
    grCalcWorldCallBack worldCallback;
    char pade0[0x174 - 0xe0];
    nw4r::math::VEC3 baseOffset;
    nw4r::math::VEC3 offset;
    Vec3f scale;
    char pad198[0x1c8 - 0x198];
    snd3DGenerator soundGenerator;
};

extern "C" void fn_67_2E38(PalutenaGround* self) {
    grCalcWorldCallBack* callback = &self->worldCallback;
    Vec3f soundPosition;
    if (callback) {
        nw4r::g3d::ScnMdlSimple* model = *self->sceneModels;
        if (model) {
            if (!model->m_calcWorldCallBack) {
                callback->m_index = 0;
                model->m_calcWorldCallBack = callback;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = static_cast<u16>(self->nodeIndex);
            }
            nw4r::math::VEC3 offset;
            register nw4r::math::VEC3* out = &offset;
            register const PalutenaGround* origin = self;
            register f32 scratch, z, xy;

            asm { psq_l scratch, 0x180(origin), 0, 0 }
            asm { psq_l xy, 0x174(origin), 0, 0 }
            asm { psq_l z, 0x188(origin), 1, 0 }
            asm { ps_add xy, scratch, xy }
            asm { psq_l scratch, 0x17c(origin), 1, 0 }
            Vec3f& callbackOffset = callback->m_nodeCallbackDatas->m_offsetPos;
            asm { ps_add z, z, scratch }
            asm { psq_st xy, 0(out), 0, 0 }
            asm { psq_st z, 8(out), 1, 0 }
            callbackOffset = reinterpret_cast<const Vec3f&>(offset);
            callback->m_nodeCallbackDatas->m_scale = self->scale;
            self->getNodePosition(&soundPosition, 0, self->nodeIndex);
            self->soundGenerator.setPos(&soundPosition);
        }
    }
}
