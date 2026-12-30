#include <types.h>
#pragma force_active on
#pragma fp_contract on
#pragma opt_lifetimes off
struct Vec { float x, y, z, w; };
struct Owner { char pad[0x44]; float (*pairs)[2]; };
struct Table { char pad[0x34]; int* objs; };
struct Arg { int pad; void* owner; float x, y, z, w; };
extern "C" {
extern int lbl_80487A68[];
extern const float lbl_805A4270, lbl_805A4274, lbl_805A427C, lbl_805A4280, lbl_805A428C;
f32 fn_802820A4(f32, f32);
void fn_802887A8(void*, void*, int, void*);
void fn_80288AAC(void*, void*, void*);
void fn_802951A0(int, void*, void*);
}

static inline f32 calcAngle(int axis, char *base) {
    int a = axis + 1;
    axis += 2;
    a = lbl_80487A68[a];
    int b = lbl_80487A68[axis];
    char *second = base + b * 16;
    char *first = base + a * 16;
    f32 secondY = *(f32 *)(second + 0x84);
    f32 y = *(f32 *)(first + 0x54);
    f32 cross = *(f32 *)(second + 0x88) * *(f32 *)(first + 0x58) +
                (*(f32 *)(second + 0x80) * *(f32 *)(first + 0x50) +
                 secondY * y);
    f32 self = *(f32 *)(first + 0x88) * *(f32 *)(first + 0x58) +
               (*(f32 *)(first + 0x80) * *(f32 *)(first + 0x50) +
                *(f32 *)(first + 0x84) * y);
    return fn_802820A4(-cross, -self);
}

extern "C" void fn_802DD0C8(void*, int** p, Vec** data, Table* tbl, char* base, Owner* owner, void** a7) {
    float (*pairs)[2] = owner->pairs;
    ++*p;
    Vec* v = *data;
    int k = **p;
    ++*data;
    float prev = v->y;
    float turns = v->z;
    int obj = tbl->objs[(int)v->x];
    unsigned long address = (unsigned long)base;
    address += k * 16;
    char* e = (char*)(address + 0x50);
    float angle;
    float& value = angle;
    value = lbl_805A427C + calcAngle(k, base);
    float d = angle - prev;
    if (d < lbl_805A428C) turns += lbl_805A4274;
    else if (d > lbl_805A427C) turns -= lbl_805A4274;
    prev = angle;
    angle += lbl_805A4280 * turns;
    v->y = prev;
    v->z = turns;
    v->w = lbl_805A4270;
    if (obj) {
        Arg ctxa;
        char result[0x18];
        ctxa.x = lbl_805A4270;
        ctxa.y = lbl_805A4270;
        fn_802887A8(e, owner, *(int*)a7, &ctxa);
        ctxa.owner = owner;
        float* pair = pairs[*(int*)(base + 0xB8)];
        ctxa.x = pair[0];
        ctxa.y = pair[1];
        ctxa.z = lbl_805A4270;
        ctxa.w = -angle;
        fn_802951A0(obj, &ctxa, result);
        fn_80288AAC(result, owner, a7);
    }
    (*(int*)(base + 0xB8))++;
}
