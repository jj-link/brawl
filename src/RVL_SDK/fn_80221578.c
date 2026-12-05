#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on
extern u8* lbl_804F6810[];
extern void fn_8022053C(s32, u8**, u8, u8*, s32);

static inline void clear8(s32 i, u8* p)
{
    s32 j;
    p += i;
    for (j = 0; j < 8; j++) {
        p[j] = 0;
    }
}
static inline void clear(u8* p)
{
    s32 i;
    for (i = 0; i < 0x60; i += 8) {
        clear8(i, p);
    }
}
static inline void process(s32 arg0, u8** out, u8* arg1, u8* state)
{
    s16 high = arg1[2] << 8;
    s16 buttons = arg1[1];
    buttons |= (u16)high;
    *(u16*)*out = (u16)buttons & 0x9F1F;
    if (*(u32*)(state + 0x8B8) <= 2U) {
        (*out)[0x29] = 0;
    } else {
        *(s8*)((*out) + 0x29) = -4;
    }
    (*out)[0x28] = state[0x8C1];
    *(s32*)(state + 0x848) = (arg1[1] >> 7) & 1;
    *(s16*)((*out) + 2) = (s16)((s16)((s16)(arg1[3] << 2) & ~3) | ((arg1[1] >> 5) & 3)) - *(s16*)(state + 0x874);
    *(s16*)((*out) + 4) = (s16)((s16)((s16)(arg1[4] << 2) & ~3) | (s16)((arg1[2] >> 4) & 2)) - *(s16*)(state + 0x876);
    *(s16*)((*out) + 6) = (s16)((s16)((s16)(arg1[5] << 2) & ~3) | (s16)((arg1[2] >> 5) & 2)) - *(s16*)(state + 0x878);
    fn_8022053C(arg0, out, state[0x8CB], arg1 + 6, 12);
}
void fn_80221578(s32 arg0, u8* arg1)
{
    u8* state = lbl_804F6810[(u8)arg0];
    u8* out = state + 0xA0 + state[0x8C8] * 0x60;
    BOOL enabled;
    clear(out);
    process(arg0, &out, arg1, state);
    enabled = OSDisableInterrupts();
    state[0x8C8] = state[0x8C8] == 0;
    OSRestoreInterrupts(enabled);
}
