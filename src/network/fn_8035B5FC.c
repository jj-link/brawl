#include <internal/mem.h>
#pragma force_active on

#define MD5_INPUT unsigned char

struct MD5State {
    unsigned int state[4];
    unsigned int count[2];
};

#define MD5_F(x, y, z) (((x) & (y)) | (~(x) & (z)))
#define MD5_G(x, y, z) (((x) & (z)) | ((y) & ~(z)))
#define MD5_H(x, y, z) ((x) ^ (y) ^ (z))
#define MD5_I(x, y, z) ((y) ^ ((x) | ~(z)))
#define MD5_ROTL(x, n) (((x) << (n)) | ((x) >> (32 - (n))))

#define MD5_STEP(f, a, b, c, d, x, s, ac) \
    { (a) += f((b), (c), (d)) + (x) + (ac); \
      (a) = MD5_ROTL((a), (s)); \
      (a) += (b); }

static inline void Decode(unsigned int *, MD5_INPUT *, unsigned int);

void fn_8035B5FC(struct MD5State *ctx, MD5_INPUT *block)
{
    unsigned int *state = ctx->state;
    unsigned int a = state[0];
    unsigned int b = state[1];
    unsigned int c = state[2];
    unsigned int d = state[3];
    unsigned int x[16];

    Decode(x, block, 64);

    MD5_STEP(MD5_F, a, b, c, d, x[0], 7, 0xd76aa478u);
    MD5_STEP(MD5_F, d, a, b, c, x[1], 12, 0xe8c7b756u);
    MD5_STEP(MD5_F, c, d, a, b, x[2], 17, 0x242070dbu);
    MD5_STEP(MD5_F, b, c, d, a, x[3], 22, 0xc1bdceeeu);
    MD5_STEP(MD5_F, a, b, c, d, x[4], 7, 0xf57c0fafu);
    MD5_STEP(MD5_F, d, a, b, c, x[5], 12, 0x4787c62au);
    MD5_STEP(MD5_F, c, d, a, b, x[6], 17, 0xa8304613u);
    MD5_STEP(MD5_F, b, c, d, a, x[7], 22, 0xfd469501u);
    MD5_STEP(MD5_F, a, b, c, d, x[8], 7, 0x698098d8u);
    MD5_STEP(MD5_F, d, a, b, c, x[9], 12, 0x8b44f7afu);
    MD5_STEP(MD5_F, c, d, a, b, x[10], 17, 0xffff5bb1u);
    MD5_STEP(MD5_F, b, c, d, a, x[11], 22, 0x895cd7beu);
    MD5_STEP(MD5_F, a, b, c, d, x[12], 7, 0x6b901122u);
    MD5_STEP(MD5_F, d, a, b, c, x[13], 12, 0xfd987193u);
    MD5_STEP(MD5_F, c, d, a, b, x[14], 17, 0xa679438eu);
    MD5_STEP(MD5_F, b, c, d, a, x[15], 22, 0x49b40821u);

    MD5_STEP(MD5_G, a, b, c, d, x[1], 5, 0xf61e2562u);
    MD5_STEP(MD5_G, d, a, b, c, x[6], 9, 0xc040b340u);
    MD5_STEP(MD5_G, c, d, a, b, x[11], 14, 0x265e5a51u);
    MD5_STEP(MD5_G, b, c, d, a, x[0], 20, 0xe9b6c7aau);
    MD5_STEP(MD5_G, a, b, c, d, x[5], 5, 0xd62f105du);
    MD5_STEP(MD5_G, d, a, b, c, x[10], 9, 0x02441453u);
    MD5_STEP(MD5_G, c, d, a, b, x[15], 14, 0xd8a1e681u);
    MD5_STEP(MD5_G, b, c, d, a, x[4], 20, 0xe7d3fbc8u);
    MD5_STEP(MD5_G, a, b, c, d, x[9], 5, 0x21e1cde6u);
    MD5_STEP(MD5_G, d, a, b, c, x[14], 9, 0xc33707d6u);
    MD5_STEP(MD5_G, c, d, a, b, x[3], 14, 0xf4d50d87u);
    MD5_STEP(MD5_G, b, c, d, a, x[8], 20, 0x455a14edu);
    MD5_STEP(MD5_G, a, b, c, d, x[13], 5, 0xa9e3e905u);
    MD5_STEP(MD5_G, d, a, b, c, x[2], 9, 0xfcefa3f8u);
    MD5_STEP(MD5_G, c, d, a, b, x[7], 14, 0x676f02d9u);
    MD5_STEP(MD5_G, b, c, d, a, x[12], 20, 0x8d2a4c8au);

    MD5_STEP(MD5_H, a, b, c, d, x[5], 4, 0xfffa3942u);
    MD5_STEP(MD5_H, d, a, b, c, x[8], 11, 0x8771f681u);
    MD5_STEP(MD5_H, c, d, a, b, x[11], 16, 0x6d9d6122u);
    MD5_STEP(MD5_H, b, c, d, a, x[14], 23, 0xfde5380cu);
    MD5_STEP(MD5_H, a, b, c, d, x[1], 4, 0xa4beea44u);
    MD5_STEP(MD5_H, d, a, b, c, x[4], 11, 0x4bdecfa9u);
    MD5_STEP(MD5_H, c, d, a, b, x[7], 16, 0xf6bb4b60u);
    MD5_STEP(MD5_H, b, c, d, a, x[10], 23, 0xbebfbc70u);
    MD5_STEP(MD5_H, a, b, c, d, x[13], 4, 0x289b7ec6u);
    MD5_STEP(MD5_H, d, a, b, c, x[0], 11, 0xeaa127fau);
    MD5_STEP(MD5_H, c, d, a, b, x[3], 16, 0xd4ef3085u);
    MD5_STEP(MD5_H, b, c, d, a, x[6], 23, 0x04881d05u);
    MD5_STEP(MD5_H, a, b, c, d, x[9], 4, 0xd9d4d039u);
    MD5_STEP(MD5_H, d, a, b, c, x[12], 11, 0xe6db99e5u);
    MD5_STEP(MD5_H, c, d, a, b, x[15], 16, 0x1fa27cf8u);
    MD5_STEP(MD5_H, b, c, d, a, x[2], 23, 0xc4ac5665u);

    MD5_STEP(MD5_I, a, b, c, d, x[0], 6, 0xf4292244u);
    MD5_STEP(MD5_I, d, a, b, c, x[7], 10, 0x432aff97u);
    MD5_STEP(MD5_I, c, d, a, b, x[14], 15, 0xab9423a7u);
    MD5_STEP(MD5_I, b, c, d, a, x[5], 21, 0xfc93a039u);
    MD5_STEP(MD5_I, a, b, c, d, x[12], 6, 0x655b59c3u);
    MD5_STEP(MD5_I, d, a, b, c, x[3], 10, 0x8f0ccc92u);
    MD5_STEP(MD5_I, c, d, a, b, x[10], 15, 0xffeff47du);
    MD5_STEP(MD5_I, b, c, d, a, x[1], 21, 0x85845dd1u);
    MD5_STEP(MD5_I, a, b, c, d, x[8], 6, 0x6fa87e4fu);
    MD5_STEP(MD5_I, d, a, b, c, x[15], 10, 0xfe2ce6e0u);
    MD5_STEP(MD5_I, c, d, a, b, x[6], 15, 0xa3014314u);
    MD5_STEP(MD5_I, b, c, d, a, x[13], 21, 0x4e0811a1u);
    MD5_STEP(MD5_I, a, b, c, d, x[4], 6, 0xf7537e82u);
    MD5_STEP(MD5_I, d, a, b, c, x[11], 10, 0xbd3af235u);
    MD5_STEP(MD5_I, c, d, a, b, x[2], 15, 0x2ad7d2bbu);
    MD5_STEP(MD5_I, b, c, d, a, x[9], 21, 0xeb86d391u);

    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;

    memset(x, 0, sizeof(x));
}

static inline void Decode(unsigned int *out, MD5_INPUT *in, unsigned int len)
{
    unsigned int i, j;

    for (i = 0, j = 0; j < len; i++, j += 4) {
        out[i] = (unsigned int)in[j] | ((unsigned int)in[j + 1] << 8) |
                 ((unsigned int)in[j + 2] << 16) | ((unsigned int)in[j + 3] << 24);
    }
}
