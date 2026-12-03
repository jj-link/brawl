#include <string.h>
#pragma force_active on

typedef struct Obj Obj;

struct Obj {
    char pad[0x490];
    void (*callback)(Obj *, const char *, unsigned int, unsigned short,
                     unsigned long long, const char *, void *);
    void *context;
};

extern unsigned int fn_803A7AF4(unsigned int);

static inline int findNul(const signed char *q, int len) {
    int i = 0;
    for (; i < len; i++, q++) {
        if (*q == 0)
            return i + 1;
    }
    return -1;
}

int fn_8038C338(Obj *argself, unsigned char *argp, int arglen) {
        int n;
    const char *name;
    int i;
    int len;
    unsigned char *p;
    Obj *self;
    unsigned int a;
    unsigned short b;
    unsigned long long c;
    unsigned int zero;
    unsigned int flag;
    unsigned int cnt;

    self = argself;
    p = argp;
    len = arglen;
    if (len < 2)
        return 4;

    flag = (argself = (Obj *)p)->pad[0] & 0xFF;
    cnt = ((Obj *)argself)->pad[1] & 0xFF;
    p += 2;
    len -= 2;
    zero = 0;

    for (i = 0; i < (int)cnt; i++) {
        name = (const char *)p;
        n = findNul((const signed char *)p, len);
        if (n == -1)
            return 4;

        len -= n;
        p += n;
        if (len < 11)
            return 4;

        memcpy(&a, p, 4);
        memcpy(&b, p + 4, 2);
        memcpy(&c, p + 6, 4);
        c = fn_803A7AF4(((unsigned int *)&c)[1]);
        len -= 10;
        p += 10;

        n = findNul((const signed char *)p, len);
        if (n == -1)
            return 4;

        self->callback(self, name, a, b, c, (const char *)p, self->context);
        p += n;
        len -= n;
    }

    if (flag != 0)
        self->callback(self, 0, 0, 0, 0, 0, self->context);
    return 0;
}
