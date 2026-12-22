#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_4_673C(void*, unsigned int);
void fn_800B3C5C(void*, void*, int);
void fn_800B7AA4(void*, unsigned char, float);

extern char lbl_4_data_818[];
extern const double lbl_4_rodata_100;
extern const float lbl_4_rodata_E8;
extern const float lbl_4_rodata_108;
}

extern "C" void fn_4_69F0(void* arg0, int arg1) {
    unsigned int j;
    char* d48;
    char* base = lbl_4_data_818;
    char* self = (char*)arg0;
    char* e;
    unsigned int v12f8;
    char* order;
    char* rows;
    char* destroyCursor;

    unsigned int gap = *(unsigned int*)(self + 0xed8) - *(unsigned int*)(self + 0xed4);
    if (gap == 5 || gap == 10 || arg1 != 0) {
        void* heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);

        {
            destroyCursor = self;
            j = 0;
            goto destroyTest;
        destroyBody:
            {
                nw4r::g3d::ScnGroup* obj = *(nw4r::g3d::ScnGroup**)(destroyCursor + 0x130c);
                while (obj->sceneItemsCount != 0) {
                    if (obj->sceneItemsCount != 0) {
                        obj->Remove((unsigned long)(obj->sceneItemsCount - 1));
                    }
                }
                ((nw4r::g3d::G3dObj*)*(void**)(destroyCursor + 0x130c))->Destroy();
                destroyCursor += 4;
                j++;
            }
        destroyTest:
            if (j < *(unsigned int*)(self + 0xed8))
                goto destroyBody;
        }

        fn_4_673C(self, gap);

        {
            char* cur = self;
            char* ent = self;
    unsigned int built;
            built = 0;
            while (built < *(unsigned int*)(self + 0xed8)) {
                int name;
                nw4r::g3d::ScnMdl* model = nw4r::g3d::ScnMdl::Construct(
                    heap, (int)&name, 1, (*(MuObject**)(cur + 0x1220))->m_scnMdl);
                *(nw4r::g3d::ScnMdl**)(cur + 0x130c) = model;
                MuObject* src = *(MuObject**)(cur + 0x1220);
                *(nw4r::g3d::ScnMdl**)(ent + 0x138) = model;
                *(MuObject**)(ent + 0x130) = src;
                nw4r::g3d::ScnGroup* group = *(nw4r::g3d::ScnGroup**)(*(char**)(self + 0x40) + 0x48);
                group->Insert(group->sceneItemsCount, *(nw4r::g3d::ScnMdl**)(cur + 0x130c));
                cur += 4;
                ent += 0xe8;
                built++;
            }
        }

        {
            order = self;
            rows = base + 0x220;
    unsigned int i;
            i = 0;
            while (i < *(unsigned int*)(self + 0xed4)) {
                v12f8 = *(unsigned int*)(order + 0x12f8);
                e = self + *(unsigned int*)(order + 0x1168) * 0xe8;
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    *(void**)(e + 0x138), *(void**)(e + 0x134), base + 0x5f4);
                fn_800B3C5C(*(void**)(e + 0x130), rows, 1);
                *(unsigned int*)(e + 0x128) = v12f8;
                (*(MuObject**)(e + 0x118))->setFrameTex((float)i);
                (*(MuObject**)(e + 0x130))->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_4_rodata_E8);
                (*(MuObject**)(e + 0x130))->setFrameNode(lbl_4_rodata_108);
                order += 4;
                rows += 0x14;
                i++;
            }
        }

        fn_800B3C5C(*(void**)(self + 0x121c), (base += 0x48) + *(unsigned int*)(self + 0x1208) * 0x14, 1);
        char* ee = base + *(unsigned int*)(self + 0x1208) * 0x14;
        float frame = *(float*)(ee + 4);
        fn_800B7AA4(*(void**)(self + 0x121c), *(unsigned char*)(ee + 0x10), frame);
    }
}
