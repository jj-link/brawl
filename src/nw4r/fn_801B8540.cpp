#include <types.h>
#include <string.h>
#include <nw4r/snd/snd_AxManager.h>
#pragma force_active on

extern "C" void fn_801B72E0(void*);
extern "C" void fn_801B785C(void*, int);
extern "C" void __register_global_object(void*, void*, void*);

extern "C" u8 lbl_804C1B80[];
extern "C" u8 lbl_804C1B8C[];
extern "C" u8 lbl_805A0560;
extern "C" f32 lbl_805A3454;

using nw4r::snd::FxBase;
using nw4r::snd::OutputMode;
using nw4r::snd::SAMPLE_FORMAT_PCM_S32;
using nw4r::snd::detail::AxManager;
using nw4r::snd::AuxBus;
using nw4r::snd::FxBaseList;
using nw4r::ut::LinkListNode;

class FxBufferCallback : public FxBase {
public:
    virtual void UpdateBuffer(int channels, void** buffers, u32 size,
                              nw4r::snd::SampleFormat format, f32 sampleRate,
                              OutputMode mode);
};

static inline u8* getInstance() {
    if ((s8)lbl_805A0560 == 0) {
        fn_801B72E0(lbl_804C1B8C);
        __register_global_object(lbl_804C1B8C, (void*)fn_801B785C, lbl_804C1B80);
        lbl_805A0560 = 1;
    }
    return lbl_804C1B8C;
}

extern "C" void fn_801B8540(void** input, int index) {
    u8* list;
    u8* slot;
    void* buffers[4];
    int count;
    int i;
    u8* base = getInstance();

    if (*(int*)base == 2) {
        count = 4;
        buffers[0] = input[0];
        buffers[1] = input[1];
        buffers[2] = input[2];
        buffers[3] = input[3];
    } else {
        count = 3;
        buffers[0] = input[0];
        buffers[1] = input[1];
        buffers[2] = input[2];
    }

    if ((getInstance() + index)[0xf0] != 0) {
        (getInstance() + index)[0xf0]--;
        i = 0;
        slot = (u8*)buffers;
        for (; i < count; slot += 4, i++) {
            memset(*(void**)slot, 0, 0x180);
        }
        return;
    }

    list = (u8*)&((AxManager*)getInstance())->GetEffectList((AuxBus)index) - 0xb4;
    if (((FxBaseList*)(list + 0xb4))->IsEmpty()) {
        for (int j = 0; j < count; j++) {
            memset(buffers[j], 0, 0x180);
        }
        return;
    }

    getInstance();
    for (index = *(int*)(list + 0xb8);
         (getInstance(), (void**)index != ((void**)(list + 0xb8)));
         index = *(int*)index) {
        OutputMode mode = *(OutputMode*)getInstance();
        FxBufferCallback* fx = (FxBufferCallback*)((char*)index - 4);
        fx->UpdateBuffer(count, buffers, 0x180, SAMPLE_FORMAT_PCM_S32,
                         lbl_805A3454, mode);
    }
}
