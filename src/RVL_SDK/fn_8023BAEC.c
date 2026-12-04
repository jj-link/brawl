#include <types.h>
#include <string.h>
#pragma force_active on

extern char lbl_80529CF8[];

typedef struct {
    u8 b[16];
} Buf;

void fn_8023BAEC(u8 *arg0) {
    Buf buf;
    void (*temp_r12)(u8 *);
    int j;
    u8 *q, *s;
    u8 temp_r4;
    u8 *p;
    u8 temp_r6, temp_r7, temp_r8, temp_r9, temp_r10, temp_r11;

    temp_r12 = *(void (**)(u8 *))(lbl_80529CF8 + 0x570);
    if (temp_r12 != 0) {
        p = arg0 + 2;
        temp_r4 = 0;
        while (temp_r4 < arg0[1]) {
            temp_r11 = p[0];
            temp_r4++;
            temp_r10 = p[1];
            temp_r9 = p[2];
            temp_r8 = p[3];
            temp_r7 = p[4];
            temp_r6 = p[5];
            q = buf.b + 16;
            s = p + 6;
            for (j = 0; j < 16; j++)
                *--q = *s++;
            p[0] = temp_r6;
            p[1] = temp_r7;
            p[2] = temp_r8;
            p[3] = temp_r9;
            p[4] = temp_r10;
            p[5] = temp_r11;
            p[6] = buf.b[0];
            p[7] = buf.b[1];
            p[8] = buf.b[2];
            p[9] = buf.b[3];
            p[10] = buf.b[4];
            p[11] = buf.b[5];
            p[12] = buf.b[6];
            p[13] = buf.b[7];
            p[14] = buf.b[8];
            p[15] = buf.b[9];
            p[16] = buf.b[10];
            p[17] = buf.b[11];
            p[18] = buf.b[12];
            p[19] = buf.b[13];
            p[20] = buf.b[14];
            p[21] = buf.b[15];
            p += 22;
        }
        temp_r12(arg0);
    }
}
