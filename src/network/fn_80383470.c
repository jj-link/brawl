#include <types.h>
#pragma force_active on

extern int closesocket(int);
extern void fn_8035A4FC(void*);
extern int fn_8035A590(void*);
extern void fn_8035C2D8(int, int);
extern void fn_8035E00C(void*);
extern void fn_80384D1C(int, int, long long, char*, int);

typedef struct {
    char b[16];
} K;

extern char lbl_804909B0[];
extern K lbl_80490BE8;
extern int lbl_8059FAF0;
extern char* lbl_8059FAF4;
extern void* lbl_805A10B4;
extern int lbl_805A10B8;
extern int lbl_805A10BC;
extern void* lbl_805A10C4;

static void xcode_buf(char* buf, int len) {
    char* pos = lbl_8059FAF4;
    int i;
    for (i = 0; i < len; i++) {
        buf[i] ^= *pos++;
        if (*pos == 0)
            pos = lbl_8059FAF4;
    }
}

void fn_80383470(void) {
    if (lbl_8059FAF0 != -1) {
        fn_8035C2D8(lbl_8059FAF0, 2);
        closesocket(lbl_8059FAF0);
    }

    lbl_8059FAF0 = -1;

    if (lbl_805A10C4 != 0) {
        int i;
        char* key;
        i = fn_8035A590(lbl_805A10C4);
        key = lbl_804909B0;
        for (i--; i >= 0; i--) {
            K k = lbl_80490BE8;
            lbl_8059FAF4 = key;
            xcode_buf(k.b, 15);
            fn_80384D1C(i, 0, 0, k.b, 0);
        }

        fn_8035A4FC(lbl_805A10C4);
        lbl_805A10C4 = 0;
    }

    if (lbl_805A10B4 != 0) {
        fn_8035E00C(lbl_805A10B4);
        lbl_805A10B4 = 0;
        lbl_805A10B8 = 0;
        lbl_805A10BC = 0;
    }
}
