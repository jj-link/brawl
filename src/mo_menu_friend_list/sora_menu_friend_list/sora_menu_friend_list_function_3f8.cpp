#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <mu/mu_object.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>


extern "C" {
u8 fn_8004E7EC(void*);
void* fn_800334E4(int, int);
void fn_800339F0(void*);
int fn_80033A78(void*, void*);
void fn_8003354C();
void fn_800344DC(void*, int);
unsigned long long fn_800C9D44(void*);
u8 fn_800D26A8(void*);
unsigned long long fn_800D2C10(void*);
void fn_800D2580(void*, void*);
void fn_800D2A30(void*, int, void*);
void fn_800D2614(void*, void*);
void fn_8006BCA8(void*, void*);
void fn_800B96E8(void*, int);
void fn_800B98DC(void*, int);
void fn_14_70C(void*);
void fn_14_964(void*);
int fn_14_B14(void*, void*, int, int, int);
void fn_14_10C0(void*);
void fn_14_14F0(void*, void*, int, void*, int);
void fn_14_1600(void*, int);
void fn_14_1CF4(void*);
extern const char lbl_14_data_0[];
extern const char* lbl_14_data_320;
extern void* lbl_14_rodata_1A0;
extern void* lbl_14_rodata_1A8;
extern void* lbl_14_rodata_58;
}

struct MdlDesc {
    u8 start;
    u8 end;
    u8 row;
    u8 type;
};
extern "C" const MdlDesc lbl_14_rodata_160[];

struct FriendList {
    u8 padding0[0x40];
    u8 offline;
    u8 padding41[7];
    MuObject* objects[0x5d];
    nw4r::g3d::ScnMdl* scenes[18];
    void* field204;
    u8 messageWindow[0x20f0];
    unsigned long long friendCode;
    u8 field2300;
    u8 padding2301[7];
    unsigned long long profileId;
    u8 nickname[0x15];
    u8 friendNames[4][0x51];
    u8 playerName[0x67];
    int field24d0;
    u8 padding24d4[0x1c];
    void* field24f0;
    u8 padding24f4[0x110];
    int textBuffer[0x100];
    int field2a04;
    u8 padding2a08[0x20];
    void* mode;
    void* handle;
    u8 field2a30;
    u8 padding2a31[0x8f];
    void* field2ac0;
};

static inline void readOnlineNames(FriendList* a, void* w, u8* z) {
    for (int index = 0; index < 4; ++index) {
        fn_800D2A30(w, index, z);
        fn_8006BCA8(a->friendNames[index], z);
    }
}

static inline const char* initMenuState(FriendList* a, unsigned char* b, int zero) {
    const char* names = lbl_14_data_0;
    a->offline = zero;
    a->mode = *(void**)b;
    a->field204 = *(void**)(b + 0x1c);
    a->field24f0 = *(void**)(b + 8);
    a->field2a30 = fn_8004E7EC(g_GameGlobal);
    a->field2ac0 = *(void**)(b + 0x2c);
    fn_800339F0(a->handle = fn_800334E4(0x2b, 2));

    if (fn_80033A78(a->handle, *(void**)(b + 0x20)) == 0) {
        fn_8003354C();
        a->handle = (void*)zero;
    }
    return names;
}

static inline void initBaseLayouts(FriendList* a, const char* names, unsigned char* b) {
    void* const resource = *(void**)(b + 4);
    gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);
    fn_14_14F0(a, (void*)&lbl_14_rodata_58, 0x21, resource, 0);

    const char* p = names + 0x28;
    if (a->mode)
        p = names + 0x10;
    lbl_14_data_320 = p;
    fn_14_14F0(a, &lbl_14_data_320, 1, resource, 0);
}

static inline void createMdls(FriendList* a, int j) {
    void* alloc;
    const MdlDesc* d;
    d = lbl_14_rodata_160;
    alloc = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);
    for (j = 0; j < 15; j++, d++) {
        int n = d->end - d->start;
        if (n <= 0)
            n = 1;
        for (int i = 0; i < n; i++) {
            a->scenes[d->start + i] = nw4r::g3d::ScnMdl::Construct(alloc, 0, d->type, a->objects[d->row + i]->m_sceneModel);
        }
    }
}

extern "C" void fn_14_3F8(FriendList* a, void* arg1) {
    unsigned char* b = (unsigned char*)arg1;
    int zero = 0;

    const char* names = initMenuState(a, b, zero);

    if (a->handle)
        fn_800344DC(a->handle, 0x40);

    if (!a->offline)
        fn_14_70C(a);

    if (!a->offline) {
        void* w = g_muWifiInterfaceTask;
        u8 x[12];
        u8 z[42];
        u8 y[42];

        a->friendCode = fn_800C9D44(w);
        a->field2300 = fn_800D26A8(w);
        a->profileId = fn_800D2C10(w);
        fn_800D2580(w, x);
        fn_8006BCA8(a->nickname, x);

        readOnlineNames(a, w, z);

        fn_800D2614(w, y);
        fn_8006BCA8(a->playerName, y);
    }

    if (a->handle)
        fn_14_964(a);

    a->field2a04 =
        fn_14_B14(a, a->textBuffer, 0x100, *(int*)(b + 0x24), *(int*)(b + 0x28));
    fn_14_10C0(a);
    fn_800B96E8(a->messageWindow, 0xf0);
    if (a->offline)
        fn_800B98DC(a->messageWindow, 0xf7);

    initBaseLayouts(a, names, b);

    createMdls(a, 0);

    fn_14_14F0(a, (void*)&lbl_14_rodata_1A0, 1, *(void**)(b + 0xc), 0);
    a->objects[82]->changeNodeAnimN(names + 0x40);
    fn_14_14F0(a, (void*)&lbl_14_rodata_1A8, 8, *(void**)(b + 0x10), 0x11);
    fn_14_1600(a, *(int*)(b + 0x14));
    a->field24d0 = *(int*)(b + 0x18);
    fn_14_1CF4(a);
}
