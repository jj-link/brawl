#include <types.h>
#pragma force_active on

typedef struct {
    u8 i;
    u8 j;
    u8 s[256];
} State;

static inline u8 next(State *state, const u8 *in) {
    u8 t;
    u8 *a;
    u8 *b;
    u8 i = state->i;
    u8 j = state->j;
    u8 c = *in;
    i++;
    state->i = i;
    state->j = j + state->s[i];
    a = &state->s[state->i];
    b = &state->s[state->j];
    t = *a;
    *a = *b;
    *b = t;
    return c ^ state->s[(u8)(state->s[state->i] + state->s[state->j])];
}

void fn_80361680(State *state, const u8 *in, u8 *out, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        *out++ = next(state, in++);
    }
}
