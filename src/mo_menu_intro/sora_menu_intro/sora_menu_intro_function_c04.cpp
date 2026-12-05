#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>

#pragma force_active on

struct IntroPlayer {
    int kind;
    int type;
};

struct IntroSelf {
    char pad00[0x44];
    void* resMain;
    void* resPlayers[3];
    void* resOthers[3];
    MuObject* baseObjects[4];
    MuObject* players[12];
    MuObject* others[2];
    nw4r::g3d::ScnMdl* scene;
    char padAC[4];
    int mode;
    int playerCount;
    IntroPlayer playerInfo[3];
    int otherCount;
    IntroPlayer otherInfo[2];
    char padE4[4];
    gfFileIOHandle handles[11];
};

extern "C" {
extern const float lbl_13_rodata_0[];
#define INTRO_DATA(offset) (ro[((offset) - 0x48) / (int)sizeof(float)])
extern char lbl_13_data_E0[];

void fn_13_1430(void*, void*, int, void*);
void fn_13_134C(void*, char*, char*, char*, int, int);

MuObject* create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(
    void*, int, char, int, Heaps::HeapType);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

struct SceneEntry {
    const char* name;
    unsigned char begin;
    unsigned char end;
    unsigned char index;
    unsigned char pad;
};

inline void loadIntroResource(gfFileIOHandle* handle, void*& resource)
{
    resource = 0;
    void* buffer;
    if (handle->getReturnStatus() == 0x15) {
        buffer = 0;
    } else {
        buffer = handle->getBuffer();
        handle->release();
    }
    if (buffer) {
        resource = buffer;
        nw4r::g3d::ResFile::Init(&resource);
    }
}

static inline int firstPlayerSlot(int count)
{
    switch (count) {
    case 1: return 0;
    case 2: return 1;
    case 3: return 3;
    default: return 10;
    }
}

extern "C" void fn_13_C04(IntroSelf* self)
{
    const float* ro = lbl_13_rodata_0 + 18;
    int first;
    int i;
    char modelName[64];
    char animName[32];
    char visName[32];
    char name[8];
    IntroSelf* cursor;
    void* file;
    loadIntroResource(&self->handles[1], file);
    self->resMain = file;

    fn_13_1430(self, (void*)((const char*)ro - 32), 4, &self->resMain);
    self->scene = nw4r::g3d::ScnMdl::Construct(
        gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a),
        0, 13, self->baseObjects[2]->m_sceneModel);

    int count;
    if (self->mode == 1) {
        int type;
        count = 11;
        switch (self->mode) {
        case 0:
            type = self->playerInfo[0].type;
            break;
        case 1:
            type = 0;
            break;
        default:
            type = 4;
            break;
        }
        fn_13_134C(self, modelName, animName, visName,
                   self->playerInfo[0].kind, type);

        void* playerFile;
        loadIntroResource(&self->handles[2], playerFile);
        self->resPlayers[0] = playerFile;

        for (int i = 0; i < 11; ++i) {
            MuObject* obj =
                create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(
                    &self->resPlayers[0], 28 - i, 0, 0,
                    (Heaps::HeapType)0x2a);
            obj->changeNodeAnimN(animName);
            obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(INTRO_DATA(0x48));
            obj->changeClrAnimN(animName);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(
                i == 0 ? INTRO_DATA(0x48) : INTRO_DATA(0x4c));
            obj->changeVisAnimN(visName);

            float frame;
            if (self->mode == 1) {
                frame = INTRO_DATA(0x50);
            } else {
                int n = self->mode >= 2 ? -1 : self->playerCount;
                switch (n) {
                case 1: frame = INTRO_DATA(0x4c); break;
                case 2: frame = i == 0 ? INTRO_DATA(0x48) : INTRO_DATA(0x54); break;
                case 3: frame = INTRO_DATA(0x58); break;
                default: frame = INTRO_DATA(0x50); break;
                }
            }
            obj->setFrameVisible(frame);
            obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(INTRO_DATA(0x4c));
            self->players[i] = obj;
        }
    } else {
        count = self->mode >= 2 ? -1 : self->playerCount;
        IntroSelf* element = self;
        IntroSelf* player = self;
        void** resource = self->resPlayers;
        for (i = 0; i < count; element = (IntroSelf*)((char*)element + 4), player = (IntroSelf*)((char*)player + 8), ++resource, ++i) {
            void* playerFile;
            loadIntroResource(&self->handles[i + 2], playerFile);
            element->resPlayers[0] = playerFile;

            int type;
            if (i < 0 && i >= (self->mode >= 2 ? -1 : self->playerCount)) {
                type = 4;
            } else {
                switch (self->mode) {
                case 0: type = player->playerInfo[0].type; break;
                case 1: type = 0; break;
                default: type = 4; break;
                }
            }
            fn_13_134C(self, modelName, animName, visName,
                       player->playerInfo[0].kind, type);

            MuObject* obj =
                create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(
                    resource, 28 - i, 0, 0,
                    (Heaps::HeapType)0x2a);
            obj->changeNodeAnimN(animName);
            obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(INTRO_DATA(0x48));
            obj->changeClrAnimN(animName);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(INTRO_DATA(0x48));
            obj->changeVisAnimN(visName);

            float frame;
            if (self->mode == 1) {
                frame = INTRO_DATA(0x50);
            } else {
                int n = self->mode >= 2 ? -1 : self->playerCount;
                switch (n) {
                case 1: frame = INTRO_DATA(0x4c); break;
                case 2: frame = i == 0 ? INTRO_DATA(0x48) : INTRO_DATA(0x54); break;
                case 3: frame = INTRO_DATA(0x58); break;
                default: frame = INTRO_DATA(0x50); break;
                }
            }
            obj->setFrameVisible(frame);
            obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(INTRO_DATA(0x4c));
            element->players[0] = obj;
        }
    }

    int otherCount = self->mode >= 2 ? -1 : self->otherCount;
    for (i = 0; i < otherCount; ++i) {
        void* otherFile;
        loadIntroResource(&self->handles[i + 6], otherFile);
        self->resOthers[i] = otherFile;

        int type;
        if (i < 0 && i >= (self->mode >= 2 ? -1 : self->otherCount)) {
            type = 4;
        } else {
            switch (self->mode) {
            case 0:
            case 1:
                type = self->otherInfo[i].type;
                break;
            default:
                type = 4;
                break;
            }
        }
        fn_13_134C(self, modelName, animName, visName,
                   self->otherInfo[i].kind, type);

        MuObject* obj =
            create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(
                &self->resOthers[i], 30 - i, 0, 0,
                (Heaps::HeapType)0x2a);
        obj->changeNodeAnimN(animName);
        obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(INTRO_DATA(0x48));
        obj->changeClrAnimN(animName);
        obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(INTRO_DATA(0x48));
        obj->changeVisAnimN(visName);
        obj->setFrameVisible(INTRO_DATA(0x5c));
        obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(INTRO_DATA(0x4c));
        self->others[i] = obj;
    }

    {
        int start;
        switch (count) {
        case 1: start = 0; break;
        case 2: start = 1; break;
        case 3: start = 3; break;
        default: start = 10; break;
        }
        first = start;
    }

    cursor = self;
    for (i = 0; i < count; cursor = (IntroSelf*)((char*)cursor + 4), ++i) {
        sprintf(name, lbl_13_data_E0, i + first);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->scene, cursor->players[0]->m_sceneModel, name);
    }
    cursor = self;
    for (i = 0; i < otherCount; cursor = (IntroSelf*)((char*)cursor + 4), ++i) {
        sprintf(name, lbl_13_data_E0, i + 30);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->scene, cursor->others[0]->m_sceneModel, name);
    }
}
