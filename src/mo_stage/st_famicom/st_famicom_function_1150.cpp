#include <st/st_trigger.h>
#include <st/st_melee.h>
#include <sr/sr_common.h>
#include <string.h>
#pragma force_active on

struct PowArea {
    stGimmickAreaData area;
    Vec3f pos;
    float power;
    float angle;
    char pad3c[4];
    unsigned char enabled;
    char pad41[7];
};

struct StageData {
    char pad[0x10];
    float power;
};

struct FamicomStage : public stMelee {
    char stagePad[0x378 - 0x1d8];
    stTrigger* trigger0;
    stTrigger* trigger1;
    stTrigger* trigger2;
    stTrigger* trigger3;
    PowArea* pow0;
    PowArea* pow1;
    PowArea* pow2;
    PowArea* pow3;
};

extern "C" const float lbl_68_rodata_0[];
extern "C" void fn_27_233898(stTrigger*, PowArea*);

static inline void body(FamicomStage* arg0) {
    const StageData* data = (const StageData*)arg0->m_stageData;
    const float* r = lbl_68_rodata_0;
    FamicomStage* self = arg0;
    unsigned long disabled;
    goto stageData;
stageData:
    if (data)
        goto setup0;
    return;
setup0:
    self->pow0 = (PowArea*)operator new(0x48, Heaps::StageInstance);
    if (self->pow0) {
        memset(self->pow0, 0, 0x48);
        disabled = (static_cast<unsigned long long>(reinterpret_cast<unsigned long>(data)) << 32) & 0xFFFFFFFFULL;
        PowArea* p0 = self->pow0;
        p0->pos.m_x = r[0];
        p0->pos.m_y = r[0];
        p0->pos.m_z = r[0];
        self->pow0->power = data->power;
        self->pow0->angle = r[1];
        self->pow0->enabled = disabled;
        p0 = self->pow0;
        p0->area.m_offsetPos.m_x = r[0];
        p0->area.m_offsetPos.m_y = r[0];
        p0->area.m_range.m_x = r[2]; p0->area.m_range.m_y = r[2];
        self->trigger0 = g_stTriggerMng->createTrigger(Gimmick::Area_Yuka, -1);
        fn_27_233898(self->trigger0, self->pow0);
        self->trigger0->setAreaSleep(true);
        goto setup1;
    }
    return;
setup1:
    self->pow1 = (PowArea*)operator new(0x48, Heaps::StageInstance);
    if (self->pow1) {
        memset(self->pow1, 0, 0x48);
        PowArea* p1 = self->pow1;
        p1->pos.m_x = r[0];
        p1->pos.m_y = r[0];
        p1->pos.m_z = r[0];
        self->pow1->power = data->power;
        self->pow1->angle = r[1];
        self->pow1->enabled = disabled;
        p1 = self->pow1;
        p1->area.m_offsetPos.m_x = r[0];
        p1->area.m_offsetPos.m_y = r[0];
        p1->area.m_range.m_x = r[2]; p1->area.m_range.m_y = r[2];
        self->trigger1 = g_stTriggerMng->createTrigger(Gimmick::Area_Yuka, -1);
        fn_27_233898(self->trigger1, self->pow1);
        self->trigger1->setAreaSleep(true);
        goto setup2;
    }
    return;
setup2:
    self->pow2 = (PowArea*)operator new(0x48, Heaps::StageInstance);
    if (self->pow2) {
        memset(self->pow2, 0, 0x48);
        PowArea* p2 = self->pow2;
        p2->pos.m_x = r[0];
        p2->pos.m_y = r[0];
        p2->pos.m_z = r[0];
        self->pow2->power = data->power;
        self->pow2->angle = r[1];
        self->pow2->enabled = disabled;
        p2 = self->pow2;
        p2->area.m_offsetPos.m_x = r[0];
        p2->area.m_offsetPos.m_y = r[0];
        p2->area.m_range.m_x = r[2]; p2->area.m_range.m_y = r[2];
        self->trigger2 = g_stTriggerMng->createTrigger(Gimmick::Area_Yuka, -1);
        fn_27_233898(self->trigger2, self->pow2);
        self->trigger2->setAreaSleep(true);
        goto setup3;
    }
    return;
setup3:
    self->pow3 = (PowArea*)operator new(0x48, Heaps::StageInstance);
    if (self->pow3) {
        memset(self->pow3, 0, 0x48);
        PowArea* p3 = self->pow3;
        p3->pos.m_x = r[0];
        p3->pos.m_y = r[0];
        p3->pos.m_z = r[0];
        self->pow3->power = data->power;
        self->pow3->angle = r[1];
        self->pow3->enabled = disabled;
        p3 = self->pow3;
        p3->area.m_offsetPos.m_x = r[0];
        p3->area.m_offsetPos.m_y = r[0];
        p3->area.m_range.m_x = r[2]; p3->area.m_range.m_y = r[2];
        self->trigger3 = g_stTriggerMng->createTrigger(Gimmick::Area_Yuka, -1);
        fn_27_233898(self->trigger3, self->pow3);
        self->trigger3->setAreaSleep(true);
        return;
    }
    return;
}

extern "C" void fn_68_1150(FamicomStage* arg0) {
    body(arg0);
}
