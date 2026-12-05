#include <types.h>
#pragma force_active on

extern void fn_80267C28(void);
extern void fn_80267F8C(void);
extern void fn_80268134(void);
extern void fn_80268354(void);
extern void fn_80268500(void);
extern void fn_80268734(void);
extern void fn_802688FC(void);
extern void fn_80268A84(void);
extern void fn_80268C38(void);
extern void fn_80268DA4(void);
extern void fn_80268F44(void);
extern void fn_8026905C(void);

typedef struct {
    char pad0[0x30];
    u16 width;
    u16 height;
    char pad34[0x14];
    u32 w;
    u32 h;
} Info;

typedef struct {
    char pad0[0x17e8];
    u8 mode;
    char pad17e9[0x2f];
    void (*f)(void);
    void (*g)(void);
    char pad1820[8];
    u8 *p0;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    char pad1838[4];
    u8 *p4;
    u8 *p5;
    u8 buf[0x184];
    u8 stride;
    char pad19c9;
    u16 size;
    u8 flag;
    char pad19cd[3];
    Info *info;
} Obj;

s32 fn_80267980(Obj *o) {
    u8 *buffer = o->buf;
    u8 *base = *(u8 **)&buffer;
    Info *info = o->info;
    u8 *p;
    u8 *q;
    u8 *r;

    switch (o->mode) {
    case 0:
        o->f = fn_80267C28;
        o->g = fn_80267F8C;
        o->p0 = base + 4;
        o->p1 = o->p0 + o->stride;
        o->p2 = o->p1 + o->stride;
        o->p3 = o->p2 + o->stride;
        o->p4 = base + 0x104;
        o->p5 = base + 0x144;
        o->size = 0x20;
        o->flag = 0;
        break;
    case 1:
        o->f = fn_80268134;
        o->g = fn_80268354;
        o->p0 = base + 4;
        o->p1 = o->p0 + o->stride;
        o->p4 = base + 0x84;
        o->p5 = base + 0xc4;
        o->size = 0x10;
        o->flag = 0;
        break;
    case 2:
        o->f = fn_80268500;
        o->g = fn_80268734;
        o->p0 = base + 4;
        o->p1 = o->p0 + o->stride;
        o->p2 = o->p0 + o->stride * 16;
        o->p3 = o->p2 + o->stride;
        o->p4 = base + 0x104;
        o->p5 = base + 0x144;
        o->size = 0x10;
        o->flag = 0;
        break;
    case 3:
        o->f = fn_802688FC;
        o->g = fn_80268A84;
        o->p0 = base + 4;
        o->p1 = o->p0 + o->stride * 8;
        o->p4 = base + 0x84;
        o->p5 = base + 0xc4;
        o->size = 8;
        o->flag = 0;
        break;
    case 4:
        o->f = fn_80268C38;
        o->g = fn_80268DA4;
        o->p0 = base + 4;
        o->p4 = base + 0x44;
        o->p5 = base + 0x84;
        o->size = 8;
        o->flag = 0;
        break;
    case 5:
        o->f = fn_80268F44;
        o->g = fn_8026905C;
        o->p0 = base + 4;
        o->size = 8;
        o->flag = 0;
        break;
    default:
        return -0x70;
    }

    {
        u16 width = info->width;
        u16 height = info->height;
        info->w = (width / 4) + (width % 4 != 0);
        info->h = (height % 4 != 0);
        info->w *= 4;
        info->h = ((height / 4) + info->h) * 4;
    }
    return 0;
}
