#include <types.h>
#pragma force_active on
extern "C" {
s32 fn_801AFB78(s32, void *, void **, s32, s32, s32, s32, s32, s32, s32);
s32 fn_80204E5C(void *, s32);
s32 fn_801ADEF8(void *arg0, s32 *arg1, void **arg2, s32 arg3) {
    u8 *base;
    u8 *obj;
    s32 n5c;
    s32 r30;
    s32 r29;
    s32 r28;
    s32 a3;
    void **a2;
    void *a0;
    s32 r24;
    s32 r23;
    s32 r22;
    s32 r8;
    s32 idx;
    s32 sizeA;
    s32 sizeB;
    s32 sizeC;
    s32 mask;
    s32 total;
    s32 temp;
    u8 *r9;
    u8 *r10;
    s32 ret;
    u8 flag;
    void *sp10;
    a0 = arg0;
    a2 = arg2;
    obj = (u8 *)*a2;
    if (obj == NULL) return 0;
    if (arg3 == 0) arg3 = 1;
    else if (arg3 > 0x10) arg3 = 0x10;
    a3 = arg3;
    ret = 0;
    base = obj + 0x40;
    n5c = *(s32 *)(obj + 0x5c);
    idx = *(s32 *)(base + *(s32 *)(obj + 0x64));
    r8 = a3 * ((n5c * 0x30 + 0x1f) & 0xFFFFFFE0);
    sizeA = idx * 0x30;
    sizeB = idx * 4;
    sizeC = n5c * 0x24;
    if (base[0x20] != 0) r30 = a3 * ((sizeC + 0x1f) & 0xFFFFFFE0);
    else r30 = 0;
    flag = obj[0x61];
    mask = -(s32)(flag != 0);
    r24 = r8 & mask;
    r29 = (sizeA + 0x15f) & 0xFFFFFFE0;
    r28 = (r29 + sizeB + 0x1f) & 0xFFFFFFE0;
    r23 = (r28 + r8 + 0x1f) & 0xFFFFFFE0;
    r22 = (r23 + r30 + 0x1f) & 0xFFFFFFE0;
    total = (r22 + r24 + 0x1f) & 0xFFFFFFE0;
    if (arg1 != NULL) *arg1 = total;
    if (a0 != 0) {
        temp = fn_80204E5C(a0, total);
        if (temp == 0) return 0;
        ret = temp;
        if (temp != 0) {
        if (r24 != 0) {
            r10 = (u8 *)temp;
            r10 += r22;
        } else {
            r10 = 0;
        }
        if (r30 != 0) {
            r9 = (u8 *)temp;
            r9 += r23;
        } else {
            r9 = 0;
        }
        sp10 = *a2;
        ret = fn_801AFB78(temp, a0, &sp10, temp + 0x140, temp + r29, temp + r28, (s32)r9, (s32)r10, a3, n5c);
        }
    }
    return ret;
}
}
