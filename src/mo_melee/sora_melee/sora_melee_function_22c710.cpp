#include <st/st_melee.h>
#include <gr/gr_madein.h>
#include <gm/gm_global.h>
#include <nw4r/g3d/g3d_resfile.h>
#pragma force_active on

extern "C" char lbl_27_data_4B168[];
extern "C" grCollision* fn_27_2753FC(void*, grCollData*, Ground*, bool, int);
extern "C" void fn_8011176C(grCollision*, int);
extern "C" void fn_801117A4(grCollision*, int);
extern "C" void fn_80111224(grCollision*);
extern "C" void fn_801109AC(grCollision*);
extern "C" void fn_27_231914(void*);

struct StageEdit : stMelee {
    int kind;
    int variation;
    int id;
    char pad1e4[4];
    grMadein* trainer;
    grCollision* collision;
};

struct AttackBlob {
    unsigned long w[25];
};

static inline void setCamera(CameraController* camera, float value) {
    *((unsigned char*)camera + 0x44) |= 2;
    *(float*)((char*)camera + 0x190) = value;
}

static inline void setupStage(StageEdit* self) {
    static const AttackBlob attackData = {
        0x41700000, 0, 0, 0, 0, 90, 70, 80, 50, 0, 2, 0x101, 0, 0, 0, 100, 1, 3, 0, 0, 0, 15, 0, 1, 0xffffffff
    };
    grCollision* collision;
    grMadein* ground;
    grCollData* data;
    int base;
    int variation;
    int kind;
    const char* dataNames = lbl_27_data_4B168;
    unsigned char* edit = (unsigned char*)g_GameGlobal->m_stageEditData;
    kind = edit[0x14];
    variation = edit[0x15];
    self->kind = kind;
    self->variation = variation;
    self->id = *(unsigned short*)(edit + 0x18);
    switch (kind) {
    case 0: {
        CameraController* camera = CameraController::getInstance();
        setCamera(camera, 1.0471976f);
        break;
    }
    case 1: {
        CameraController* camera = CameraController::getInstance();
        setCamera(camera, 1.22173059f);
        break;
    }
    }
    base = kind * 1000;
    ground = grMadein::create((short)(base + 1), dataNames + 8, dataNames + 12, (HeapType)15);
    self->addGround(ground);
    ground->startup(self->m_fileData, 0, (gfSceneRoot::LayerType)0);
    ground->setDontMoveGround();
    ground->initializeEntity();
    self->testStageParamInit(self->m_fileData, (unsigned int)base + variation + 900);
    self->initCameraParam();
    nw4r::g3d::ResFile pos(self->m_fileData->getData(Data_Type_Model, base + variation + 5, 0xfffe));
    if (pos.ptr()) {
        nw4r::g3d::ResFile copy = pos;
        self->createStagePositions(&copy);
    } else {
        self->createStagePositions();
    }
    self->createWind2ndOnly();
    self->registScnAnim((nw4r::g3d::ResFileData*)self->m_fileData->getData(Data_Type_Scene, kind, 0xfffe), 0);
    self->loadStageAttrParam(self->m_fileData, base + 903);
    self->initPosPokeTrainer(4, 0);
    ground = grMadein::create((short)(base + 2), dataNames + 8, dataNames + 16, (HeapType)15);
    self->trainer = ground;
    if (ground) {
        self->addGround(ground);
        ground->startup(self->m_fileData, 0, (gfSceneRoot::LayerType)0);
        ground->setDontMoveGround();
        ground->initializeEntity();
        data = new ((HeapType)17) grCollData;
        self->testCollDataInit(self->m_fileData, data, 9999);
        collision = fn_27_2753FC(self, data, ground, true, 15);
        self->collision = collision;
        self->setCollision(collision);
        fn_8011176C(collision, 0);
        fn_801117A4(collision, 0);
        fn_80111224(collision);
        fn_801109AC(collision);
        delete data;
    }
    grGimmickDamageFloor attack;
    *(AttackBlob*)&attack = attackData;
    Vec3f offset(0.0f, 0.0f, 0.0f);
    __memcpy(&attack.m_attackData.m_offsetPos, &offset, sizeof(offset));
    self->setStageAttackData(&attack, *(unsigned long*)&offset.m_y);
    fn_27_231914(self);
}

extern "C" void fn_27_22C710(StageEdit* self) {
    setupStage(self);
}
