#include <nw4r/snd/snd_AxManager.h>
#pragma force_active on

using nw4r::snd::detail::AxManager;

struct AxManagerState {
    int outputMode;
    void* zeroBuffer;
    AxManager::CallbackListNodeList callbacks;
    AXOutCallback nextCallback;
};

extern "C" {
extern signed char lbl_805A0560;
extern AxManagerState lbl_804C1B8C;
extern char lbl_804C1B80[0xC];
void* fn_801B785C(char*, int);
void* fn_801B72E0(void*);
void* __register_global_object(void*, void*, void*);
}

static inline AxManagerState* get() {
    if (lbl_805A0560 == 0) {
        fn_801B72E0(&lbl_804C1B8C);
        __register_global_object(&lbl_804C1B8C, (void*)fn_801B785C, lbl_804C1B80);
        lbl_805A0560 = 1;
    }
    return &lbl_804C1B8C;
}

extern "C" void fn_801B8034() {
    AxManager::CallbackListNodeList::Iterator it = get()->callbacks.GetBeginIter();
    while (it != get()->callbacks.GetEndIter()) {
        (it++)->callback();
    }

    if (get()->nextCallback) {
        AxManagerState* manager = get();
        manager->nextCallback();
    }
}
