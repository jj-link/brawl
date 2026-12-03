#include <types.h>
#pragma force_active on

struct Context {
    char pad0[0x64];
    u8 flag;
    char pad65[0x4f];
    int b4;
    char padb8[0x38];
    u32 f0;
    u32 f4;
    char padf8[0x34];
    u8 byte12c;
    u8 byte12d;
    u8 byte12e;
    u8 byte12f;
};

struct Item {
    char pad0[0x34];
    f32 x34;
    f32 x38;
    f32 x3c;
    int x40;
    int x44;
    f32 x48;
    int x4c;
    int x50;
    int x54;
    int x58;
    f32 x5c;
    f32 x60;
    char pad64[4];
    f32 x68;
    f32 x6c;
};

extern "C" {
int randi__Fl(long);
f32 randf__Fv();
extern int lbl_20_data_44C[];
extern const f32 lbl_20_rodata_130[];
}

extern "C" void fn_20_8914(Context* self, Item* item) {
    f32 d0 = 0.0f, d1 = 50.0f, d2 = 1.0f, d3 = 0.001f, d4 = 1.5f, d5 = 1.1f, d6 = 2.5f, d7 = 2.0f, d8 = 0.4f, d9 = 0.04f, d10 = 0.016666668f, d11 = 25.0f, d12 = 90.0f, d13 = -100.0f, d14 = -130.0f;
    item->x4c = 2;
    if (item->x50 == 4) {
        item->x50 = randi__Fl(4);
    } else {
        if (self->flag) {
            if (self->b4) {
                item->x50 = randi__Fl(4);
            } else {
                int r = randi__Fl(7);
                if (r >= 5)
                    item->x50 = 4;
                else
                    item->x50 = r;
            }
        } else {
            item->x50 = randi__Fl(5);
            if (item->x50 == 4 && randi__Fl(10) < 3)
                item->x50 = randi__Fl(4);
        }
        item->x60 = 1.0f;
        if (item->x50 == 4 && randi__Fl(10) < 6)
            item->x60 = 2.5f;
    }
    item->x54 = randi__Fl(lbl_20_data_44C[item->x50]);
    if (item->x50 == 2 && item->x54 >= 3) {
        f32 t = 50.0f * randf__Fv();
        item->x68 = t - 25.0f;
        item->x6c = 0.0f;
    } else {
        item->x68 = 0.0f;
        item->x6c = 0.0f;
    }
    item->x58 = 0;
    item->x5c = 0.0f;
    item->x44 = 0;
    item->x48 = (f32)(self->f0 + randi__Fl(self->f4 - self->f0));
    switch (item->x50) {
    case 0: item->x40 = self->byte12d; break;
    case 1: item->x40 = self->byte12c; break;
    case 2: item->x40 = self->byte12e; break;
    case 3: item->x40 = self->byte12f; break;
    case 4: item->x40 = 0; break;
    default: item->x40 = self->byte12c; break;
    }
    item->x34 = 90.0f;
    item->x38 = -100.0f;
    item->x3c = -130.0f;
}
