#include <types.h>
#pragma force_active on

typedef struct {
    u8 x;
    u8 y;
    u8 state[256];
} RC4Ctx;

void fn_8036133C(RC4Ctx* ctx, u8* key, s32 key_len) {
    u8 t;
    s32 i;
    u8 j = 0;
    u8 k = 0;

    if (key == 0 || key_len == 0) return;

    ctx->x = 0;
    ctx->y = 0;
    for (i = 0; i < 256; i++) {
        ctx->state[i] = i;
    }
    for (i = 0; i < 256; i++) {
        j = (u8)(key[k] + ctx->state[i] + j);
        t = ctx->state[i];
        ctx->state[i] = ctx->state[j];
        ctx->state[j] = t;
        k = (k + 1) % key_len;
    }
}
