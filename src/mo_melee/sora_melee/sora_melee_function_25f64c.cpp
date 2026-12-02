#include <gr/ground.h>
#include <types.h>
#pragma force_active on

extern "C" {
bool fn_8018E3C0(const void*);
bool fn_8018E4A4(const void*);
bool fn_8018E4F0(const void*);
bool fn_8018E53C(const void*);
char* fn_8018D20C(const void*, int);
nw4r::g3d::ScnMdl* fn_801B0B40(
    MEMAllocator*, void*, void*, u32, int, void*);
gfModelAnimation* __nw__FUlQ25Heaps8HeapType(u32, Heaps::HeapType);
void* __nwa__FUlQ25Heaps8HeapType(u32, Heaps::HeapType);
gfModelAnimation* __ct1__16gfModelAnimationFd(
    gfModelAnimation*, void*, void*, int, void*, Heaps::HeapType);
gfModelAnimation* __ct__16gfModelAnimationFd(
    gfModelAnimation*, void*, void*, int, int, Heaps::HeapType);
void fn_801B0A28(void);
void fn_27_25F8B8(Ground*, nw4r::g3d::ScnMdl*, gfSceneRoot::LayerType);
void setFrame__16gfModelAnimationFd(gfModelAnimation*, double);
extern const float lbl_27_rodata_42A4;
}

inline u32 getModelFlags(void** resFileCopy)
{
    u32 modelFlags = 0;
    if (fn_8018E3C0(resFileCopy))
        modelFlags |= 0x40;
    if (fn_8018E4A4(resFileCopy))
        modelFlags |= 0x3;
    if (fn_8018E4F0(resFileCopy))
        modelFlags |= 0x204;
    if (fn_8018E53C(resFileCopy))
        modelFlags |= 0x7000;
    return modelFlags;
}

struct GroundLoadArguments {
    void* indexedFile;
    char* indexedModel;
    void* namedFile;
    char* namedModel;
    char* sceneModel;
    void* resFileCopy;
    u32 sceneSize;
};

inline void createAnimation(Ground* self, u32 index, GroundLoadArguments& args, u32& work, void*& allocation)
{
    if (((unsigned int)*(u8*)((char*)self + 0x6C) & 1U) == 1U) {
        char* currentResMdl = fn_8018D20C(&self->m_resFile, index);
        int animOffset = *(int*)(currentResMdl + 0x3C);
        work = (u32)(animOffset ? currentResMdl + animOffset : 0);
        allocation = __nw__FUlQ25Heaps8HeapType(0x20, self->m_heapType);
        if (allocation != 0) {
            args.namedModel = fn_8018D20C(&self->m_resFile, index);
            args.namedFile = *(void**)((char*)self + 0x40);
            allocation = __ct1__16gfModelAnimationFd((gfModelAnimation*)allocation, &args.namedFile, &args.namedModel, 1, (void*)work, self->m_heapType);
        }
    } else {
        allocation = __nw__FUlQ25Heaps8HeapType(0x20, self->m_heapType);
        if (allocation != 0) {
            args.indexedModel = fn_8018D20C(&self->m_resFile, index);
            args.indexedFile = *(void**)((char*)self + 0x40);
            allocation = __ct__16gfModelAnimationFd((gfModelAnimation*)allocation, &args.indexedFile, &args.indexedModel, 1, 0, self->m_heapType);
        }
    }
}

extern "C" void
loadGroundData__6GroundFQ34nw4r3g3d7ResFileUlQ211gfSceneRoot9LayerType(
    Ground* self, void* resFile, u32 flags, gfSceneRoot::LayerType layer)
{
    u32 offset;
    MEMAllocator* allocator;
    nw4r::g3d::ScnMdl* sceneModel;
    u32 index;
    u32 count;
    u32 arraySize;
    GroundLoadArguments args;
    allocator = gfHeapManager::getMEMAllocator(self->m_heapType);
    *(void**)((char*)self + 0x40) = resFile;
    args.resFileCopy = resFile;
    flags = (flags | getModelFlags(&args.resFileCopy)) | 0x108;
    if (((unsigned int)*(u8*)((char*)self + 0x6D) & 1U) == 1U)
        flags |= 0x30;

    self->m_modelAnimNum = self->m_resFile.GetResMdlNumEntries();
    arraySize = self->m_modelAnimNum << 2;
    self->m_sceneModels = (nw4r::g3d::ScnMdl**)__nwa__FUlQ25Heaps8HeapType(
        arraySize, self->m_heapType);
    self->m_isCopyVisibility = 1;
    self->m_modelAnims = (gfModelAnimation**)__nwa__FUlQ25Heaps8HeapType(
        arraySize, self->m_heapType);

    index = 0;
    count = self->m_modelAnimNum;
    offset = 0;
    for (; index != count; offset += 4, index++) {
        args.sceneModel = fn_8018D20C(&self->m_resFile, index);
        sceneModel =
            fn_801B0B40(allocator, &args.sceneSize, &args.sceneModel, flags, 1,
                        (void*)&fn_801B0A28);

        createAnimation(self, index, args, arraySize, resFile);
        gfModelAnimation* animation = (gfModelAnimation*)resFile;

        animation->_spacer[0] = 0;
        gfModelAnimation::bind(sceneModel, animation);
        *(nw4r::g3d::ScnMdl**)((char*)self->m_sceneModels + offset) = sceneModel;
        *(gfModelAnimation**)((char*)self->m_modelAnims + offset) = animation;
        setFrame__16gfModelAnimationFd(animation, lbl_27_rodata_42A4);
        fn_27_25F8B8(self, sceneModel, layer);
    }
}
