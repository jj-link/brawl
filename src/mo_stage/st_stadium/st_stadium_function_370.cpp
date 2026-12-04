#pragma force_active on
#include <types.h>
#include <gf/gf_archive.h>
#include <gr/gr_madein.h>
#include <gr/gr_stadium_vision.h>
#include <gr/gr_tengan_event.h>
#include <st/st_melee.h>
#include <st/st_trigger.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <string.h>

extern "C" {
extern const float lbl_59_rodata_0[];
extern const char lbl_59_data_0[];
}

struct StadiumStageData {
    char padding[0x2C];
    float minFrames;
    float maxFrames;
};

struct StadiumGroundBase {
    char taskData[0x3C];
};

class StadiumGround : public StadiumGroundBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void setStageData(void*);
};

class stStadium : public stMelee {
public:
    char padding1D8[4];
    grTenganEvent normalEvent;
    grTenganEvent initialEvent;
    grTenganEvent event334;
    grTenganEvent event3E0;
    grTenganEvent event48C;
    grTenganEvent event538;
    grTenganEvent event5E4;
    grGimmickBeltConveyorData* beltLeft;
    grGimmickBeltConveyorData* beltRight;
    stTrigger* beltLeftTrigger;
    stTrigger* beltRightTrigger;
    char padding6A0[0xC];
    int state6AC;
    char padding6B0[0x38];
    grTenganEvent event6E8;
};

extern "C" void fn_59_370(stStadium* self) {
    const char* d;
    const float* rf;
    float tmp[3];
    rf = lbl_59_rodata_0;
    d = lbl_59_data_0;

    self->testStageParamInit(self->m_fileData, 10);
    self->testStageDataInit(self->m_fileData, 20, 0x70);

    self->addGround(grStadiumVision::create(3, d + 0xC, d + 0x10));
    self->addGround(grMadein::create(20, d + 0x28, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(22, d + 0x30, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(21, d + 0x38, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(23, d + 0x40, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(24, d + 0x48, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(4, d + 0xC, d + 0x54, Heaps::StageInstance));
    self->addGround(grMadein::create(0, d + 0xC, d + 0x70, Heaps::StageInstance));
    self->addGround(grMadein::create(1, d + 0x80, d + 0x94, Heaps::StageInstance));
    self->addGround(grMadein::create(2, d + 0xA8, d + 0xBC, Heaps::StageInstance));
    self->addGround(grMadein::create(5, d + 0xD0, d + 0xE4, Heaps::StageInstance));
    self->addGround(grMadein::create(6, d + 0xF4, d + 0x10C, Heaps::StageInstance));
    self->addGround(grMadein::create(7, d + 0x120, d + 0x134, Heaps::StageInstance));
    self->addGround(grMadein::create(8, d + 0x144, d + 0x158, Heaps::StageInstance));
    self->addGround(grMadein::create(9, d + 0x168, d + 0x17C, Heaps::StageInstance));
    self->addGround(grMadein::create(10, d + 0x18C, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(11, d + 0x198, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(12, d + 0x1A0, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(13, d + 0x1B0, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(14, d + 0x1B8, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(15, d + 0x1C0, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(16, d + 0x1CC, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(17, d + 0x1D8, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(18, d + 0x1E4, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(19, d + 0x1F0, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(200, d + 0x1FC, d + 0xC, Heaps::StageInstance));
    self->addGround(grMadein::create(201, d + 0x208, d + 0xC, Heaps::StageInstance));

    u32 i = 0;
    u32 count = self->getGroundNum();
    for (; i != count; ++i) {
        Ground* ground = self->getGround(i);
        if (ground != 0) {
            ground->startup(self->m_fileData, 0, (gfSceneRoot::LayerType)0);
            reinterpret_cast<StadiumGround*>(ground)->setStageData(self->m_stageData);
        }
    }

    self->createCollision(self->m_fileData, 2, 0);
    self->createCollision(self->m_fileData, 3, 0);
    self->createCollision(self->m_fileData, 4, 0);
    self->createCollision(self->m_fileData, 5, self->getGround(13));
    self->createCollision(self->m_fileData, 6, self->getGround(14));

    for (u32 j = 1; j < self->getGroundNum(); ++j) {
        static_cast<grMadein*>(self->getGround(j))->initializeEntity();
    }

    stTrigger* trigger;
    grGimmickBeltConveyorData* belt;
    stTrigger* rightTrigger;
    grGimmickBeltConveyorData* beltRight;
    tmp[0] = rf[2];
    tmp[1] = rf[0];
    tmp[2] = rf[0];
    belt = self->beltLeft;
    memset(belt, 0, sizeof(*belt));
    belt->m_pos.m_x = tmp[0];
    belt->m_pos.m_y = tmp[1];
    belt->m_pos.m_z = tmp[2];
    belt->m_speed = rf[3];
    belt->m_isRight = false;
    belt->m_areaData.m_offsetPos.m_x = rf[0];
    belt->m_areaData.m_offsetPos.m_y = rf[0];
    belt->m_areaData.m_range.m_x = rf[4];
    belt->m_areaData.m_range.m_y = rf[5];
    trigger = g_stTriggerMng->createTrigger(Gimmick::Area_BeltConveyor, -1);
    trigger->setBeltConveyorTrigger(belt);
    self->beltLeftTrigger = trigger;

    tmp[0] = rf[6];
    tmp[1] = rf[0];
    tmp[2] = rf[0];
    beltRight = self->beltRight;
    memset(beltRight, 0, sizeof(*beltRight));
    beltRight->m_pos.m_x = tmp[0];
    beltRight->m_pos.m_y = tmp[1];
    beltRight->m_pos.m_z = tmp[2];
    beltRight->m_speed = rf[3];
    beltRight->m_isRight = true;
    beltRight->m_areaData.m_offsetPos.m_x = rf[0];
    beltRight->m_areaData.m_offsetPos.m_y = rf[0];
    beltRight->m_areaData.m_range.m_x = rf[4];
    beltRight->m_areaData.m_range.m_y = rf[5];
    rightTrigger = g_stTriggerMng->createTrigger(Gimmick::Area_BeltConveyor, -1);
    rightTrigger->setBeltConveyorTrigger(beltRight);
    self->beltRightTrigger = rightTrigger;
    rightTrigger->setAreaSleep(true);
    self->beltLeftTrigger->setAreaSleep(true);

    static_cast<grMadein*>(self->getGround(6))->startEntityAutoLoop();
    static_cast<grMadein*>(self->getGround(7))->startEntityAutoLoop();
    static_cast<grMadein*>(self->getGround(8))->startEntityAutoLoop();
    static_cast<grMadein*>(self->getGround(9))->startEntityAutoLoop();
    self->getGround(25)->setEnableCollisionStatus(false);
    self->getGround(26)->setEnableCollisionStatus(false);
    self->getGround(10)->setEnableCollisionStatus(false);
    self->getGround(12)->setEnableCollisionStatus(false);
    self->getGround(13)->setEnableCollisionStatus(false);
    self->getGround(14)->setEnableCollisionStatus(false);

    self->initCameraParam();
    void* data = self->m_fileData->getData(Data_Type_Model, 100, (u16)0xFFFE);
    if (data) {
        nw4r::g3d::ResFile positions(data);
        self->createStagePositions(&positions);
    } else {
        self->createStagePositions();
    }

    self->createWind2ndOnly();
    stTrigger* windTrigger = *reinterpret_cast<stTrigger**>(reinterpret_cast<char*>(self) + 0x1C4);
    if (windTrigger != 0) {
        windTrigger->setAreaSleep(true);
    }

    StadiumStageData* stageData = static_cast<StadiumStageData*>(self->m_stageData);
    self->initialEvent.set(rf[0], rf[0]);
    self->normalEvent.set(stageData->minFrames, stageData->maxFrames);
    self->event334.set(rf[7], rf[8]);
    self->event6E8.set(rf[9], rf[9]);
    self->event48C.set(rf[9], rf[9]);
    self->event538.set(rf[10], rf[10]);
    self->event3E0.set(rf[11], rf[11]);
    self->event5E4.set(rf[12], rf[13]);
    self->normalEvent.start();
    self->event6E8.start();

    void* animation = self->m_fileData->getData(Data_Type_Scene, 0, (u16)0xFFFE);
    self->registScnAnim(static_cast<nw4r::g3d::ResFileData*>(animation), 0);
    self->initPosPokeTrainer(1, 0);
    self->createObjPokeTrainer(self->m_fileData, 110, d + 0x214, self->m_pokeTrainerPos, 0);
    self->loadStageAttrParam(self->m_fileData, 30);

    grStadiumVision* vision = static_cast<grStadiumVision*>(self->getGround(0));
    vision->m_stadiumType = 4;
    void* messageData = self->m_fileData->getData(Data_Type_Misc, 40, (u16)0xFFFE);
    static_cast<grStadiumVision*>(self->getGround(0))->m_msgBinData = messageData;
    self->event6E8.end();
    self->state6AC = 0;

    self->getGround(0)->setNodeVisibility(false, 0, d + 0x224, false, false);
    self->getGround(0)->setNodeVisibility(false, 0, d + 0x234, false, false);
    static_cast<grStadiumVision*>(self->getGround(0))->setDisplay(false);
    self->playSeBasic((SndID)0x1C2F, rf[0]);
}
