#include <types.h>

#include <internal/rand.h>
#pragma force_active on
extern unsigned int fn_8035D728(void);
extern void fn_803F8C5C(int seed);

static inline int inline_fn(int arg0, int arg1)
{
    return arg0 < arg1;
}

static inline unsigned int update_state(unsigned int state, int i, unsigned char a, unsigned char b)
{
    return ((a & 1) ^ (state ^ ((i ^ b) & 1))) ^ (0x4F > a ? 1 : 0) ^ (b < a ? 1 : 0);
}

unsigned char *fn_803733BC(unsigned char *p)
{
    unsigned char *q;
    unsigned char a;
    unsigned char b;
    int i;
    unsigned int state;
    fn_803F8C5C(fn_8035D728());
    p[0] = (rand() % 93) + 33;
    state = 0;
    for (i = 1; i < 32; i++) {
        q = p + i;
        a = p[0];
        b = q[-1];
        state = update_state(state, i, a, b);
        *q = (rand() % 93) + 33;
        if (((state != 0) && (!((*q) & 1))) || ((state == 0) && (((*q) & 1) == 1))) {
            p[i]++;
        }
    }
    return p;
}
