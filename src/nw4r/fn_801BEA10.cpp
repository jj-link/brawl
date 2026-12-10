#include <types.h>
#include <nw4r/ut/ut_LinkList.h>
#include <nw4r/snd/snd_DisposeCallback.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

using namespace nw4r;
using namespace nw4r::snd::detail;

struct globalObj {
    void* m_0;
    void* m_4;
    void* m_8;
};

struct MyNode {
    MyNode* next;
    MyNode* prev;
};

extern "C" {

extern void* __register_global_object(void*, void*, void*);
extern char* fn_801CC2E4(void);
extern void fn_801BE844(void);
extern struct globalObj lbl_804C1CE8;
extern struct globalObj lbl_804C1CF4;
extern signed char lbl_805A0588;

}

#define INIT_INSTANCE() \
    if (!lbl_805A0588) { \
        void* p; \
        lbl_804C1CF4.m_4 = 0; \
        lbl_804C1CF4.m_8 = 0; \
        lbl_804C1CF4.m_0 = 0; \
        p = &lbl_804C1CF4.m_4; \
        ((MyNode*)p)->next = (MyNode*)p; \
        ((MyNode*)p)->prev = (MyNode*)p; \
        __register_global_object((void*)&lbl_804C1CF4, (void*)fn_801BE844, (void*)&lbl_804C1CE8); \
        lbl_805A0588 = 1; \
    }

static inline globalObj* GetInstanceG(void) {
    char lock[4];
    *(BOOL*)lock = OSDisableInterrupts();
    INIT_INSTANCE();
    OSRestoreInterrupts(*(BOOL*)lock);
    return &lbl_804C1CF4;
}

static inline globalObj* GetInstanceM(void) {
    char lock[4];
    char rb[4];
    *(BOOL*)lock = OSDisableInterrupts();
    INIT_INSTANCE();
    /*M*/
    *(globalObj**)rb = &lbl_804C1CF4;
    OSRestoreInterrupts(*(BOOL*)lock);
    /*ME*/
    return *(globalObj**)rb;
}

static inline globalObj* GetInstanceP(char* rb) {
    char lock[4];
    *(BOOL*)lock = OSDisableInterrupts();
    INIT_INSTANCE();
    *(globalObj**)rb = &lbl_804C1CF4;
    OSRestoreInterrupts(*(BOOL*)lock);
    return *(globalObj**)rb;
}

#define LISTOF(x) (*reinterpret_cast<DisposeCallbackList*>(x))

extern "C" void fn_801BEA10(void* self, void* mem, u32 size) {
    const void* start = mem;
    const void* end = static_cast<const u8*>(mem) + size;

    OSLockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
    /*B*/
    DisposeCallbackList::Iterator itr = LISTOF(GetInstanceG()).GetBeginIter();
    while (itr != LISTOF(GetInstanceM()).GetEndIter()) {
        (itr++)->InvalidateWaveData(start, end);
    }
    /*E*/
    OSUnlockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
}
