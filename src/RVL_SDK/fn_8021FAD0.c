#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

#include <string.h>
#include <types.h>

typedef void (*StateCallback)(int, int);
typedef void (*StateStep)(void);

typedef struct State {
    u8 pad0[0xA0];
    u8 buffers[2][0x60];
    u8 pad160[0x5EC - 0x160];
    u8 obj5EC[0x838 - 0x5EC];
    int f838;
    int f83C;
    int f840;
    int f844;
    int f848;
    u8 f84C;
    signed char f84D;
    u8 f84E;
    u8 f84F;
    void *f850;
    u8 pad854[0x89C - 0x854];
    StateCallback cb89C;
    StateCallback cb8A0;
    u8 pad8A4[0x8B8 - 0x8A4];
    unsigned int f8B8;
    u8 pad8BC[0x8C0 - 0x8BC];
    u8 f8C0;
    u8 f8C1;
    u8 f8C2;
    u8 pad8C3[0x8C8 - 0x8C3];
    u8 index;
    u8 pad8C9[0x8DC - 0x8C9];
    int f8DC;
    u8 pad8E0[0x911 - 0x8E0];
    u8 f911;
    u8 pad912[0x934 - 0x912];
    u8 f934[0x98D - 0x934];
    u8 f98D;
    u8 f98E;
} State;

extern u8 lbl_8047C920[];
extern State *lbl_804F6810[];
extern u8 lbl_805A0C88;
extern void fn_8022550C(void *, ...);
extern void fn_8021E41C();
extern void fn_8021DC5C(void *, unsigned int, u8, StateStep);
extern void fn_8021DE7C(void *, int, unsigned int, StateStep);
extern void fn_8021E1E8(void *, void *, int, unsigned int, StateStep);
extern void fn_8021E47C(void);

void fn_8021FAD0(int arg0, u8 *arg1)
{
    u8 *base;
    State *state;
    int enabled;
    int oldFlag;
    u8 *buf;
    State *s;
    StateCallback cb;
    int i;
    unsigned int level;

    base = lbl_8047C920;
    fn_8022550C(base + 0x408);
    enabled = OSDisableInterrupts();
    state = lbl_804F6810[(u8)arg0];
    if (state->f8DC == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    buf = state->buffers[state->index];
    for (i = 0; i < 0x60; i++) {
        buf[i] = 0;
    }
    oldFlag = state->f840;
    *(u16 *)buf = (arg1[1] | (arg1[2] << 8)) & 0x9F1F;
    {
        union {
            unsigned int value;
            struct { signed int flag : 31; unsigned int rest : 1; } bits;
        } packed;
        packed.value = (arg1[1] & 0x80) >> 6;
        state->f848 = packed.bits.flag;
    }
    state->f838 = (arg1[3] >> 3) & 1;
    state->f83C = (arg1[3] >> 2) & 1;
    state->f840 = (arg1[3] >> 1) & 1;
    state->f844 = arg1[3] & 1;
    state->f84D = (arg1[3] >> 4) & 0xF;
    state->f84E = 0;
    state->f84F = arg1[5] & 0xF0;
    level = arg1[6];
    if (level >= 0x55) {
        state->f84C = 4;
    } else if (level >= 0x44) {
        state->f84C = 3;
    } else if (level >= 0x33) {
        state->f84C = 2;
    } else if (level >= 3) {
        state->f84C = 1;
    } else {
        state->f84C = 0;
    }
    if (state->f840 != 0) {
        if (oldFlag == 0) {
            fn_8022550C(base + 0x41C);
            *(&lbl_805A0C88 + arg0) = 0;
            s = lbl_804F6810[arg0 & 0xFF];
            cb = state->cb8A0;
            fn_8021E41C(s->obj5EC);
            fn_8021DC5C(s->obj5EC, s->f8B8, s->f98E, fn_8021E47C);
            s->f98D = 1;
            fn_8021DE7C(s->obj5EC, 0x55, 0x04A400F0, fn_8021E47C);
            fn_8021DE7C(s->obj5EC, 0, 0x04A400FB, fn_8021E47C);
            fn_8021E1E8(s->obj5EC, s->f934, 6, 0x04A400FA, fn_8021E47C);
            state->f911 = 0;
            state->f8C1 = 0xFF;
            state->f8C2 = 0;
            if (cb != NULL) {
                cb(arg0, 0xFF);
            }
        } else {
            fn_8022550C(base + 0x434);
        }
    } else {
        state->f8C1 = 0;
        state->f8C2 = 0;
        fn_8021E41C(state->obj5EC);
        fn_8021DC5C(state->obj5EC, state->f8B8, state->f98E, 0);
        if (oldFlag != 0) {
            cb = state->cb8A0;
            if (cb != NULL) {
                cb(arg0, 0);
            }
        } else {
            fn_8022550C(base + 0x44C);
        }
    }
    if (state->f850 != NULL) {
        memcpy(state->f850, &state->f838, 0x18);
        state->f850 = NULL;
    }
    cb = state->cb89C;
    if (cb != NULL && state->f8C0 != 0) {
        cb(arg0, 0);
        state->cb89C = NULL;
    }
    *(signed char *)(buf + 0x29) = -2;
    buf[0x28] = state->f8C1;
    state->f8C0 = 0;
    state->index = state->index == 0;
    OSRestoreInterrupts(enabled);
}
