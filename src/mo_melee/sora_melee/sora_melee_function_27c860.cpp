#include <types.h>
#include <gr/gr_yakumono.h>
#include <gf/gf_memory_util.h>
#pragma force_active on

struct GimmickData {
    grGimmickMotionPathData motionPath;
    char pad08[0x18];
    float areaX, areaY, areaZ, areaW;
    float posX, posY, posZ;
    char pad3C[0x10];
    stTriggerData validTrigger;
};

struct SpringGround : grYakumono {
    virtual void* getGimmickData();
    GimmickData* data;
    char pad154[0xc];
    int anim1;
    int anim0;
    soAreaData area;
    soSet<soAreaData> areaSet;
    ykAreaData areaData;
    Yakumono* yakumono() { return m_yakumono; }
};

extern "C" {
extern const char lbl_27_data_5AAC8[];
extern const char lbl_27_data_5AAD4[];
}

extern "C" void fn_27_27C860(
    SpringGround* self, gfArchive* archive, u32 param, gfSceneRoot::LayerType layer)
{
    static const float prefix[5] = {0.0f, 0.0f, 176.0f, -0.0f, 1.0f};

    self->grYakumono::startup(archive, param, layer);
    self->data = static_cast<GimmickData*>(self->getGimmickData());
    self->makeCalcuCallback(1, Heaps::StageInstance);
    self->setCalcuCallbackRoot(3);

    struct MotionPathInit {
        gfArchive* archive;
        grGimmickMotionPathData* path;
        u32 flags;
        grGimmick::SimpleEffectData* effects[6];
    };
    static const MotionPathInit defaults = {
        0, 0, 0x01000000, {0, 0, 0, 0, 0, 0}
    };
    MotionPathInit info = defaults;
    info.archive = archive;
    info.path = &self->data->motionPath;
    self->createAttachMotionPath(reinterpret_cast<grGimmickMotionPathInfo*>(&info), 0, lbl_27_data_5AAD4);

    Vec3f pos;
    Vec3f rot;
    pos = Vec3f(self->data->posX, self->data->posY, prefix[0]);
    rot = Vec3f(prefix[0], prefix[0], self->data->posZ);
    self->setPos(&pos);
    self->setRot(&rot);

    self->changeNodeAnim(1, 0);
    self->m_motionRatio = prefix[0];

    int node = self->Ground::getNodeIndex(0, lbl_27_data_5AAC8);
    gfMemFill(&self->areaData, 0, sizeof(self->areaData));

    reinterpret_cast<u8*>(&self->area)[0] = soAreaInstance::Shape_Rectangle;
    reinterpret_cast<u8*>(&self->area)[1] = gfArea::Stage_Group_Gimmick_Normal;
    self->area.m_0x4 = 0;
    self->area.m_0x8 = 0;
    self->area.m_shapeFlag.m_mask = soAreaData::SHAPE_MASK_FOLLOW_NODE;
    self->area.m_nodeIndex = node;
    self->area.m_offsetPos.m_x = self->data->areaX;
    self->area.m_offsetPos.m_y = self->data->areaY - 2.0f;
    self->area.m_range.m_x = self->data->areaZ;
    self->area.m_range.m_y = 2.0f + self->data->areaW;

    self->grYakumono::setAreaGimmick(
        &self->area, &self->areaSet, &self->areaData, false);

    g_stTriggerMng->createTrigger(Gimmick::Area_Spring, -1)
        ->setObserveYakumono(self->yakumono());

    self->anim0 = self->m_resFile.GetResAnmChr(0).ptr()->m_animLength;
    self->anim1 = self->m_resFile.GetResAnmChr(1).ptr()->m_animLength;
    self->createIsValidTrigger(&self->data->validTrigger);
}
