#include <gf/gf_task.h>
#include <ut/ut_list.h>
#include <gm/gm_global.h>
#include <snd/snd_system.h>
#include <string.h>
#include <types.h>
#include <new>
#pragma force_active on

#pragma use_simple_stdpnew on

struct TTask;

extern "C" {
extern char lbl_8045AF88[];
extern char lbl_8045B3B0[];
extern char lbl_8045B500[];
extern char lbl_8045B4B8[];
extern char lbl_8045C4BC[];
extern char lbl_8045B5BC[];
extern char lbl_8059E33C[7];

TTask* fn_800B08A8(int);
void fn_8002F4B4(int, void*, void**);
void fn_800FABEC(void*);
void fn_800FAC58(u8*, const char*, int, int);
}

extern utList lbl_8049E550;
struct ResourceName {
    char s[129];
};
inline void appendSuffix(char* destination, bool wide) {
    strcat(destination, wide ? lbl_8045B5BC : lbl_8059E33C);
}

inline void initResource(char* p) {
    utList* l = &lbl_8049E550;
    char* loaderVtable = lbl_8045B500;
    char* n = p + 4;
    *(int*)p = 0;
    *(void**)(p + 12) = 0;
    *(int*)n = 0;
    *(int*)(n + 4) = 0;
    l->addTail((utListNode*)n);
    *(void**)(n + 8) = l;
    *(void**)(n + 12) = loaderVtable;
    *(void**)(p + 0x30) = lbl_8045C4BC;
    *(void**)(p + 0x10) = lbl_8045C4BC + 8;
    char* m = p + 0x14;
    *(int*)(m + 8) = 0;
    *(int*)m = 0;
    *(int*)(m + 4) = 0;
    l->addTail((utListNode*)m);
    *(void**)(m + 8) = l;
    *(void**)(m + 12) = lbl_8045B4B8;
    *(int*)(m + 16) = 0;
    *(u8*)(m + 20) = 0;
    *(u8*)(p + 0x2c) = 0;
    l->removeExist((utListNode*)m);
    *(void**)(p + 0x1c) = 0;
}
namespace {
struct ArchiveReset {
    void* archive;
    const char* path;
    ArchiveReset(void* a, const char* p) : archive(a), path(p) {}
    ~ArchiveReset() { fn_800FABEC(archive); }
};
}

#define W(o) (*(int*)(self + (o)))
#define B(o) (*(u8*)(self + (o)))
#define P(o) (*(void**)(self + (o)))

extern "C" void* fn_800ED474(char* self) {
    char* d = lbl_8045AF88;
    utList* list = &lbl_8049E550;
    new (self) gfTask(d + 0x164, gfTask::Category_Info, 14, 6, true);
    W(0x40) = 0;
    P(0x3c) = lbl_8045B3B0;
    W(0x44) = 0;
    W(0x48) = 0;
    W(0x4c) = 0;
    initResource(self + 0x19c);
    initResource(self + 0x1d0);
    W(0x20c) = 0;
    W(0x204) = 0;
    W(0x208) = 0;
    char* vt3 = lbl_8045B4B8;
    char* n1c = self + 0x204;
    list->addTail((utListNode*)n1c);
    *(void**)(n1c + 8) = list;
    *(void**)(n1c + 12) = vt3;
    *(int*)(n1c + 16) = 0;
    *(u8*)(n1c + 20) = 0;
    B(0x244) = 0;
    B(0x245) = 0;
    W(0x248) = 0;
    W(0x254) = 0;

    char* result = (char*)g_GameGlobal->m_resultInfo;
    int isSingle = *(int*)(result + 0x1370) == 0xffff;
    B(0x250) = isSingle;
    B(0x244) = *(u8*)(result + 0x136c);
    W(0x22c) = *(int*)(result + 0x260);
    W(0x230) = 0;
    if (!isSingle) {
        W(0x234) = *(int*)(result + 0x264) * 100;
        W(0x238) = *(int*)(result + 0x268) * 100;
    } else {
        int value = *(int*)(result + 0x264) * 100;
        W(0x238) = 0;
        W(0x234) = value;
    }
    W(0x23c) = W(0x234) / 10;
    W(0x240) = W(0x238) / 10;
    for (int i = 0; i < 2; ++i) {
        int player = (u8)g_GameGlobal->m_modeMelee->m_playersInitData[i].m_controllerNo - 1;
        if (player < 0) {
            ((int*)(self + 0x50))[i] = -1;
        } else {
            ((int*)(self + 0x50))[i] = player;
        }
    }
    u32 old = *(u32*)(result + 0x25c);
    *(u32*)(result + 0x25c) = old + *(u32*)(result + 0x258);
    W(0x220) = (int)(*(u32*)(result + 0x25c) / 10 - old / 10);
    W(0x224) = *(int*)(result + 0x25c);
    W(0x228) = *(int*)(result + 0x258);
    W(0x24c) = *(int*)(result + 0x26c);

    char* obj = (char*)fn_800B08A8(0x2a);
    P(0x190) = obj;
    *(void**)(obj + 0x40) = self + 0x5c;
    *(int*)(obj + 0x44) = 0x4b;
    W(0x21c) = 0;
    {
        char* q = self;
        int idx = 0;
        for (int i = 0; i < 3; i++) {
            void** entries = (void**)(q + 0x5c);
            entries[0] = 0;
            entries[1] = 0;
            entries[2] = 0;
            entries[3] = 0;
            entries[4] = 0;
            entries[5] = 0;
            entries[6] = 0;
            entries[7] = 0;
            entries[8] = 0;
            entries[9] = 0;
            entries[10] = 0;
            entries[11] = 0;
            entries[12] = 0;
            entries[13] = 0;
            entries[14] = 0;
            entries[15] = 0;
            entries[16] = 0;
            entries[17] = 0;
            entries[18] = 0;
            entries[19] = 0;
            entries[20] = 0;
            entries[21] = 0;
            entries[22] = 0;
            entries[23] = 0;
            idx += 24;
            q += 0x60;
        }
        void** remaining = (void**)(self + idx * 4 + 0x5c);
        remaining[0] = 0;
        remaining[1] = 0;
        remaining[2] = 0;
    }
    W(0x188) = 0;
    W(0x18c) = 0;
    fn_8002F4B4(0x2a, self + 0x258, &P(0x254));
    W(0x278) = -1;

    ResourceName resourceName;
    ResourceName baseName;
    baseName.s[0] = 0;
    strcat(baseName.s, d + 0x178);
    resourceName = baseName;
    appendSuffix(resourceName.s, g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen);
    fn_800FABEC(self + 0x1e4);
    W(0x1d0) = 0;
    B(0x1fc) = 0;
    fn_800FAC58((u8*)self + 0x1e4, resourceName.s, 0x2a, 0);
    const char* path = &d[0x19c];
    const char* const& archivePath = path;
    fn_800FABEC(self + 0x1b0);
    path = archivePath;
    W(0x19c) = 0;
    B(0x1c8) = 0;
    fn_800FAC58((u8*)self + 0x1b0, path, 0x2a, 0);
    fn_800FAC58((u8*)self + 0x204, d + 0x1bc, 0x2a, 0);
    W(0x58) = g_sndSystem->loadSoundGroup((SndGroupID)0xd5, 0x1a, true);
    return self;
}
