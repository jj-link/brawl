#include <types.h>
#pragma force_active on

typedef struct Obj {
    int pad0;
    void *list;
    char pad8[4];
    u8 type;
    u8 subtype;
    char padE[2];
    u16 size;
} Obj;

typedef struct Entry {
    int a;
    void *p;
    s16 b;
    s16 value;
} Entry;

extern "C" {
extern Entry lbl_8040ECD8[];
s32 fn_8027C904(void *arg);
void *fn_8027CC1C(const Obj *arg);
s32 fn_8027CC24(const Obj *arg);
}

extern "C" s32 fn_8027CA38(const Obj *obj) {
    int type = obj->type;
    s32 mult;
    s32 ret;

    switch (type) {
    case 0x13:
        type = obj->subtype;
        break;
    }

    ret = -1;
    switch (type) {
    case 0:
    case 19:
    case 23:
    case 30:
    default:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 20:
    case 21:
    case 22:
    case 26:
    case 27:
    case 28:
    case 29:
        mult = fn_8027CC24(obj) ? fn_8027CC24(obj) : 1;
        return mult * lbl_8040ECD8[type].b;
    case 24:
        mult = fn_8027CC24(obj) ? fn_8027CC24(obj) : 1;
        return (s32)(mult * obj->size) / 8;
    case 25:
        mult = fn_8027CC24(obj) ? fn_8027CC24(obj) : 1;
        ret = mult * fn_8027C904(fn_8027CC1C(obj));
        break;
    }
    return ret;
}
