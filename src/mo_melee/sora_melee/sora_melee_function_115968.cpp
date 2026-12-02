#include <types.h>
#pragma force_active on

extern "C" {

void fn_27_11F274(void* slot, u8 arg1, u32 arg2, u32 arg3);
void fn_27_11D32C(void* slot, u32 arg1, u32 arg2, u32 arg3);
u32 fn_27_12D1A8(void* obj);
void fn_27_12D228(void* obj, s32 arg);

}

class EntryArray {
public:
    virtual void vf0();
    virtual void** get(s32 idx);
    virtual void vf2();
    virtual s32 getCount();
};

class EntryManager {
public:
    char pad[8];
    EntryArray arr;
    s32 count() { return arr.getCount(); }
    char*& at(s32 i) { return *(char**)arr.get(i); }
};

class SlotManager {
public:
    char* slots;
};

extern "C" EntryManager* g_ftEntryManager;
extern "C" SlotManager* g_ftSlotManager;

static inline void* getObj(char* self) { return *(void**)(self + *(u8*)(self + 0xA) * 8 + 0x34); }
static inline char* getSlotP(s32 i) { return g_ftSlotManager->slots + i * 0x4d4; }
extern "C" s32 fn_27_115968(char* self, s32 arg1) {
    if (!(*(u8*)(self + 0xE) & 0x20)) {
        void* r27 = getObj(self);
        if (r27 != 0 && fn_27_12D1A8(r27) == 1) {
            s32 count = g_ftEntryManager->count();
            s32 i = 0;
            while (i < count) {
                fn_27_11F274(g_ftSlotManager->slots + *(s32*)(g_ftEntryManager->at(i) + 0x18) * 0x4d4, 0xFF, 0x1000, 0);
                i++;
            }
            fn_27_12D228(r27, arg1);
            char* slot = g_ftSlotManager->slots + *(s32*)(self + 0x18) * 0x4d4;
            u8 flags = *(u8*)(self + 0xE);
            if (flags & 1) {
                fn_27_11D32C(slot, 3, 0x1000, 0);
            } else if (flags & 2) {
                fn_27_11D32C(slot, 0, 0x1000, 0);
            } else {
                fn_27_11D32C(slot, *(u8*)(self + 0xA), 0x1000, 0);
            }
            *(u8*)(self + 0x10) = 1;
            return 1;
        }
    }
    return 0;
}
