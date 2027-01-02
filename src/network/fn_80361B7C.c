#include <types.h>
#pragma force_active on

extern u32 lbl_80415D40[4];

struct Sha1Ctx {
    u32 h[5];
    u32 countLo;
    u32 countHi;
    s16 index;
    u8 buffer[0x40];
    u8 pad[2];
    s32 field_60;
    s32 field_64;
};

#define ROTL(x, n) __rlwinm((x), (n), 0, 31)
#define F_CH(b, c, d) (((b) & (c)) | ((d) & ~(b)))
#define F_PAR(b, c, d) (((b) ^ (c)) ^ (d))
#define F_MAJ(b, c, d) (((c) & (d)) | ((b) & ((c) | (d))))

static inline u32 round_sum(u32 k, u32 w, u32 a, u32 e, u32 logic)
{
    return (k + w) + (ROTL(a, 5) + (e + logic));
}

#define STEP(f, k, a, b, c, d, e, w) round_sum((k), (w), (a), (e), f(b, c, d))
#define STEP_MAJ(f, k, a, b, c, d, e, w) (((k) + (w)) + (ROTL(a, 5) + ((e) + f(b, c, d))))

static inline u32 parity_sum(u32 k, u32 w, u32 a, u32 e, u32 logic)
{
    return ROTL(a, 5) + ((w + e) + (k + logic));
}

#define STEP_PAR(k, a, b, c, d, e, w) parity_sum((k), (w), (a), (e), F_PAR(b, c, d))

#define FIVE(f, k, first) \
    u32 rb, ra, x, y, z, rx, ry; \
    x = first(k, a, b, c, d, e, w[0]); \
    rb = ROTL(b, 30); \
    y = STEP(f, k, x, a, rb, c, d, w[1]); \
    ra = ROTL(a, 30); \
    rx = ROTL(x, 30); \
    z = STEP(f, k, y, x, ra, rb, c, w[2]); \
    ry = ROTL(y, 30); \
    b = STEP(f, k, z, y, rx, ra, rb, w[3]); \
    a = STEP(f, k, b, z, ry, rx, ra, w[4]); \
    c = ROTL(z, 30); \
    d = ry; \
    e = rx;

#define FIVE_LAST(f, k, first) \
        u32 ra, x, y, z, rx, ry; \
        x = ROTL(a, 5) + ((w[0] + e) + (k + F_PAR(b, c, d))); \
        b = ROTL(b, 30); \
        y = (k + w[1]) + (ROTL(x, 5) + (d + f(a, b, c))); \
        ra = ROTL(a, 30); \
        rx = ROTL(x, 30); \
        z = (k + w[2]) + (ROTL(y, 5) + (c + f(x, ra, b))); \
        ry = ROTL(y, 30); \
        b = STEP(f, k, z, y, rx, ra, b, w[3]); \
        a = STEP(f, k, b, z, ry, rx, ra, w[4]); \
        c = ROTL(z, 30); \
        d = ry; \
        e = rx;

#define FIRST_CH(k, a, b, c, d, e, w) STEP(F_CH, k, a, b, c, d, e, w)
#define FIRST_MAJ(k, a, b, c, d, e, w) STEP_MAJ(F_MAJ, k, a, b, c, d, e, w)

#define FIVE_SECOND(f, k, first) \
        u32 ra, x, y, z, rx, ry; \
        x = first(k, a, b, c, d, e, w[0]); \
        phase_x = ROTL(b, 30); \
        y = STEP(f, k, x, a, phase_x, c, d, w[1]); \
        ra = ROTL(a, 30); \
        rx = ROTL(x, 30); \
        z = STEP(f, k, y, x, ra, phase_x, c, w[2]); \
        ry = ROTL(y, 30); \
        b = STEP(f, k, z, y, rx, ra, phase_x, w[3]); \
        a = STEP(f, k, b, z, ry, rx, ra, w[4]); \
        c = ROTL(z, 30); \
        d = ry; \
        e = rx;

#define FIVE_MAJ(k) \
    u32 x, y, z, rx, ry; \
    x = FIRST_MAJ(k, a, b, c, d, e, w[0]); \
    b = ROTL(b, 30); \
    y = STEP(F_MAJ, k, x, a, b, c, d, w[1]); \
    phase_z = ROTL(a, 30); \
    rx = ROTL(x, 30); \
    z = STEP_MAJ(F_MAJ, k, y, x, phase_z, b, c, w[2]); \
    ry = ROTL(y, 30); \
    b = STEP(F_MAJ, k, z, y, rx, phase_z, b, w[3]); \
    a = STEP(F_MAJ, k, b, z, ry, rx, phase_z, w[4]); \
    c = ROTL(z, 30); \
    d = ry; \
    e = rx;

static inline void prepare(struct Sha1Ctx *ctx, u32 *W)
{
    int i;

    for (i = 0; i < 16; i++) {
        W[i] = (u32)ctx->buffer[i * 4] << 24;
        W[i] |= (u32)ctx->buffer[i * 4 + 1] << 16;
        W[i] |= (u32)ctx->buffer[i * 4 + 2] << 8;
        W[i] |= ctx->buffer[i * 4 + 3];
    }

    for (i = 16; i < 80; i++) {
        W[i] = ROTL((W[i - 16] ^ W[i - 14]) ^ (W[i - 3] ^ W[i - 8]), 1);
    }
}

static inline void compress(struct Sha1Ctx *ctx, u32 *w, u32 k3, u32 k2,
                            u32 k1, u32 k0, u32 a, u32 c, u32 *start)
{
    u32 b, e, d;
    u32 phase_x, phase_y, phase_z;
    int i;

    a = ctx->h[0];
    b = ctx->h[1];
    c = ctx->h[2];
    d = ctx->h[3];
    e = ctx->h[4];

    for (i = 4; i != 0; i--) {
        FIVE(F_CH, k0, FIRST_CH)
        w += 5;
    }

    {
    u32 *w = &start[20];
    for (i = 4; i != 0; i--) {
        FIVE_SECOND(F_PAR, k1, STEP_PAR)
        w += 5;
    }
    }

    {
    u32 *w = &start[40];
    for (i = 4; i != 0; i--) {
        FIVE_MAJ(k2)
        w += 5;
    }
    }

    for (i = 60; i < 80; i += 5) {
        u32 *w = &start[i];
        FIVE_LAST(F_PAR, k3, STEP_PAR)
    }

    ctx->h[0] += a;
    ctx->h[1] += b;
    ctx->h[2] += c;
    ctx->h[3] += d;
    ctx->h[4] += e;
    ctx->index = 0;
}

void fn_80361B7C(struct Sha1Ctx *ctx)
{
    u32 W[80];
    const u32 *kp = lbl_80415D40;
    u32 k3;
    u32 k2;
    u32 k1;
    u32 k0;

    k0 = *kp++;
    k1 = *kp++;
    k2 = *kp++;
    k3 = *kp;

    prepare(ctx, W);
    compress(ctx, W, k3, k2, k1, k0, ctx->h[0], ctx->h[2], W);
}
