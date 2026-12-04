#include <types.h>
#include <string.h>
#pragma force_active on

extern int fn_80334F74(const signed char *, int, signed char *, unsigned int);
extern u8 fn_80336698(int, char *, char *, char *);

u8 fn_803367E4(int a, signed char *b, int *c)
{
    char buf[256];
    u8 ok;
    int r;

    ok = fn_80336698(a, 0, 0, buf);
    if (ok == 0) {
        *c = -1;
    } else {
        *c = fn_80334F74((signed char *)buf, strlen(buf), 0, 0);
        if (b != 0) {
            r = *c;
            if (r == -1) {
                if (r == -1) goto done;
            } else {
                fn_80334F74((signed char *)buf, strlen(buf), b, r);
            }
        }
    }
done:
    return ok;
}
