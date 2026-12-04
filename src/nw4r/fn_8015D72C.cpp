#include <revolution/OS/OSMutex.h>
#pragma force_active on

extern "C" void fn_801D78F0();

struct LockedCacheState {
    bool enabled;
    OSMutex mutex;
};

extern LockedCacheState lbl_8049ED70;

extern "C" void fn_8015D72C(void) {
    OSMutex* mutex = (OSMutex*)&lbl_8049ED70;
    ++(unsigned long&)mutex;
    (unsigned long&)mutex += 3;
    OSLockMutex(mutex);
    if (!lbl_8049ED70.enabled) {
        fn_801D78F0();
        lbl_8049ED70.enabled = true;
    }
    OSUnlockMutex(mutex);
}
