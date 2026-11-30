#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_application.h>
#include <gf/gf_archive.h>
#include <gf/gf_file_io_handle.h>
#include <nw4r/g3d/g3d_obj.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_heap_manager.h>
#include <snd/snd_system.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <nw4r/math/math_arithmetic.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern int lbl_5_bss_8;
extern const f32 lbl_5_rodata_0[];
extern char lbl_5_data_0[];

void fn_5_11924(void*, gfPadStatus*, int);
void fn_5_26A4(void*);
void fn_5_66B0(void*, int);
void fn_5_CBE8(void*, int, int);
void fn_5_4D1C(void*, int);
void fn_5_61E4(void*);
int fn_5_FB78(void*);
void fn_5_782C(void*);
void fn_5_A3B0(void*);
void fn_5_D094(void*);
void fn_5_4080(void*);
void fn_5_49A4(void*, int);
void fn_5_718C(void*);
void fn_5_9F94(void*, u32, int);
void fn_5_1177C(void*);
void fn_5_C6E4(void*, int);
void fn_5_8D44(void*);
void fn_5_9720(void*);
void fn_5_B71C(void*);
void fn_5_C4E0(void*);
void fn_5_FDF8(void*, int);
void fn_5_10BCC(void*);
int fn_5_11C18(void*);
int fn_80073D08(sndSystem*, unsigned int);
void fn_80073F84(sndSystem*, int);
void fn_800B5854(void*, int, int, int, int);
int fn_800B61C0(void*);
void fn_800B67E0(void*, f32*, char*, f32, f32);
void fn_800B6838(void*, void*);
void fn_800B7AA4(void*, int, f32);
void* fn_800BEEB8(int, int, int, void*, void*, int, int, int, int, int, int, int);
void* fn_800BF048(int, void*, unsigned long, void*, void*, int, int, int, int, int, int, int);
void fn_800BF97C(void*, int, int);
void fn_800BFA04(void*, int, int);
int fn_800F2894(void*);
void* fn_801AB6CC(void*, u32*, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void* getMsgData__5MuMsgFUlPPv(void*, unsigned long, u32*);
}

#define F(T, off) (*(T*)(self + (off)))
#define SE(id) g_sndSystem->playSE((SndID)(id), -1, 0, 0, -1)

static inline f32 mul(f32 a, f32 b) { return a * b; }

static inline void drainNode(nw4r::g3d::ScnGroup* p) {
    int c;
    while ((c = p->sceneItemsCount) != 0) {
        if (c != 0) p->Remove((u32)(c - 1));
    }
}

static inline void scroll(char* self, const f32* c, char* d) {
    if (F(u8, 0x7D520) != 0) {
        f32 tgt = F(f32, 0x7D524);
        f32 cur = F(f32, 0x7D500);
        f32 delta = tgt - cur;
        f32 rate = c[9];
        f32 err = (f32)(double)nw4r::math::FAbs(tgt - (cur + delta * rate));
        if (err < c[10]) {
            F(f32, 0x7D500) = tgt;
            F(u8, 0x7D520) = 0;
        } else {
            F(f32, 0x7D500) = cur + delta * rate;
        }
        fn_800B6838(F(void*, 0x7D5A8), self + 0x7D4FC);
        f32 vec[3];
        f32 a = c[11] * F(f32, 0x7D518);
        f32 q = a / F(f32, 0x7D51C);
        vec[0] = c[3];
        vec[1] = -q;
        vec[2] = c[3];
        fn_800B67E0(F(void*, 0x7D64C), vec, d + 0x260, q, a);
        f32 s2 = F(f32, 0x7D500);
        f32 b = c[11] * s2;
        f32 q2 = b / F(f32, 0x7D51C);
        vec[0] = c[3];
        vec[1] = -q2;
        vec[2] = c[3];
        fn_800B67E0(F(void*, 0x7D64C), vec, d + 0x268, q2, b);
    }
}

static inline void closeWindow(char* self) {
    nw4r::g3d::ScnGroup* g = *(nw4r::g3d::ScnGroup**)((char*)g_gfSceneRoot + 0x450);
    g->Remove((nw4r::g3d::ScnObj*)F(void*, 0xFC));
    F(nw4r::g3d::G3dObj*, 0xFC)->Destroy();
    F(void*, 0xFC) = 0;
    F(gfTask*, 0xF8)->exit();
    F(void*, 0xF8) = 0;
}

extern "C" void fn_5_1188(char* self) {
    char* d;
    const f32* c;
    c = lbl_5_rodata_0;
    d = lbl_5_data_0;
    gfPadStatus pad;
    char buf[0x40];
    u32 heapTmp;
    u32 msgSize;

    g_gfPadSystem->getSysPadStatus(0xF0, &pad);
    fn_5_11924(self, &pad, 0);

    switch (F(int, 0x40)) {
    case 0: {
        for (u32 i = 0; i < 7; i++) {
            if (*(u8*)((int)self + (i + 0xC4760)) == 0 && *(int*)(self + i * 4 + 0xC476C) != 0) {
                if (!((gfFileIOHandle*)(self + 0xC476C) + i)->isReady()) return;
                *(u8*)((int)self + (i + 0xC4760)) = 1;
            }
        }
        if (F(u8, 0xC4767) == 0) {
            if (((*(u8*)((char*)F(void*, 0xC4788) + 9) >> 7) & 1) == 0) return;
            F(u8, 0xC4767) = 1;
        }
        if (F(u8, 0xC4768) == 0) {
            if (fn_5_11C18(F(void*, 0xC4758)) == 0) return;
            F(u8, 0xC4768) = 1;
        }
        if (fn_80073D08(g_sndSystem, 0x69) == 0) return;
        F(void*, 0x7D690) = F(gfArchive*, 0xC4788)->getData(Data_Type_Model, 0, 0xFFFE);
        nw4r::g3d::ResFile::Init(self + 0x7D690);
        F(void*, 0x7D694) = F(gfArchive*, 0xC4788)->getData(Data_Type_Model, 1, 0xFFFE);
        nw4r::g3d::ResFile::Init(self + 0x7D694);
        F(void*, 0x7D69C) = ((gfFileIOHandle*)(self + 0xC476C))->getBuffer();
        nw4r::g3d::ResFile::Init(self + 0x7D69C);
        ((gfFileIOHandle*)(self + 0xC476C))->release();
        F(void*, 0x7D6A0) = ((gfFileIOHandle*)(self + 0xC4770))->getBuffer();
        nw4r::g3d::ResFile::Init(self + 0x7D6A0);
        ((gfFileIOHandle*)(self + 0xC4770))->release();
        F(void*, 0x7D6A4) = ((gfFileIOHandle*)(self + 0xC477C))->getBuffer();
        nw4r::g3d::ResFile::Init(self + 0x7D6A4);
        ((gfFileIOHandle*)(self + 0xC477C))->release();
        F(void*, 0x7D698) = ((gfFileIOHandle*)(self + 0xC4774))->getBuffer();
        nw4r::g3d::ResFile::Init(self + 0x7D698);
        ((gfFileIOHandle*)(self + 0xC4774))->release();
        char* p = F(char*, 0xC4758);
        u32 count = (*(u8*)(p + 0x600) != 0) ? *(u32*)(p + 0x28) : 0;
        int offset;
        char* dest;
        char* first;
        char* second;
        u32 i;
        dest = self;
        i = 0;
        first = self + 0xC43A0;
        second = first + 0x90;
        offset = 0;
        for (; i < count; offset += 4, dest += 4, first += 4, second += 4, i++) {
            char* q = F(char*, 0xC4758);
            int idx = *(int*)(q + offset + 0x390);
            *(void**)(dest + 0xC43A0) = F(gfArchive*, 0xC475C)->getData(Data_Type_Model, *(int*)(*(char**)q + idx * 0x44), 0xFFFE);
            nw4r::g3d::ResFile::Init(first);
            q = F(char*, 0xC4758);
            idx = *(int*)(q + offset + 0x420);
            *(void**)(dest + 0xC4430) = F(gfArchive*, 0xC475C)->getData(Data_Type_Model, *(int*)(*(char**)q + idx * 0x44), 0xFFFE);
            nw4r::g3d::ResFile::Init(second);
        }
        F(void*, 0xC44C0) = F(gfArchive*, 0xC475C)->getData(Data_Type_Tex, F(int, 0x104), 0xFFFE);
        nw4r::g3d::ResFile::Init(self + 0xC44C0);
        F(void*, 0xC4650) = ((gfFileIOHandle*)(self + 0xC4780))->getBuffer();
        F(void*, 0xC4654) = ((gfFileIOHandle*)(self + 0xC4784))->getBuffer();
        F(void*, 0xC4658) = ((gfFileIOHandle*)(self + 0xC4778))->getBuffer();
        fn_5_26A4(self);
        fn_5_66B0(self, 0);
        fn_5_CBE8(self, 1, 0);
        g_gfApplication->unkD0.endKeepScreen();
        F(int, 0x40) = 1;
        F(int, 0x44) = 0;
        break;
    }
    case 1:
        fn_5_4D1C(self, 0);
        scroll(self, c, d);
        break;
    case 2:
        fn_5_61E4(self);
        scroll(self, c, d);
        break;
    case 3:
        if (fn_5_FB78(self) != 0) F(int, 0x40) = 6;
        break;
    case 4:
        fn_5_782C(self);
        break;
    case 5:
        fn_5_A3B0(self);
        break;
    case 6:
    case 7:
        fn_5_D094(self);
        break;
    case 8:
        if ((pad.m_buttonsPressedThisFrame.bits & 0x100) || (pad.m_buttonsPressedThisFrame.bits & 0x200)) {
            SE(2);
            if (F(u8, 0xF4) != 0) {
                F(int, 0x40) = 0x15;
                memset(buf, 0, 0x40);
                void* md = getMsgData__5MuMsgFUlPPv(F(void*, 0xC4648), 0, &msgSize);
                memcpy(buf, md, msgSize);
                void* heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2B);
                void* scn = fn_801AB6CC(heap, &heapTmp, 1);
                F(void*, 0xFC) = scn;
                g_gfSceneRoot->add((gfSceneRoot::LayerType)8, (nw4r::g3d::ScnMdl*)scn);
                F(void*, 0xF8) = fn_800BF048(1, buf, msgSize + 1, self + 0x7D6A0, F(void*, 0xFC), 0x1A, 0, 0x2A, 0x2B, 0, 0, 0xF0);
                fn_800BF97C(F(void*, 0xF8), *(int*)((char*)F(void*, 0xC4648) + 4), 1);
                fn_800BFA04(F(void*, 0xF8), *(int*)((char*)F(void*, 0xC4648) + 4), 2);
            } else {
                F(int, 0x40) = 0x17;
            }
        } else if (pad.m_buttonsPressedThisFrame2.bits & 2) {
            SE(0);
            fn_800B5854(F(void*, 0x7D57C), 0, 0x11, 0, 0);
            F(int, 0x40) = 9;
            fn_800B5854(F(void*, 0x7D5A0), (F(int, 0x7D164) + 1) % 4 + 5, 0x13, 1, 0);
        } else if (pad.m_buttonsPressedThisFrame2.bits & 4) {
            SE(0);
            fn_5_718C(self);
            for (u32 i = 0; i < 4; i++) fn_5_9F94(self, i, 0);
            F(int, 0x40) = 4;
        } else if (pad.m_buttonsPressedThisFrame.bits & 0x800) {
            if (F(int, 0xC4500) != 3) F(int, 0x40) = 0x13;
            else SE(3);
        } else if (pad.m_buttonsPressedThisFrame.bits & 0x10) {
            SE(0x1D98);
            int nc = (F(int, 0x7D164) + 1) % 4;
            F(int, 0x7D164) = nc;
            fn_800B5854(F(void*, 0x7D5A0), nc, 0x13, 1, 0);
            F(int, 0x7D170) = 0;
            drainNode(F(nw4r::g3d::ScnGroup*, 0x7D684));
            fn_5_4080(self);
            fn_5_49A4(self, 1);
        } else if (pad.m_buttonsPressedThisFrame.bits & 0x1000) {
            fn_800B5854(F(void*, 0x7D57C), 0, 0x11, 0, 0);
            SE(1);
            F(int, 0x40) = 10;
            fn_800B5854(F(void*, 0x7D580), 1, 0x11, 1, 0);
            F(int, 0x7D528) = 1;
        }
        break;
    case 21: {
        void* w = F(void*, 0xF8);
        if (*(int*)((char*)w + 0x104) == 2) {
            if (*(u8*)((char*)w + 0x100) == 0) return;
            F(int, 0x44) = 5;
            F(int, 0x40) = 0x19;
            g_gfApplication->unkD0.startKeepScreen();
            closeWindow(self);
        } else if (*(int*)((char*)w + 0x104) == 3) {
            F(int, 0x40) = 8;
            closeWindow(self);
        }
        break;
    }
    case 22:
        if (*(int*)((char*)F(void*, 0xF8) + 0x104) == 3) {
            F(int, 0x40) = 10;
            closeWindow(self);
        }
        break;
    case 9:
        if (fn_800B61C0(F(void*, 0x7D5A0)) != 0) {
            fn_800B5854(F(void*, 0x7D5A0), (F(int, 0x7D164) + 1) % 4 + 5, 0x13, 1, 0);
        }
        if ((pad.m_buttonsPressedThisFrame.bits & 0x100) || (pad.m_buttonsPressedThisFrame.bits & 0x10)) {
            SE(0x1D98);
            int nc = (F(int, 0x7D164) + 1) % 4;
            F(int, 0x7D164) = nc;
            fn_800B5854(F(void*, 0x7D5A0), nc, 0x13, 1, 0);
            F(int, 0x7D170) = 0;
            drainNode(F(nw4r::g3d::ScnGroup*, 0x7D684));
            fn_5_4080(self);
            fn_5_49A4(self, 1);
        } else if ((pad.m_buttonsPressedThisFrame.bits & 0x200) || (pad.m_buttonsPressedThisFrame2.bits & 1)) {
            SE(0);
            fn_800B5854(F(void*, 0x7D5A0), F(int, 0x7D164), 0x13, 0, 0);
            fn_800B7AA4(F(void*, 0x7D5A0), 0x13, c[12]);
            fn_800B5854(F(void*, 0x7D57C), 1, 0x11, 1, 0);
            F(int, 0x40) = 8;
        } else if (pad.m_buttonsPressedThisFrame2.bits & 2) {
            SE(0);
            fn_800B5854(F(void*, 0x7D5A0), F(int, 0x7D164), 0x13, 0, 0);
            fn_800B7AA4(F(void*, 0x7D5A0), 0x13, c[12]);
            Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(F(void*, 0x7D684), *(void**)((char*)F(void*, 0x7D5AC) + 0xC), d + 0x258);
            fn_5_1177C(self);
            fn_5_C6E4(self, 1);
            F(int, 0x40) = 1;
        } else if (pad.m_buttonsPressedThisFrame2.bits & 4) {
            SE(0);
            fn_5_718C(self);
            fn_5_9F94(self, 0, 0);
            F(int, 0x40) = 4;
        } else if (pad.m_buttonsPressedThisFrame.bits & 0x1000) {
            fn_800B5854(F(void*, 0x7D5A0), F(int, 0x7D164), 0x13, 0, 0);
            fn_800B7AA4(F(void*, 0x7D5A0), 0x13, c[12]);
            SE(1);
            F(int, 0x40) = 10;
            fn_800B5854(F(void*, 0x7D580), 1, 0x11, 1, 0);
            F(int, 0x7D528) = 1;
        }
        scroll(self, c, d);
        break;
    case 10:
        fn_5_8D44(self);
        scroll(self, c, d);
        lbl_5_bss_8++;
        break;
    case 11:
    case 12:
        fn_5_9720(self);
        break;
    case 13:
        fn_5_B71C(self);
        break;
    case 14:
    case 15:
        fn_5_C4E0(self);
        break;
    case 16: {
        int r = fn_800F2894(F(void*, 0xC4748));
        if (r != 1) {
            if (r != 2) break;
        }
        {
            nw4r::g3d::ScnGroup* g = *(nw4r::g3d::ScnGroup**)((char*)g_gfSceneRoot + 0x450);
            g->Remove((nw4r::g3d::ScnObj*)F(void*, 0xC474C));
            F(gfTask*, 0xC4748)->exit();
            F(void*, 0xC4748) = 0;
            F(int, 0x40) = r == 1 ? 0x11 : 0xD;
        }
        break;
    }
    case 17: {
        F(u8, 0xF4) = 0;
        void* w = fn_800BEEB8(1, *(int*)((char*)F(void*, 0xC4648) + 4), 5, self + 0x7D6A0,
                              *(void**)((char*)g_gfSceneRoot + 0x450), 0x1A, 0, 0x2A, 0x2B, 0, 0, 0xF0);
        F(void*, 0xF8) = w;
        *(u8*)((char*)w + 0x120) = 1;
        F(int, 0x40) = 0x12;
        break;
    }
    case 18: {
        void* w = F(void*, 0xF8);
        if (*(int*)((char*)w + 0x104) == 3) {
            u8 flag = *(u8*)((char*)w + 0x100);
            ((gfTask*)w)->exit();
            F(void*, 0xF8) = 0;
            SE(6);
            if (flag != 0) {
                F(int, 0x40) = 0xD;
            } else {
                F(int, 0x40) = 0x17;
                if (F(u8, 0xC46F4) != 0) {
                    fn_80073F84(g_sndSystem, 0);
                    F(u8, 0xC46F4) = 0;
                }
            }
        }
        break;
    }
    case 19:
    case 20:
        fn_5_FDF8(self, F(int, 0x40) == 0x14);
        fn_5_10BCC(self);
        F(int, 0x40) = F(int, 0xC44FC);
        break;
    case 23:
        F(int, 0x48) = 0x1E;
        F(int, 0x40) = 0x18;
        break;
    case 24:
        if (--F(int, 0x48) == 0) {
            F(int, 0x44) = 5;
            F(int, 0x40) = 0x19;
            g_gfApplication->unkD0.startKeepScreen();
        }
        break;
    case 25:
        break;
    }
}
