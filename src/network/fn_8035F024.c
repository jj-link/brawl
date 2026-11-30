#pragma force_active on
typedef unsigned int U32;
typedef unsigned long long U64;
extern U32 lbl_805349A8[38];
extern U32 fn_8035D770(void);

#define STOP() \
    if (lbl_805349A8[19] == 1U) { \
        U32 now = fn_8035D770() - lbl_805349A8[16]; \
        lbl_805349A8[17] += now; \
        lbl_805349A8[19] = 0; \
    }

int fn_8035F024(U32 * __restrict a, U32 na, U32 * __restrict b, U32 nb, U32 * __restrict out, U32 *outn)
{
    U32 *p, *q, *r;
    U64 borrow = 0;
    U32 n = (na < nb) ? na : nb;
    U32 i;
    U32 *t;
    i = 0;
    t = lbl_805349A8;
    if (t[19] == 0) {
        t[18]++;
        t[16] = fn_8035D770();
        t[19] = 1;
    }
    p = a; q = b; r = out;
    for (; i < n; i++) {
        U64 d = (U64)*q - *p - borrow;
        *r = (U32)d;
        borrow = d >> 63;
        p++; q++; r++;
    }
    q = b + i; r = out + i;
    for (; i < nb; i++) {
        U64 d = (U64)*q - borrow;
        *r = (U32)d;
        borrow = d >> 63;
        q++; r++;
    }
    if (borrow != 0) {
        STOP();
        return 0;
    }
    for (; i < na; i++) {
        if (a[i] != 0) {
            STOP();
            return 0;
        }
    }
    *outn = nb;
    STOP();
    return 1;
}
