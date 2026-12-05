#include <cm/cm_camera_controller.h>
#include <gf/gf_archive.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <st/st_melee.h>
#include <types.h>

#pragma force_active on

extern "C" char lbl_62_data_0[];
extern "C" const f32 lbl_62_rodata_4;

class stIce : public stMelee {
public:
    virtual void v0(int);
    virtual void v1(int);
    virtual void v2(int);
    virtual void v3(int);
    virtual void v4(int);
    virtual void v5(int);
    virtual void v6(int);
    virtual void v7(int);
    virtual void v8(int);
    virtual void v9(int);
    virtual void v10(int);
};

extern "C" void fn_62_368(stIce* self) {
    char* names = lbl_62_data_0;
    char* s = (char*)self;
    CameraController* cc = CameraController::getInstance();
    *((u8*)cc + 0x44) |= 2;
    *(f32*)((char*)cc + 0x190) = lbl_62_rodata_4;

    int size;
    void* data;

    data = self->m_fileData->getData(Data_Type_Misc, 10001, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x4f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10002, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x578))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10003, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x5f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10004, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x678))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10005, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x6f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10006, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x778))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10007, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x7f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10008, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x878))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10009, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x8f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10010, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x978))->setFileImage(data, size, Heaps::HeapType(0x11));
    }
    data = self->m_fileData->getData(Data_Type_Misc, 10011, &size, 0xfffe);
    if (data) {
        ((gfArchive*)(s + 0x9f8))->setFileImage(data, size, Heaps::HeapType(0x11));
    }

    self->testStageParamInit(self->m_fileData, 10);
    self->testStageDataInit(self->m_fileData, 20, 0xd8);

    self->v0(0);
    self->v1(1);
    self->v3(2);
    self->v2(3);
    self->v4(4);
    self->v4(5);
    self->v5(6);
    self->v5(7);
    self->v6(8);
    self->v6(9);
    self->v6(10);
    self->v7(11);
    self->v8(12);
    self->v9(13);
    self->v10(14);

    self->createCollision(self->m_fileData, 2, 0);
    self->initCameraParam();

    data = self->m_fileData->getData(Data_Type_Model, 100, 0xfffe);
    if (data) {
        nw4r::g3d::ResFile posData(data);
        self->createStagePositions(&posData);
    } else {
        self->createStagePositions();
    }

    self->createWind2ndOnly();
    self->loadStageAttrParam(self->m_fileData, 30);
    self->registScnAnim(
        static_cast<nw4r::g3d::ResFileData*>(
            self->m_fileData->getData(Data_Type_Scene, 0, 0xfffe)),
        0);
    self->initPosPokeTrainer(4, 0);

    self->createObjPokeTrainer(self->m_fileData, 101, names + 8,
                               self->m_pokeTrainerPos, 0);
    self->createObjPokeTrainer(self->m_fileData, 102, names + 0x18,
                               self->m_pokeTrainerPos + 2, 0);
    self->createObjPokeTrainer(self->m_fileData, 103, names + 0x28,
                               self->m_pokeTrainerPos + 4, 0);
    self->createObjPokeTrainer(self->m_fileData, 104, names + 0x38,
                               self->m_pokeTrainerPos + 6, 0);
}
