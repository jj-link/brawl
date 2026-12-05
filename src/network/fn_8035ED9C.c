#include <types.h>
#include <string.h>
#pragma force_active on
extern s32 fn_8035D770();
extern u32 lbl_805349A8[];

static inline void add_words(u32 *a, u32 *b, u32 *out, u32 n, u64 *carry) {
    for (; n > 0; n--) {
        *carry += (u64)*a++;
        *carry += (u64)*b++;
        *out++ = (u32)*carry;
        *carry >>= 32;
    }
}

static inline void add_words3(u32 *a, u32 *b, u32 *out, u32 n, u64 *carry, u32 *cnt) {
    for (; *cnt < n; (*cnt)++) {
        *carry += (u64)*a++;
        *carry += (u64)*b++;
        *out++ = (u32)*carry;
        *carry >>= 32;
    }
}

static inline u32 add_words4(u32 *a, u32 *b, u32 *out, u32 n, u64 *carry) {
    u32 i;
    for (i = 0; i < n; i++) {
        *carry += (u64)*a++;
        *carry += (u64)*b++;
        *out++ = (u32)*carry;
        *carry >>= 32;
    }
    return i;
}

s32 fn_8035ED9C(u32 *a, u32 an, u32 *b, u32 bn, u32 *dst, u32 *outCount, u32 max) {
    u32 count = 0;
    u64 carry = 0;
    u32 n;
    u32 *src;
    u32 *p;
    u32 *q;
    u32 *q2 = dst;
    u32 t;
    u32 d;
    if (lbl_805349A8[15] == 0) {
        t = lbl_805349A8[14];
        lbl_805349A8[14] = t + 1;
        lbl_805349A8[12] = fn_8035D770(t);
        lbl_805349A8[15] = 1;
    }
    if (max < an || max < bn) return 0;
    if (an < bn) {
        n = an;
        src = b;
    } else {
        n = bn;
        bn = an;
        src = a;
    }
    add_words3(a, b, dst, n, &carry, &count);
    p = src + count;
    q = dst + count;
    while (carry != 0ULL && count < bn) {
        u32 v = *p++;
        count++;
        carry += (u64)v;
        *q++ = (u32)carry;
        carry >>= 32;
    }
    if (carry) {
        if (max <= count) return 0;
        dst[count] = (u32)carry;
        carry = 0;
        count++;
    }
    if (count < bn) {
        if (dst + count != src + count)
            memcpy(dst + count, src + count, (bn - count) * 4);
        count = bn;
    }
    *outCount = count;
    if (lbl_805349A8[15] == 1) {
        d = fn_8035D770() - lbl_805349A8[12];
        lbl_805349A8[13] += d;
        lbl_805349A8[15] = 0;
    }
    if (carry != 0ULL) return 0;
    return 1;
}
