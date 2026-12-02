#include <types.h>
#include <gf/gf_memory_util.h>
#include <gr/gr_yakumono.h>
#include <nw4r/ut/ut_algorithm.h>
#include <st/stage.h>

#pragma force_active on

struct MovingGimmickData {
    char pad0[0x18];
    float offsetX;
    float offsetY;
    float rangeX;
    float rangeY;
    char pad28[0xa];
    u8 childKind;
    char pad33;
    int soundIds[4];
};

class MovingGimmick : public grYakumono {
public:
    MovingGimmickData* data;
    Ground* child;
    char pad158[8];
    Vec3f* positions;
    u32 positionCount;
    int positionIndex;
    int nextPositionIndex;
    char pad170[0x20];
    soAreaData area;
    soSet<soAreaData> areaSet;
    ykAreaData areaData;

    Yakumono* getYakumono() const { return m_yakumono; }

    void setSound(int index, int id, float zero, Vec2f& input, Vec2f& offset) {
        input.m_x = zero;
        input.m_y = zero;
        Vec2f::copy(offset, input);
        if (id > 0) {
            m_soundEffects[index].m_id = id;
            m_soundEffects[index].m_repeatFrame = 0;
            m_soundEffects[index].m_nodeIndex = 0;
            m_soundEffects[index].m_endFrame = 0;
            m_soundEffects[index].m_offsetPos = offset;
        }
    }
};

extern "C" {
    void fn_40_34090(MovingGimmick*);
    Ground* fn_40_19740(s16, const char*);
    extern Stage* lbl_40_bss_15C;
    extern char lbl_40_data_FC88[];
    extern float lbl_40_rodata_6A0;
    extern float lbl_40_rodata_6A4;
}

extern "C" void fn_40_33CB0(MovingGimmick* self, gfArchive* archive, u32 param, gfSceneRoot::LayerType layer) {
    self->grYakumono::startup(archive, param, layer);
    self->data = static_cast<MovingGimmickData*>(self->getGimmickData());
    Ground* child = fn_40_19740(static_cast<s16>(self->data->childKind), lbl_40_data_FC88);
    self->child = child;
    child->m_connectedTask = self;

    gfTask* node = self->m_attachedTask;
    if (node == 0) {
        self->m_attachedTask = child;
    } else {
        while (node->m_nextTask != 0) {
            node = node->m_nextTask;
        }
        node->m_nextTask = child;
    }

    self->child->startup(archive, 0, static_cast<gfSceneRoot::LayerType>(0));
    if (self->m_modelAnims != 0) {
        (*self->m_modelAnims)->unbindNodeAnim(*self->m_sceneModels);
    }
    self->makeCalcuCallback(1, static_cast<HeapType>(0xf));
    self->setCalcuCallbackRoot(1);
    fn_40_34090(self);

    Vec3f start;
    lbl_40_bss_15C->getFighterStartPos(&start, 0);

    float best = lbl_40_rodata_6A4;
    u32 bestIndex = 0;
    u32 count = self->positionCount;
    u32 i = 0;
    u32 offset = 0;
    while (i < count) {
        Vec3f* point = reinterpret_cast<Vec3f*>(reinterpret_cast<char*>(self->positions) + offset);
        float y = point->m_y;
        float distance = (float)(double)nw4r::ut::Abs(start.m_y - point->m_y);
        if (best > distance) {
            bestIndex = i;
            best = distance;
        }
        offset += sizeof(Vec3f);
        ++i;
    }

    Vec3f* selected = &self->positions[bestIndex];
    Vec3f pos;
    pos.m_x = selected->m_x;
    pos.m_y = selected->m_y;
    pos.m_z = selected->m_z;
    self->setPos(&pos);
    self->positionIndex = bestIndex;
    self->nextPositionIndex = bestIndex;

    gfMemFill(&self->areaData, 0, sizeof(ykAreaData));
    reinterpret_cast<u8*>(&self->area)[0] = 0;
    reinterpret_cast<u8*>(&self->area)[1] = 0x17;
    self->area.m_0x4 = 0;
    self->area.m_0x8 = 0;
    self->area.m_shapeFlag.m_mask = 1;
    self->area.m_nodeIndex = 0;
    self->area.m_offsetPos.m_x = self->data->offsetX;
    self->area.m_offsetPos.m_y = self->data->offsetY;
    self->area.m_range.m_x = self->data->rangeX;
    self->area.m_range.m_y = self->data->rangeY;
    self->grYakumono::setAreaGimmick(&self->area, &self->areaSet, &self->areaData, false);

    g_stTriggerMng->createTrigger(static_cast<Gimmick::AreaKind>(0x35), -1)->setObserveYakumono(self->getYakumono());
    self->createSoundWork(4, 1);

    Vec2f offset0, input0, input1, input2, input3, offset3, offset2, offset1;
    self->setSound(0, self->data->soundIds[0], lbl_40_rodata_6A0, input0, offset0);
    self->setSound(1, self->data->soundIds[1], lbl_40_rodata_6A0, input1, offset1);
    self->setSound(2, self->data->soundIds[2], lbl_40_rodata_6A0, input2, offset2);
    self->setSound(3, self->data->soundIds[3], lbl_40_rodata_6A0, input3, offset3);
}
