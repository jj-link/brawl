#include <ec/ec_mgr.h>
#include <gf/gf_archive.h>
#include <gr/gr_madein.h>
#include <gr/gr_stadium_vision.h>
#include <gr/gr_tengan_event.h>
#include <memory.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <st/st_common_gimmick.h>
#include <st/st_trigger.h>
#include <types.h>
#pragma force_active on

extern "C" char lbl_83_data_0[];
extern "C" const float lbl_83_rodata_0[];

class StadiumGround : public Ground {
public:
    virtual void setStageData(void*);
};

extern "C" void fn_83_320(stCommonGimmick* self) {
    StadiumGround* ground;
    const float* values;
    const char* data = lbl_83_data_0;
    values = lbl_83_rodata_0;

    self->testStageParamInit(self->m_fileData, 10);
    ground = (StadiumGround*)grStadiumVision::create(0, data + 0x10, data + 0x10);
    self->addGround(ground);

    for (short i = 1; i < 12; ++i) {
        ground = (StadiumGround*)grMadein::create(i, data + 0x10, data + 0x10,
                                                 (HeapType)15);
        self->addGround(ground);
    }

    {
        unsigned int count;
        unsigned int i;
        i = 0;
        count = self->getGroundNum();
        for (; i != count; ++i) {
            ground = (StadiumGround*)self->getGround(i);
            if (ground != 0) {
                ground->startup(self->m_fileData, 0, gfSceneRoot::Layer_Ground);
                ground->setStageData(self->m_stageData);
            }
        }
    }

    self->createCollision(self->m_fileData, 0, 0);
    self->createCollision(self->m_fileData, 1, self->getGround(1));
    self->createCollision(self->m_fileData, 2, self->getGround(2));
    self->createCollision(self->m_fileData, 3, self->getGround(4));
    self->createCollision(self->m_fileData, 4, self->getGround(7));
    self->createCollision(self->m_fileData, 5, self->getGround(9));

    ((grStadiumVision*)self->getGround(0))->m_372 = values[2];
    ((grStadiumVision*)self->getGround(0))->m_376 = values[2];
    ((grStadiumVision*)self->getGround(0))->m_380 = values[3];
    ((grStadiumVision*)self->getGround(0))->m_384 = values[4];
    int dimension = -85;
    ((grStadiumVision*)self->getGround(0))->m_400 = dimension;
    dimension = 85;
    ((grStadiumVision*)self->getGround(0))->m_402 = dimension;
    dimension = -55;
    ((grStadiumVision*)self->getGround(0))->m_404 = dimension;
    ((grStadiumVision*)self->getGround(0))->m_406 = dimension;
    dimension = -15;
    ((grStadiumVision*)self->getGround(0))->m_410 = dimension;
    dimension = -5;
    ((grStadiumVision*)self->getGround(0))->m_412 = dimension;
    ((grStadiumVision*)self->getGround(0))->m_388 = values[5];
    float height = values[6] * ((grStadiumVision*)self->getGround(0))->m_384;
    ((grStadiumVision*)self->getGround(0))->m_392 = height;
    float width = values[7] * ((grStadiumVision*)self->getGround(0))->m_372;
    ((grStadiumVision*)self->getGround(0))->m_396 = width;

    for (int j = 1; (unsigned int)j < self->getGroundNum(); ++j) {
        ((grMadein*)self->getGround(j))->initializeEntity();
    }

    ((grMadein*)self->getGround(8))->startEntityAutoLoop();
    ((grMadein*)self->getGround(3))->startEntityAutoLoop();
    self->getGround(1)->setEnableCollisionStatus(false);
    self->getGround(2)->setEnableCollisionStatus(false);
    self->getGround(4)->setEnableCollisionStatus(false);
    self->getGround(7)->setEnableCollisionStatus(false);
    self->getGround(9)->setEnableCollisionStatus(false);

    self->initCameraParam();
    void* pos = self->m_fileData->getData(Data_Type_Model, 100, 0xfffe);
    if (pos) {
        nw4r::g3d::ResFile posFile(pos);
        self->createStagePositions(&posFile);
    } else {
        self->createStagePositions();
    }
    self->createWind2ndOnly();

    char* bytes = (char*)self;
    ((grTenganEvent*)(bytes + 0x3dc))->set(values[8], values[8]);
    ((grTenganEvent*)(bytes + 0x284))->set(values[0], values[0]);
    ((grTenganEvent*)(bytes + 0x1d8))->set(values[9], values[10]);
    ((grTenganEvent*)(bytes + 0x330))->set(values[11], values[12]);
    ((grTenganEvent*)(bytes + 0x61c))->set(values[13], values[13]);
    ((grTenganEvent*)(bytes + 0x488))->set(values[14], values[14]);
    ((grTenganEvent*)(bytes + 0x534))->set(values[15], values[15]);
    ((grTenganEvent*)(bytes + 0x1d8))->start();
    ((grTenganEvent*)(bytes + 0x61c))->start();

    g_ecMgr->setEffect((EfID)0x5f0001);
    self->loadStageAttrParam(self->m_fileData, 30);
    self->registScnAnim(
        (nw4r::g3d::ResFileData*)self->m_fileData->getData(
            Data_Type_Scene, 0, 0xfffe),
        0);
    self->initPosPokeTrainer(1, 0);
    self->createObjPokeTrainer(self->m_fileData, 101, data + 0x14,
                               self->m_pokeTrainerPos, 0);

    grStadiumVision* vision = (grStadiumVision*)self->getGround(0);
    vision->m_stadiumType = 4;
    void* message = self->m_fileData->getData(Data_Type_Misc, 40, 0xfffe);
    ((grStadiumVision*)self->getGround(0))->m_msgBinData = message;

    self->getGround(0)->setNodeVisibility(false, 0, data + 0x24, false, false);
    self->getGround(0)->setNodeVisibility(false, 0, data + 0x2c, false, false);
    self->getGround(0)->setNodeVisibility(false, 0, data + 0x34, false, false);
    self->getGround(0)->setNodeVisibility(false, 0, data + 0x3c, false, false);
    self->getGround(0)->setNodeVisibility(false, 0, data + 0x44, false, false);
    self->getGround(0)->setNodeVisibility(true, 0, data + 0x4c, false, false);

    ((grTenganEvent*)(bytes + 0x61c))->end();
    *(bool*)(bytes + 0x615) = false;
    self->getGround(0)->setNodeVisibility(false, 0, data + 0x54, false, false);
    ((grStadiumVision*)self->getGround(0))->setDisplay(false);

    grGimmickBeltConveyorData** belt =
        (grGimmickBeltConveyorData**)(bytes + 0x700);
    stTrigger** trigger = (stTrigger**)(bytes + 0x6fc);
    *belt = new (Heaps::HeapType(17)) grGimmickBeltConveyorData;
    if (*belt) {
        memset(*belt, 0, sizeof(grGimmickBeltConveyorData));
        Vec3f& position = (*belt)->m_pos;
        position.m_x = values[16];
        position.m_y = values[0];
        position.m_z = values[0];
        (*belt)->m_speed = values[17];
        (*belt)->m_isRight = false;
        stGimmickAreaData& area = (*belt)->m_areaData;
        area.m_offsetPos.m_x = values[0];
        area.m_offsetPos.m_y = values[0];
        area.m_range.m_x = values[18];
        area.m_range.m_y = values[19];
        area.m_shapeType = (gfArea::ShapeType)0;
        *trigger = g_stTriggerMng->createTrigger(Gimmick::Area_BeltConveyor, -1);
        (*trigger)->setBeltConveyorTrigger(*belt);
        (*trigger)->setAreaSleep(true);
    }
}
