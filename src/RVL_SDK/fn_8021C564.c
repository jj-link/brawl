#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef struct State {
    u8 pad0[0x160];
    u8 head;
    u8 tail;
    u8 pad162[6];
    s32 capacity;
    u8 pad16c[0x750];
    s32 status;
    u8 pad8c0;
    u8 field8c1;
    u8 pad8c2;
    u8 field8c3;
    u8 pad8c4[9];
    u8 field8cd;
    u8 pad8ce;
    u8 field8cf;
} State;

extern State *lbl_804F6810[];
extern u32 fn_8022BB68(void);
extern u16 fn_8022E238(char);
extern int fn_8022E294(s8);
extern u8 fn_8022E2F0(void);

static inline s8 GetCount(State *st)
{
    BOOL e = OSDisableInterrupts();
    s8 n = st->tail - st->head;
    if (n < 0)
        n += st->capacity;
    OSRestoreInterrupts(e);
    return n;
}

static inline void Func1(s32 index)
{
    State *other = lbl_804F6810[index];
    BOOL e = OSDisableInterrupts();
    s32 status = other->status;
    u8 value = other->field8c3;
    OSRestoreInterrupts(e);
    if (status != -1)
        fn_8022E238((s8)value);
}

static inline int Func2(s32 index)
{
    State *other = lbl_804F6810[index];
    BOOL e = OSDisableInterrupts();
    s32 status = other->status;
    u8 value = other->field8c3;
    OSRestoreInterrupts(e);
    if (status == -1)
        return 0;
    return fn_8022E294((s8)value);
}

s32 fn_8021C564(s32 index)
{
    BOOL enabled;
    State *state;
    u8 a;
    u8 b;
    u32 c;
    s8 count;
    int result;
    u8 flag;
    u8 limit;

    state = lbl_804F6810[index];
    enabled = OSDisableInterrupts();
    a = state->field8cd;
    b = state->field8c1;
    c = fn_8022BB68();
    count = GetCount(state);
    Func1(index);
    result = Func2(index);
    flag = state->field8cf;
    limit = fn_8022E2F0();
    OSRestoreInterrupts(enabled);

    if (a != 0 || (u16)result > 3 ||
        (u8)c == 10 ||
        (u8)c >= (limit * 2 & 0x1FE) + 2 ||
        b == 255 || count >= 21 || flag >= 1)
        return 1;
    return 0;
}
