#include <types.h>
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_4118[];
extern void* g_GameGlobal;
void fn_27_241F34(void*);
void fn_800AAAD8(void*, int);
void fn_800AB2E8(void*, u32, int, float, float, float, float);
s32 randi__Fl(s32);
void* getInstance__16CameraControllerFv();
void* changeInput__16CameraControllerFQ216CameraController4Kind(void*, int);

void fn_27_254768(u8* self) {
    (void)0.0f;
    (void)1.0f;
    (void)0.928f;
    (void)0.001f;
    s32 var_r28;
    u8* p;
    u8* base;
    u32 k;
    u8 var_r30;
    f32 f31;
    s32 var_r30_2;
    s32 tt;
    s32 r27;
    s32 t;

    var_r30 = 0;
    fn_27_241F34(self);
    p = *(u8**)(self + 0x44);
    self[0x40] = 3;
    base = *(u8**)((u8*)g_GameGlobal + 0x18);
    for (k = 0; k < 4; ++k) {
        p = *(u8**)(self + 0x44);
        if (p[0x99 + k * 0x5c] != 3 && (base + p[0x9b + k * 0x5c] * 0x2ac)[0x33] == 0) {
            *(u32*)(self + 0x4c) = k;
            var_r30 = p[k * 0x5c + 0xa3];
            break;
        }
    }

    var_r28 = -1;
    for (u32 i = 0; i < 4; ++i) {
        if (i != *(u32*)(self + 0x4C) && (p = *(u8**)(self + 0x44), p[0x99 + i * 0x5c] != 3) && var_r30 == p[0xA3 + i * 0x5c]) {
            var_r28 = i;
            break;
        }
    }

    changeInput__16CameraControllerFQ216CameraController4Kind(getInstance__16CameraControllerFv(), 0xD);
    fn_800AAAD8(*(void**)((u8*)getInstance__16CameraControllerFv() + 0x80), 9);
    f31 = 2.0f;
    var_r30_2 = randi__Fl(0x19) - 10;
    tt = randi__Fl(0x1E) + 0x19;
    r27 = tt - tt * 2;
    *(f32*)(self + 0x9C) = 120.0f;
    p = *(u8**)(self + 0x44);
    *(f32*)(self + 0xA0) = 7.0f;
    t = *(u16*)(p + 0x1A);
    switch (t) {
    case 0x18:
    case 0x25:
    case 0x38:
        r27 = 0;
        var_r30_2 = 0;
        break;
    }
    fn_800AB2E8(*(void**)((u8*)getInstance__16CameraControllerFv() + 0x80), *(u32*)(self + 0x4C), var_r28,
                *(f32*)(self + 0x9C), 0.01745329238474369f * (f32)var_r30_2,
                0.01745329238474369f * (f32)r27, f31);
}
}
