#include <types.h>
#include <nw4r/snd/snd_StrmChannel.h>
#include <nw4r/snd/snd_WaveFile.h>
#include <nw4r/ut/ut_lock.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

#pragma inline_depth(8)

extern "C" char* fn_801CC2E4();
extern "C" int fn_801CF120(void*, unsigned int*, unsigned int*, int*);
extern "C" int fn_801D38D8(unsigned int);
extern "C" int fn_801B9260(unsigned int, int);
extern "C" void fn_801D0E70(void*, void*, unsigned int);
extern "C" void fn_801D19D8(void*, int);
extern "C" void fn_801CED50(void*, int);
extern "C" void fn_801D1120(void*);
extern "C" void fn_801D1210(void*, unsigned int);

struct IrqState {
    BOOL old;

    void Disable() { old = OSDisableInterrupts(); }
    void Restore() const { OSRestoreInterrupts(old); }
};

static inline IrqState DisableInterrupts() {
    IrqState result;
    result.old = OSDisableInterrupts();
    return result;
}

struct ScopedIrqState {
    ScopedIrqState() : old(OSDisableInterrupts()) {}
    void Restore() const { OSRestoreInterrupts(old); }
    BOOL old;
};

static inline void RestoreInterrupts(const IrqState& state) {
    OSRestoreInterrupts(state.old);
}

static inline void InitCounters(unsigned int& index, unsigned int& rem, int& count) {
    index = rem = count = 0;
}

using nw4r::snd::detail::ChannelParam;
using nw4r::snd::detail::StrmChannel;
using nw4r::snd::detail::WaveData;

extern "C" int fn_801CD6B8(void* arg) {
    char* self = (char*)arg;

    OSLockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
    if (*(u8*)(self + 0xbb) == 0) {
        OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
        return 0;
    }

    if (*(u8*)(self + 0xba) == 0) {
        int zero;
        unsigned int index;
        unsigned int rem;
        int count;
        zero = count = rem = index = 0;

        if (!fn_801CF120(self, &index, &rem, &count)) {
            OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
            return 0;
        }

        *(int*)(self + 0xc8) += count;

        WaveData config;
        config.sampleFormat = *(u8*)(self + 0x80);
        config.loopFlag = 1;
        config.numChannels = *(int*)(self + 0x7c4);
        config.sampleRate = *(u32*)(self + 0x84);
        config.loopStart = 0;
        config.loopEnd = fn_801B9260(
            *(int*)(self + 0xd4) * *(int*)(self + 0xec),
            fn_801D38D8(*(u8*)(self + 0x80)));

        ChannelParam* out = config.channelParam;
        char* in = self;
        char* values = self;
        for (int i = 0; i < *(int*)(self + 0x7c4);
             i++, in += 0x38, values += 2, out++) {
            out->dataAddr = ((StrmChannel*)(in + 0x7cc))->bufferAddress;
            out->adpcmInfo = ((StrmChannel*)(in + 0x7cc))->adpcmInfo;
            out->adpcmInfo.param.pred_scale = *(u8*)((StrmChannel*)(in + 0x7cc))->bufferAddress;
            out->adpcmInfo.param.yn1 = *(u16*)(values + 0x840);
            out->adpcmInfo.param.yn2 = *(u16*)(values + 0x844);
        }

        {
        IrqState lock = DisableInterrupts();
        if (*(void**)(self + 0x7c0)) {
            fn_801D0E70(*(void**)(self + 0x7c0), &config, rem);
            fn_801D19D8(*(void**)(self + 0x7c0), 1);

            if (index == *(unsigned int*)(self + 0x98) - 2)
                fn_801CED50(self, 1);
            else if (index == *(unsigned int*)(self + 0x98) - 1)
                fn_801CED50(self, 0);

            fn_801D1120(*(void**)(self + 0x7c0));

            {
            IrqState lock2 = DisableInterrupts();
            u8 flag = 0;
            if (*(u8*)(self + 0xbf))
                flag = 1;
            if (*(u8*)(self + 0xc1))
                flag = 1;

            if (flag != *(u8*)(self + 0xc0)) {
                if (*(void**)(self + 0x7c0))
                    fn_801D1210(*(void**)(self + 0x7c0), flag);
                *(u8*)(self + 0xc0) = flag;
            }
            OSRestoreInterrupts(lock2.old);
            }
        }

        *(u8*)(self + 0xba) = 1;
        OSRestoreInterrupts(lock.old);
        }
    }

    OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
    return 1;
}
