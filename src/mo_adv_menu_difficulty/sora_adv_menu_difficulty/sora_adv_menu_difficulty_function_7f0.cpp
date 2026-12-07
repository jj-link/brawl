#include <types.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_3d_scene.h>
#include <mu/menu.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resfile.h>

#pragma force_active on

struct DemoEntry { const char* name; unsigned char first, last, argument, pad; };
struct ModelEntry { unsigned char first, last, src, arg; };
struct StateEntry {
    void (*enter)(void*);
    int (*update)(void*);
};

extern "C" {
void fn_32_6FC(void*, const DemoEntry*, int, void*);
void fn_800B9488(MuMsg*, unsigned long, int);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(
    unsigned long, Heaps::HeapType, unsigned long);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

void fn_32_7EC(void*);
int fn_32_7F0(unsigned char* self);
void fn_32_A28(void*);
int fn_32_AF0(void*);
void fn_32_B34(void*);
int fn_32_B38(void*);
void fn_32_BEC(void*);
int fn_32_C78(void*);

extern char lbl_32_data_A4[];
extern char lbl_32_data_B8[];
extern unsigned char lbl_32_data_D0[];
}

#define F(o, t) (*(t*)(self + (o)))
#define SCALE (*(const float*)&sScale)

struct FileStatus {
    unsigned char padding[0x340];
    gfFileIOHandle handles[3];
    unsigned char loaded[3];
};

static inline void makeModels(unsigned char* self, const ModelEntry* entry, int n) {
    void* heap;
    int i = 0;
    const ModelEntry* modelEntry = entry;
    heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2A);
    while (i < n) {
        int num = modelEntry->last - modelEntry->first;
        if (num <= 0) num = 1;
        for (int j = 0; j < num; j++) {
            void* model = *(void**)(*(unsigned char**)(self + 0x1b0 + (modelEntry->src + j) * 4) + 0x10);
            *(void**)(self + 0x1b8 + (modelEntry->first + j) * 4) = nw4r::g3d::ScnMdl::Construct(heap, 0, modelEntry->arg, model);
        }
        ++i;
        ++modelEntry;
    }
}

extern "C" int fn_32_7F0(unsigned char* self) {
    static const StateEntry sStates[4] = {
        {fn_32_7EC, (int (*)(void*))fn_32_7F0},
        {fn_32_A28, fn_32_AF0},
        {fn_32_B34, fn_32_B38},
        {fn_32_BEC, fn_32_C78},
    };
    static const float sScale[2] = {1.0f / 14.0f, 0.0f};
    static const DemoEntry sEntries[2] = {
        {lbl_32_data_A4, 0, 0, 0x84, 0},
        {lbl_32_data_B8, 1, 1, 0x85, 0},
    };
    static const ModelEntry sModel = {0, 0, 0, 1};
    nw4r::g3d::ScnMdl* m;
    unsigned char* h;
    unsigned char* p;
    int i;
    int j;
    void* heap;
    int count;

    for (i = 0; i < 3; i++) {
        if (self[0x34c + i] == 0 && ((gfFileIOHandle*)self)[0xd0 + i].m_request != 0) {
            if (!((gfFileIOHandle*)(self + 0x340))[i].isReady()) {
                return F(0x1c8, int);
            }
            self[0x34c + i] = 1;
        }
    }

    if (!muMenu::isLoadFinishMenuSound()) {
        return F(0x1c8, int);
    }

    F(0x1c0, void*) = ((gfFileIOHandle*)(self + 0x340))->getBuffer();
    nw4r::g3d::ResFile::Init(self + 0x1c0);
    fn_32_6FC(self, sEntries, 2, self + 0x1c0);

    makeModels(self, &sModel, 1);

    MuMsg* msg = create__5MuMsgFUlQ25Heaps8HeapTypeUl(
        2, (Heaps::HeapType)0x2A, 0x2B);
    F(0x1a4, MuMsg*) = msg;
    msg->allocMsgBuf(0x100, 5);
    F(0x1a4, MuMsg*)->setMsgData(
        ((gfFileIOHandle*)(self + 0x348))->getBuffer());

    for (i = 0; i < 5; i++) {
        F(0x1a4, MuMsg*)->attachScnMdlSimple(
            i,
            *(nw4r::g3d::ScnMdlSimple**)(
                *(unsigned char**)(self + 0x1b0) + 0x10),
            i,
            SCALE);
        fn_800B9488(F(0x1a4, MuMsg*), i, 1);
        F(0x1a4, MuMsg*)->setAlignMode(i, (MuMsg::AlignMode)1);
        F(0x1a4, MuMsg*)->setFontColor(i, 0, 0, 0, 0xff);
    }

    for (i = 0; i < 5; i++) {
        F(0x1a4, MuMsg*)->printIndex(i, i, 0);
    }

    m = F(0x1b8, nw4r::g3d::ScnMdl*);
    g_gfSceneRoot->add((gfSceneRoot::LayerType)8, m);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        m,
        *(void**)(*(unsigned char**)(self + 0x1b4) + 0x10),
        (char*)lbl_32_data_D0);
    return 1;
}
