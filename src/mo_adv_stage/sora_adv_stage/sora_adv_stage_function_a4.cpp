#include <string.h>
#include <it/it_manager.h>

#pragma force_active on

struct StageBuffer {
    char padding[0x1f0];
    int initial[38];
    int entries[162];
};

struct ObjectFlags {
    unsigned int upper : 24;
    unsigned int lower : 8;
};

struct StagePair {
    int kind;
    int id;
    StagePair(int k, int i) : kind(k), id(i) {}
};

extern "C" {
extern char lbl_40_data_0[];
extern char lbl_40_data_11E0[];
extern const char lbl_40_rodata_0[];
extern void* lbl_40_bss_15C;
extern void* lbl_8059FF90;
extern void* g_GameGlobal;
extern void* g_stTriggerMng;
extern void* g_efScreen;

void __ct__15stCommonGimmickFPCcQ26Stages11srStageKind(void*, const char*, int);
void fn_8009ED40(void*, int, int);
void fn_800121B0(void*, float, float);
void fn_27_23224C(void*);
void* fn_27_2283F0(int, int);
void fn_80158BE0(void*);
void fn_801593CC();
void fn_8005D5C8(void*);
void fn_8009EF38(void*);

void* fn_40_A4(void* self) {
    char* p = (char*)self;
    const float* constants = (const float*)lbl_40_rodata_0;

    __ct__15stCommonGimmickFPCcQ26Stages11srStageKind(p, lbl_40_data_0, 0x3d);

    unsigned int b = ((unsigned char)p[0x550] | 0x80) & ~0x78;
    *(void**)(p + 0x3c) = lbl_40_data_11E0;
    *(int*)(p + 0x1b4) = 0;
    p[0x1b8] = 0;
    *(int*)(p + 0x1bc) = 0;
    *(int*)(p + 0x1c0) = 0;
    *(int*)(p + 0x1c4) = 0;
    *(int*)(p + 0x1c8) = 0;
    *(int*)(p + 0x1cc) = 0;
    *(int*)(p + 0x1d0) = 0;
    *(int*)(p + 0x1d8) = 0;
    *(int*)(p + 0x1dc) = 0;
    *(int*)(p + 0x1e4) = 0;
    *(int*)(p + 0x1e8) = 0;
    *(int*)(p + 0x1ec) = 0;
    *(int*)(p + 0x510) = 0;
    *(int*)(p + 0x514) = 0;
    *(int*)(p + 0x51c) = 0;
    *(int*)(p + 0x520) = 0;
    *(int*)(p + 0x528) = 0;
    *(int*)(p + 0x52c) = 0;
    p[0x550] = b & ~3;
    p[0x551] = 0;
    *(int*)(p + 0x554) = 0;
    *(int*)(p + 0x558) = 0;
    *(int*)(p + 0x55c) = -1;
    *(float*)(p + 0x560) = constants[11];
    *(float*)(p + 0x564) = constants[11];
    *(float*)(p + 0x568) = constants[11];
    *(float*)(p + 0x56c) = constants[11];
    *(float*)(p + 0x570) = constants[11];
    *(float*)(p + 0x574) = constants[11];
    *(int*)(p + 0x578) = 0;
    *(int*)(p + 0x57c) = 0;
    *(int*)(p + 0x580) = 0;
    *(int*)(p + 0x584) = 0;
    *(int*)(p + 0x588) = 0x3d;
    *(int*)(p + 0x58c) = 0;
    p[0x590] = 2;
    *(int*)(p + 0x598) = 0;

    fn_8009ED40(p + 0x5a8, 0, 1);
    lbl_40_bss_15C = self;
    fn_800121B0(lbl_8059FF90, constants[12], constants[13]);

    char* game = *(char**)((char*)g_GameGlobal + 0x30);
    *(char**)(p + 0x524) = game;
    int id = *(int*)(game + 0x620);
    *(int*)(p + 0x528) = id;
    StagePair t(0x3d, id);
    *(int*)(p + 0x588) = ((int*)&t)[0];
    *(int*)(p + 0x58c) = ((int*)&t)[1];
    *(float*)(p + 0xb0) = constants[14];
    *(float*)(p + 0xb4) = constants[15];
    memset(p + 0x530, 0, 0x20);
    memset(p + 0x594, 0, 4);
    for (int j = 0; j < 38; j++) {
        ((int*)(p + 0x1f0))[j] = 0;
    }

    int i;
    for (i = 0; i < 162; i++) {
        ((StageBuffer*)p)->entries[i] = 0;
    }

    fn_27_23224C(g_stTriggerMng);
    char* obj = (char*)fn_27_2283F0(0x10, 0x20);
    *(char**)(p + 0xc4) = obj;
    *(char**)(obj + 0x1c) = p;

    char* head = *(char**)(p + 0x20);
    if (!head) {
        *(char**)(p + 0x20) = obj;
    } else {
        while (*(char**)(head + 0x24)) {
            head = *(char**)(head + 0x24);
        }
        *(char**)(head + 0x24) = obj;
    }

    char* a = *(char**)(p + 0xc4);
    ((ObjectFlags*)(a + 0x40))->lower = 1;
    fn_80158BE0(a);
    fn_801593CC();
    fn_8005D5C8(g_efScreen);
    fn_8009EF38(p + 0x5a8);

    if (*(unsigned int*)(p + 0x528) == 0x5b010100) {
        char* mgr = (char*)itManager::getInstance();
        mgr[0x1008] = 0;
    }

    return self;
}
}
