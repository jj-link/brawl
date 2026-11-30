#include <gf/gf_archive.h>
#include <gm/gm_global.h>
#include <gr/gr_madein.h>
#include <gr/gr_tengan_event.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <st/st_melee.h>
#include <types.h>

#pragma force_active on

extern "C" {
extern char lbl_80_data_0[0x24C];
extern const float lbl_80_rodata_0;
extern const float lbl_80_rodata_8;

void fn_27_279228(void*, unsigned int);
int fn_27_2249E0(Stage*);
grMadein* create__8grMadeinFiPCcPCcQ25Heaps8HeapType(
    int, const char*, const char*, HeapType);
}

struct GroundVirtualBase {
    char pad[0x3C];
};

class GroundVirtual : public GroundVirtualBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void setStageData(void*);
};

class stDxCruise : public stMelee {
public:
    grTenganEvent m_events[17];
    float m_eventValues[17];
    char _padD88[0xFD0 - 0xD88];
    u8 m_flags[3];
    char _padFD3[0x1008 - 0xFD3];
    u8 m_specialMode;
};

#define ADD_GROUND(kind, name) \
    self->addGround(create__8grMadeinFiPCcPCcQ25Heaps8HeapType( \
        kind, stageData + 0x0C, stageData + name, (HeapType)15))

extern "C" void fn_80_284(stDxCruise* self) {
    const char* const& stageData = lbl_80_data_0;
    const char* nodeName = stageData + 0x0C;
    const char* taskName = stageData + 0x10;
    self->testStageParamInit(self->m_fileData, 10);

    grMadein* firstGround = grMadein::create(7, nodeName, taskName, Heaps::StageInstance);
    self->addGround(firstGround);
    ADD_GROUND(1, 0x18);
    ADD_GROUND(3, 0x20);
    ADD_GROUND(4, 0x30);
    ADD_GROUND(5, 0x40);
    ADD_GROUND(0, 0x50);
    ADD_GROUND(2, 0x58);
    ADD_GROUND(2, 0x58);
    ADD_GROUND(2, 0x58);
    ADD_GROUND(9, 0x60);
    ADD_GROUND(10, 0x6C);
    ADD_GROUND(11, 0x78);
    ADD_GROUND(12, 0x84);
    ADD_GROUND(8, 0x90);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(6, 0x98);
    ADD_GROUND(13, 0x98);

    Ground* ground;
    unsigned int i = 0;
    unsigned int count = self->getGroundNum();
    for (; i != count; ++i) {
        ground = self->getGround(i);
        if (ground != 0) {
            ground->startup(self->m_fileData, 0, (gfSceneRoot::LayerType)0);
            reinterpret_cast<GroundVirtual*>(ground)->setStageData(self->m_stageData);
        }
    }

    for (int i = 0; i < 17; ++i) {
        self->createCollision(self->m_fileData, 4, self->getGround(i + 14));
        self->m_events[i].set(lbl_80_rodata_0, lbl_80_rodata_0);
        self->m_eventValues[i] = lbl_80_rodata_0;
    }

    for (int i = 0; i < 3; ++i) {
        self->createCollision(self->m_fileData, 3, self->getGround(i + 6));
    }

    self->createCollision(self->m_fileData, 2, 0);
    self->initCameraParam();

    void* data = self->m_fileData->getData(Data_Type_Model, 100, 0xFFFE);
    if (data != 0) {
        nw4r::g3d::ResFile posData(data);
        self->createStagePositions(&posData);
    } else {
        self->createStagePositions();
    }

    self->createWind2ndOnly();
    self->registScnAnim(
        static_cast<nw4r::g3d::ResFileData*>(
            self->m_fileData->getData(Data_Type_Scene, 0, 0xFFFE)),
        0);

    for (unsigned int i = 0; i < self->getGroundNum(); ++i) {
        Vec3f scale(lbl_80_rodata_8, lbl_80_rodata_8, lbl_80_rodata_8);
        static_cast<grMadein*>(self->getGround(i))->initializeEntity();
        if (i - 2 <= 2) {
            static_cast<grMadein*>(self->getGround(i))->startEntity();
        } else {
            static_cast<grMadein*>(self->getGround(i))->startEntityAutoLoop();
        }
        static_cast<grMadein*>(self->getGround(i))->setScale(&scale);
    }

    for (int i = 0; i < 3; ++i) {
        fn_27_279228(self->getGround(i + 2), 1);
        u8* ground = reinterpret_cast<u8*>(self->getGround(i + 6));
        ground[0x16C] |= 1;
        self->m_flags[i] = 0;
    }

    for (int i = 0; i < 17; ++i) {
        u8* ground = reinterpret_cast<u8*>(self->getGround(i + 14));
        ground[0x16C] |= 1;
    }

    reinterpret_cast<u8*>(self->getGround(10))[0x16C] |= 1;
    reinterpret_cast<u8*>(self->getGround(11))[0x16C] |= 1;

    self->loadStageAttrParam(self->m_fileData, 30);
    self->initPosPokeTrainer(4, 1);

    if (!fn_27_2249E0(self)) {
        static_cast<grMadein*>(self->getGround(31))->endEntity();
    }

    u8* mode = reinterpret_cast<u8*>(g_GameGlobal->m_modeMelee);
    if (mode != 0) {
        if ((((u32)mode[8] >> 2) & 0x3F) == 7) {
            if (mode[0x10] == 0x8C) {
                self->m_specialMode = 1;
            }
        }
    }
}
