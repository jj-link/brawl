#include <types.h>
#include <mu/mu_object.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_camera.h>
#include <ty/ty_fig_listmng.h>
#include <nw4r/g3d/g3d_resmat.h>
#pragma force_active on
#pragma aggressive_hoisting on
extern "C" {
void fn_26_970();
void fn_26_9B4();
void fn_26_A0C();
void fn_26_B38();
void fn_26_B40();
void fn_26_B44();
void fn_26_D4C(unsigned char*);
void fn_26_11A0();
void fn_26_12A0();
void fn_26_12A4();
extern char lbl_26_data_D0[];
extern char lbl_26_data_E4[];
extern char lbl_26_data_F8[];
extern char lbl_26_data_10C[];
extern char lbl_26_data_120[];
extern char lbl_26_data_0[];
void fn_26_880(void*, void*, int, void*);
void fn_800B753C(void*, float);
void fn_800B6E08(void*, float*);
void fn_800B7224(void*, int, char*, void*);
void* fn_8018D3F0(void*, char*);
void fn_800B6838(void*, float*);
int fn_801AC554(void*, int);
void fn_80019718(void*, int*);
void fn_80018EC4(void*, int*);
MuObject* create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(nw4r::g3d::ResFile**, int, char, int, Heaps::HeapType);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
nw4r::g3d::ResMatData* GetResMat__Q34nw4r3g3d6ResMdlCFPCc(const nw4r::g3d::ResMdl*, const char*);
}
struct DemoEntry { char* name; u32 flags; };
static void (* const sStateTable[10])() = { fn_26_970, fn_26_9B4, fn_26_A0C, fn_26_B38, fn_26_B40, fn_26_B44, (void (*)())fn_26_D4C, fn_26_11A0, fn_26_12A0, fn_26_12A4 };
static const float lbl_26_rodata_28[1] = { 0.0f };
static const float lbl_26_rodata_2C[1] = { 1.0f };
static const DemoEntry lbl_26_rodata_30[5] = { { lbl_26_data_D0, 0x2000 }, { lbl_26_data_E4, 0x01012200 }, { lbl_26_data_F8, 0x02022400 }, { lbl_26_data_10C, 0x67cb2100 }, { lbl_26_data_120, 0x03672100 } };
extern "C" void fn_26_D4C(unsigned char* self) {
    char* d;
    char* matName;
    unsigned char* p;
    MuObject** a;
    MuObject** b;
    MuObject* o1;
    const float* k;
    MuObject* o2;
    unsigned char* q;
    int i;
    int col;
    void* heap;
    k = (const float*)sStateTable;
    d = lbl_26_data_0;
    heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)42);
    col = 0;
    fn_26_880(self, (void*)lbl_26_rodata_30, 5, self + 0x524);
    o1 = *(MuObject**)(self + 0x6cc);
    o2 = *(MuObject**)(self + 0x6d0);
    MuObject* o3 = *(MuObject**)(self + 0x6d4);
    o1->changeAnimN(d + 0x134);
    fn_800B753C(o1, lbl_26_rodata_28[0]);
    o1->m_modelAnim->setUpdateRate(lbl_26_rodata_2C[0]);
    o2->changeAnimN(d + 0x14c);
    fn_800B753C(o2, lbl_26_rodata_28[0]);
    o2->m_modelAnim->setUpdateRate(lbl_26_rodata_2C[0]);
    o3->changeAnimN(d + 0x164);
    fn_800B753C(o3, lbl_26_rodata_28[0]);
    o3->m_modelAnim->setUpdateRate(lbl_26_rodata_28[0]);
    nw4r::g3d::ScnMdl* mdl = nw4r::g3d::ScnMdl::Construct(heap, 0, 1, o1->m_sceneModel);
    *(nw4r::g3d::ScnMdl**)(self + 0x1f4) = mdl;
    g_gfSceneRoot->add((gfSceneRoot::LayerType)8, mdl);
    mdl = nw4r::g3d::ScnMdl::Construct(heap, 0, 1, o2->m_sceneModel);
    *(nw4r::g3d::ScnMdl**)(self + 0x1f8) = mdl;
    g_gfSceneRoot->add((gfSceneRoot::LayerType)8, mdl);
    mdl = nw4r::g3d::ScnMdl::Construct(heap, 0, 1, o3->m_sceneModel);
    *(nw4r::g3d::ScnMdl**)(self + 0x1fc) = mdl;
    g_gfSceneRoot->add((gfSceneRoot::LayerType)8, mdl);
    MuObject* resArr[100];
    MuObject* objArr[100];
    char buf[0x40];
    float pos[3], sc1[3], sc2[3];
    i = 0;
    if (*(int*)(self + 0x1dc) > 0) {
        float three, one, scale;

        p = self;
        matName = d + 0x17c;

        a = resArr;
        b = objArr;
        q = self + 0x394;
        while (i < *(int*)(self + 0x1dc)) {
            MuObject* obj = *(MuObject**)(p + 0x868);
            *b = obj;
            *a = *(MuObject**)(p + 0x6d8);
            mdl = nw4r::g3d::ScnMdl::Construct(heap, 0, 1, obj->m_sceneModel);
            *(nw4r::g3d::ScnMdl**)(p + 0x204) = mdl;
            Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, (*a)->m_sceneModel, d + 0x190);
            (*(tyFigListDataManager**)(self + 0x1f0))->getBilTexNameFigId(*(u32*)(p + 0x4c), buf);
            void* tex = fn_8018D3F0(q, buf);
            u16 height = *(u16*)((char*)tex + 0x1e);
            u16 width = *(u16*)((char*)tex + 0x1c);
            float heightScale = 0.05f * (float)height;
            float widthScale = 0.05f * (float)width;
            sc1[2] = lbl_26_rodata_2C[0];
            sc1[1] = heightScale;
            sc1[0] = widthScale;
            fn_800B6E08(*a, sc1);
            sc2[0] = 3.0f; sc2[1] = 3.0f; sc2[2] = 3.0f;
            fn_800B6E08(*b, sc2);
            o1 = *a;
            nw4r::g3d::ResMatData* rm = GetResMat__Q34nw4r3g3d6ResMdlCFPCc(&o1->m_resMdl, matName);
            fn_800B7224(o1, rm->m_id, buf, q);
            int row = (i - i % 6) / 6;
            if (row < 0) row = 0;
            float x = (float)(col * 0x12 - 0x2d);
            float z = (float)(-0x1d - row * 0x19);
            pos[1] = 0.5f;
            pos[0] = x;
            pos[2] = z;
            col++;
            if (col == 6) col = 0;
            fn_800B6838(*b, pos);
            g_gfSceneRoot->add((gfSceneRoot::LayerType)8, *(nw4r::g3d::ScnMdl**)(p + 0x204));
            p += 4; a++; b++; q += 4; i++;
        }
    }
    *(MuObject**)(self + 0x1e8) = create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType((nw4r::g3d::ResFile**)(self + 0x528), 0x23, 0, 0, (Heaps::HeapType)42);
    *(MuObject**)(self + 0x1ec) = create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType((nw4r::g3d::ResFile**)(self + 0x52c), 0x23, 0, 0, (Heaps::HeapType)42);
    mdl = nw4r::g3d::ScnMdl::Construct(heap, 0, 1, (*(MuObject**)(self + 0x1ec))->m_sceneModel);
    *(nw4r::g3d::ScnMdl**)(self + 0x200) = mdl;
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, (*(MuObject**)(self + 0x1e8))->m_sceneModel, d + 0x198);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(*(void**)(self + 0x1f4), *(void**)(self + 0x200), d + 0x1a0);
    self = (unsigned char*)gfCameraManager::getManager() + 0x604;
    p = *(unsigned char**)((char*)g_gfSceneRoot + 0x44);
    int vC = fn_801AC554(p, 0);
    fn_80019718(self, &vC);
    int v8 = fn_801AC554(p, 0);
    fn_80018EC4(self, &v8);
}
