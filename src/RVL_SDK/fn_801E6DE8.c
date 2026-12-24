#include <types.h>
#include <revolution/OS/OSAlarm.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/SI/SIBios.h>

#pragma force_active on

typedef struct SIPacket {
    s32 chan;
    void *outAddr;
    u32 outSize;
    void *inAddr;
    u32 inSize;
    SICallback callback;
    s64 fire;
} SIPacket;

typedef struct {
    SIPacket packet[SI_MAX_CHAN];
    s64 xferTime[SI_MAX_CHAN];
    s64 typeTime[SI_MAX_CHAN];
    OSAlarm alarm[SI_MAX_CHAN];
} SIState;

typedef union {
    void *ptr;
    u32 address;
} SIAddress;

static inline u32 SIAddressOf(void *ptr)
{
    SIAddress value;
    value.ptr = ptr;
    return value.address;
}

static inline void *SIAddOffset(u32 address, u32 offset)
{
    SIAddress value;
    value.address = address + offset;
    return value.ptr;
}

extern s32 lbl_80474E98[];
extern SIState lbl_804DE330;

extern s64 fn_801E1B54(void);
extern BOOL fn_801E689C(s32, void *, u32, void *, u32, SICallback);
extern void fn_801D68F8(OSAlarm *, s64, OSAlarmHandler);
extern void fn_801E6D5C(OSAlarm *, OSContext *);

BOOL fn_801E6DE8(s32 chan, void *outAddr, u32 outSize, void *inAddr, u32 inSize,
                 SICallback callback, u32 waitHi, u32 waitLo)
{
    s64 start;
    SIState *state;
    BOOL enabled;
    SIPacket *packet;
    s64 wait;

    state = &lbl_804DE330;
    {
        u32 offset = SIAddressOf((void *)(chan * sizeof(SIPacket)));
        u32 base = SIAddressOf((void *)(SIAddressOf(state->xferTime) - sizeof(state->packet)));
        packet = (SIPacket *)(base + offset);
    }
    enabled = OSDisableInterrupts();
    if (packet->chan != SI_CHAN_NONE || lbl_80474E98[0] == chan) {
        OSRestoreInterrupts(enabled);
        return FALSE;
    }

    start = fn_801E1B54();
    if ((waitLo | waitHi) == 0) {
        waitLo = (u32)start;
        waitHi = (u64)start >> 32;
    } else {
        s64 fireTime = (((s64)waitHi << 32) | waitLo) + *(s64 *)(SIAddressOf(state->xferTime) + SIAddressOf((void *)(chan * sizeof(s64))));
        waitHi = (u64)fireTime >> 32;
        waitLo = (u32)fireTime;
    }
    wait = ((s64)waitHi << 32) | waitLo;

    if (start < wait) {
        fn_801D68F8((OSAlarm *)(SIAddressOf(state->alarm) + SIAddressOf((void *)(chan * sizeof(OSAlarm)))), wait - start, fn_801E6D5C);
    } else if (fn_801E689C(chan, outAddr, outSize, inAddr, inSize, callback)) {
        OSRestoreInterrupts(enabled);
        return TRUE;
    }

    packet->chan = chan;
    packet->outAddr = outAddr;
    packet->outSize = outSize;
    packet->inAddr = inAddr;
    packet->inSize = inSize;
    packet->callback = callback;
    packet->fire = wait;
    OSRestoreInterrupts(enabled);
    return TRUE;
}
