#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef struct {
    u16 buttons;
    s16 a;
    s16 pad4;
    s16 b;
    s16 x, y, area;
    u8 flag, padf;
    s16 x2, y2, area2;
    u8 flag2;
    u8 pad17[0x11];
    u8 type;
    s8 err;
    s16 x0, y0, x1, y1;
    u16 angle;
    u8 size;
    u8 pad35;
    s16 x20, y20, x21, y21;
    u16 angle2;
    u8 size2;
    u8 rest[0x1f];
} Sample;

typedef struct {
    u8 pad0[0xa0];
    Sample samples[2];
    u8 pad160[0x6e8];
    int field848;
    u8 pad84c[0x28];
    s16 field874;
    u8 pad876[2];
    s16 field878;
    u8 pad87a[0x3e];
    u32 mode;
    u8 pad8bc[5];
    u8 type;
    u8 pad8c2[6];
    u8 active;
} State;

extern State *lbl_804F6810[];
extern u8 lbl_805A0C80[4], lbl_805A0C84[4];
extern const double lbl_805A39D0;
extern const float lbl_805A39D8;

#define FIXBYTE(v) ((s8)(v) == -1 ? 0 : (v))

void fn_80222D40(int index, u8 *p)
{
    State *s = lbl_804F6810[(u8)index];
    Sample *q = &s->samples[s->active];
    long i;
    BOOL enabled;
    u8 ready;

    if (!lbl_805A0C80[index] && !lbl_805A0C84[index]) {
        for (i = 0; i < 96; i += 8) {
            ((u8 *)q)[(u32)i + 0] = 0;
            ((u8 *)q)[(u32)i + 1] = 0;
            ((u8 *)q)[(u32)i + 2] = 0;
            ((u8 *)q)[(u32)i + 3] = 0;
            ((u8 *)q)[(u32)i + 4] = 0;
            ((u8 *)q)[(u32)i + 5] = 0;
            ((u8 *)q)[(u32)i + 6] = 0;
            ((u8 *)q)[(u32)i + 7] = 0;
        }
    }

    q->buttons = ((p[2] << 8) | p[1]) & 0x9f1f;
    if (s->mode == 0 || s->mode == 1 || s->mode == 9)
        q->err = 0;
    else
        q->err = -4;

    q->type = s->type;
    s->field848 = 0;
    { s16 x = p[3] << 2; s16 y = p[1] >> 6; q->a = (s16)((s16)(x & ~3) | (s16)(y & 2)) - s->field874; }
    q->b |= (s16)((s16)((s16)(p[2] << 3) & ~255) |
                  ((p[1] << 1) & 0xc0));
    { int a = p[4]; s16 b = p[6]; q->x = (s16)((s16)a | ((b << 4) & 0x300)); }
    { int a = p[5]; s16 b = p[6]; q->y = 0x2ff - (s16)((s16)a | ((b << 2) & 0x300)); }
    q->angle = ((s16)((p[11] << 8) & 0xff00) | p[12]) << 6;
    q->size = p[6] & 15;

    {
        s16 x1;
        int y1;
        int x1Scaled;
        int y0Scaled;
        u16 x0Scaled;
        int y1Raw;
        int y1Scaled;
        s16 area;
        area = (s16)(lbl_805A39D8 * ((float)(s8)q->size * (float)(s8)q->size));
        q->x0 = FIXBYTE(p[7]);
        q->y0 = FIXBYTE(p[8]);
        x1 = FIXBYTE(p[9]);
        q->x1 = x1;
        x1Scaled = x1 * 8;
        y1 = FIXBYTE(p[10]);
        q->x0 = *(s16 *)((u32)q + 0x2a) * 8;
        q->y0 = 0x2ff - (s16)(q->y0 * 8);
        q->x1 *= 8;
        q->y1 = 0x2ff - (s16)((s16)y1 * 8);
        q->area = (s16)(lbl_805A39D8 * ((float)(s8)q->size * (float)(s8)q->size));
    }
    if ((u16)q->area == 0 || q->x == 0x3ff || q->y == 0x2ff ||
        (int)q->size == 15) {
        q->x = 0;
        q->y = 0x2ff;
        q->area = 0;
        q->angle = 0;
        q->size = 0;
    }

    q->flag = 0;
    { int a = p[13]; s16 b = p[15]; q->x2 = (s16)((s16)a | ((b << 4) & 0x300)); }
    { int a = p[14]; s16 b = p[15]; q->y2 = 0x2ff - (s16)((s16)a | ((b << 2) & 0x300)); }
    q->angle2 = ((s16)((p[20] << 8) & 0xff00) | p[21]) << 6;
    {
        s8 size2;

        size2 = p[15] & 15;
        q->size2 = size2;
        q->x20 = FIXBYTE(p[16]);
        q->y20 = FIXBYTE(p[17]);
        q->x21 = FIXBYTE(p[18]);
        q->y21 = FIXBYTE(p[19]);
        q->x20 *= 8;
        q->y20 = 0x2ff - (s16)(q->y20 * 8);
        q->x21 *= 8;
        q->y21 = 0x2ff - (s16)(q->y21 * 8);
        q->area2 = (s16)(lbl_805A39D8 * ((float)size2 * (float)size2));
    }
    if ((u16)q->area2 == 0 || q->x2 == 0x3ff || q->y2 == 0x2ff ||
        (int)q->size2 == 15) {
        q->x2 = 0;
        q->y2 = 0x2ff;
        q->area2 = 0;
        q->angle2 = 0;
        q->size2 = 0;
    }

    q->flag2 = 1;
    ready = q->flag2;
    enabled = OSDisableInterrupts();
    lbl_805A0C80[index] = ready;
    if (ready && lbl_805A0C84[index]) {
        q->b -= s->field878;
        s->active = (s->active == 0);
        lbl_805A0C84[index] = 0;
        lbl_805A0C80[index] = 0;
    }
    OSRestoreInterrupts(enabled);
}
