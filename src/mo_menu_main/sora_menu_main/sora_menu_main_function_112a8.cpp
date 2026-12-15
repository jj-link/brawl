#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on
#pragma readonly_strings on

extern "C" {
extern const unsigned char lbl_2_rodata_408[];
extern char lbl_2_data_17B0[];

void fn_800B7184(void*, const char*, u32, void*);
void fn_800B6E08(void*, const nw4r::math::VEC3*);
void fn_800B6838(void*, const nw4r::math::VEC3*);
void fn_801AAFF0(void*, int);
void fn_801AB014(void*, int);
}

struct Positions {
    nw4r::math::_VEC3 v[8];
};

extern "C" void fn_2_112A8(void* arg0) {
    float pool;
    double bias;
    pool = 9.0f;
    pool = 19.0f;
    pool = 10.0f;
    pool = 1.0f;
    pool = -1.0f;
    pool = 0.0f;
    pool = 2.0f;
    pool = 3.0f;
    pool = 4.0f;
    pool = 30.0f;
    pool = 39.0f;
    bias = 4503601774854144.0;
    pool = (f32)8.407790785948902e-45;
    pool = (f32)1.401298464324817e-45;
    pool = (f32)2.802596928649634e-45;
    pool = (f32)9.80908925027372e-45;
    pool = (f32)5.605193857299268e-45;
    pool = (f32)7.006492321624085e-45;
    bias = 4503599627370496;
    bias = 2.848095207317892e-306;
    bias = 1.4915708100061986e-14;
    const char* data =
        "\x00\x00\x00\x00\x3e\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x3e\xcc\xcc\xcd\x3e\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x3e\xcc\xcc\xcd\x00\x00\x00\x00\x00\x00\x00\x00"
        "\x3e\xcc\xcc\xcd\xbe\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x00\x00\x00\x00\xbe\xcc\xcc\xcd\x00\x00\x00\x00"
        "\xbe\xcc\xcc\xcd\xbe\xcc\xcc\xcd\x00\x00\x00\x00"
        "\xbe\xcc\xcc\xcd\x00\x00\x00\x00\x00\x00\x00\x00"
        "\xbe\xcc\xcc\xcd\x3e\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x40\x60\x00\x00";
    Positions positions = *(const Positions*)data;
    char* self = (char*)arg0;
    char* row = self;
    nw4r::math::_VEC3* poslist = positions.v;
    unsigned int i;
    nw4r::math::VEC3 p;

    for (i = 0; i < 8; ++i, row += 4, ++poslist) {
        fn_800B7184(
            *(void**)(row + 0x519C),
            lbl_2_data_17B0,
            0,
            self + *(u32*)(self + 0x54) * 4 + 0x52D8
        );

        char* item = *(char**)(self + *(u32*)(self + 0x54) * 4 + 0x10C);
        float y = (float)*(short*)(item + 0x56);
        float x = (float)*(short*)(item + 0x54);
        p.y = y / 10.0f;
        p.x = x / 10.0f;
        p.z = 1.0f;
        fn_800B6E08(*(void**)(row + 0x519C), &p);

        register nw4r::math::VEC3* dest = &p;
        register f32 leftXY;
        register f32 rightXY;
        register f32 leftZ;
        register f32 rightZ;
        leftZ = poslist->z;
        rightXY = poslist->y;
        leftXY = poslist->x;
        p.z = leftZ;
        p.x = leftXY;
        asm { psq_l leftZ, 8(dest), 1, 0 }
        p.y = rightXY;

        register const char* origin =
            self +
            (*(u32*)(self + 0x54) +
             *(u32*)(self + *(u32*)(self + 0x108) * 4 + 0x31F4)) * 12;

        asm { psq_l leftXY, 0(dest), 0, 0 }
        asm { psq_l rightXY, 0x314(origin), 0, 0 }
        asm { psq_l rightZ, 0x31C(origin), 1, 0 }
        asm { ps_add leftXY, leftXY, rightXY }
        asm { ps_add rightXY, leftZ, rightZ }
        asm { psq_st leftXY, 0(dest), 0, 0 }
        asm { psq_st rightXY, 8(dest), 1, 0 }
        fn_800B6838(*(void**)(row + 0x519C), &p);
    }

    u32 group = *(u32*)(self + 0x108);
    u32 index = *(u32*)(self + 0x54) + *(u32*)(self + group * 4 + 0x31F4);
    p = *(nw4r::math::VEC3*)(self + index * 12 + 0x314);

    p.y += (float)*(short*)(
        *(char**)(self + *(u32*)(self + 0x54) * 4 + 0x10C) + 0x52
    ) / 10.0f;

    fn_800B6838(*(void**)(self + 0x5198), &p);

    char* obj = *(char**)(self + *(u32*)(self + 0x54) * 4 + 0x51BC);
    fn_801AAFF0(*(void**)(obj + 0xC), 0x15);
    fn_801AB014(*(void**)(obj + 0xC), 0x15);
}
