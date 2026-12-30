#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/snd/snd_Types.h>
#pragma force_active on

namespace {
struct InterruptLock {
    InterruptLock() : oldState(OSDisableInterrupts()) {}
    ~InterruptLock() { OSRestoreInterrupts(oldState); }

    BOOL oldState;
};
}

namespace {
struct InterruptState {
    BOOL oldState;

    void Restore() const { OSRestoreInterrupts(oldState); }
};

inline InterruptState DisableInterrupts() {
    InterruptState state;
    state.oldState = OSDisableInterrupts();
    return state;
}
}

extern "C" void fn_801CED50(void* self, s32 arg);
extern "C" s32 fn_801D1230(void* self);
extern "C" void fn_801D1760(void* base, s32 idx, s32 arg);
extern "C" void fn_801D17F4(void* base, s32 idx, s32 a, s32 b);
extern "C" void fn_801D1868(void* base, s32 idx, s32 a, s32 b);
extern "C" void fn_801D18DC(void* self, s32 x);
extern "C" void fn_801D19D8(void* self, s32 x);

#define S32(off) (*(s32*)(self + (off)))
#define U8(off) (*(u8*)(self + (off)))
#define PTR(off) (*(void**)(self + (off)))

extern "C" void fn_801CEB08(void* arg0) {
    u8* self = (u8*)arg0;
    s32 t;

    t = S32(0xF4) + 1;
    S32(0xF4) = t;
    if (t > S32(0xFC) && U8(0x81) != 0) {
        s32 c8 = S32(0xC8);
        S32(0xF4) = S32(0xF8);
        if (c8 < 0x7FFFFFFF) {
            S32(0xC8) = c8 + 1;
        }
        {
            s32 mul;
            s32 i;
            u8* e;
            mul = S32(0xEC) * S32(0xA0);
            InterruptState lock = DisableInterrupts();
            e = self;
            for (i = 0; i < S32(0x7C4); i++) {
                fn_801D17F4(PTR(0x7C0), i, *(s32*)(e + 0x7CC), 0);
                fn_801D1868(PTR(0x7C0), i, *(s32*)(e + 0x7CC), mul);
                e += 0x38;
            }
            fn_801D18DC(PTR(0x7C0), 1);
            lock.Restore();
        }
    }

    t = S32(0xF0) + 1;
    S32(0xF0) = t;
    if (t >= S32(0xEC)) {
        u8* e;
        s32 mul;
        s32 i;
        BOOL en;
        S32(0xF0) = 0;
        S32(0xEC) = S32(0xE0);
        mul = S32(0xEC) * S32(0xA0);
        en = OSDisableInterrupts();
        e = self;
        for (i = 0; i < S32(0x7C4); i++) {
            fn_801D17F4(PTR(0x7C0), i, *(s32*)(e + 0x7CC), 0);
            fn_801D1868(PTR(0x7C0), i, *(s32*)(e + 0x7CC), mul);
            e += 0x38;
        }
        fn_801D18DC(PTR(0x7C0), 1);
        OSRestoreInterrupts(en);
    }

    if (S32(0xF0) == S32(0xEC) - 1 && fn_801D1230(PTR(0x7C0)) == 0) {
        if (U8(0xC3) == 0 && U8(0xC4) != 0) {
            nw4r::snd::detail::AdpcmLoopParam params;
            s32 z;
            s32 i;
            u8* p;
            InterruptState lock = DisableInterrupts();
            p = self;
            i = 0;
            z = 0;
            for (; i < S32(0x7C4); i++) {
                params.loop_pred_scale = *(u16*)(p + 0x83C);
                params.loop_yn1 = z;
                params.loop_yn2 = z;
                fn_801D1760(PTR(0x7C0), i, (s32)&params);
                p += 2;
            }
            fn_801D19D8(PTR(0x7C0), 1);
            lock.Restore();
        }
        U8(0xC4) = 0;
        U8(0xC3) = 0;
    }

    if (S32(0xF4) == S32(0xFC) - 1) {
        fn_801CED50(self, S32(0xF0) + 1);
    }
}