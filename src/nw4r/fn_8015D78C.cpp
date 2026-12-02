#include <revolution/OS/OSMutex.h>
#pragma force_active on

extern "C" int fn_801D7AD8();
extern "C" void fn_801E0CC0();
extern "C" void fn_801D7928();

struct LockedCacheState {
    bool enabled;
    OSMutex mutex;
};

extern LockedCacheState lbl_8049ED70;

extern "C" void fn_8015D78C(void) {
    OSMutex* mutex = (OSMutex*)&lbl_8049ED70;
    ++(unsigned long&)mutex;
    (unsigned long&)mutex += 3;
    OSLockMutex(mutex);
    if (lbl_8049ED70.enabled) {
        while (fn_801D7AD8() != 0) {
            fn_801E0CC0();
        }
        fn_801D7928();
        lbl_8049ED70.enabled = false;
    }
    OSUnlockMutex(mutex);
}
