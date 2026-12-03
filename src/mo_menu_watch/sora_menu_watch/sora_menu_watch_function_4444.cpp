#include <snd/snd_system.h>

#pragma pool_data on
#pragma pool_fp_consts on

extern const char lbl_15_data_14[];
extern const char lbl_15_data_2C[];
extern const char lbl_15_data_44[];
extern const char lbl_15_data_5C[];
extern const char lbl_15_data_74[];
extern const char lbl_15_data_8C[];
extern const char lbl_15_data_A4[];
extern const char lbl_15_data_BC[];
extern const char lbl_15_data_D4[];
extern const char lbl_15_data_EC[];
extern const char lbl_15_data_104[];
extern const char lbl_15_data_11C[];
extern const char lbl_15_data_134[];

struct WatchPoolPrefix {
    float zero;
    float one;
    struct Entry {
        const char* data;
        unsigned int fieldsA;
        unsigned int fieldsB;
    } entries[14];
    unsigned int trailing[23];
};

#pragma force_active on
static const WatchPoolPrefix prefix = {
    0.0f, 1.0f,
    {
        {lbl_15_data_14, 0x00000000, 0x01000000},
        {lbl_15_data_2C, 0x00010005, 0x02000000},
        {lbl_15_data_44, 0x00050005, 0x03000000},
        {lbl_15_data_5C, 0x0006000a, 0x03000000},
        {lbl_15_data_74, 0x000a000a, 0x05000000},
        {lbl_15_data_8C, 0x000b000b, 0x06000000},
        {lbl_15_data_A4, 0x000c000c, 0x07000000},
        {lbl_15_data_2C, 0x000d0010, 0x07000000},
        {lbl_15_data_BC, 0x00100010, 0x0e000000},
        {lbl_15_data_D4, 0x0011002f, 0x04000000},
        {lbl_15_data_EC, 0x002f002f, 0x0f000000},
        {lbl_15_data_104, 0x00300030, 0x08000000},
        {lbl_15_data_11C, 0x00310050, 0x08000000},
        {lbl_15_data_134, 0x00500050, 0x03000000}
    },
    {
        0x00000000, 0x00000700, 0x00010001, 0x00050800,
        0x00020002, 0x000c0300, 0x00030003, 0x00301f00,
        0x3d800000, 0xc1400000, 0x41c00000, 0x42040000,
        0x41000000, 0xbf000000, 0x40000000, 0x40490fdb,
        0xbeb2b8c2, 0x3f32b8c2, 0x3dcccccd, 0x40c90fdb,
        0xc0490fdb, 0xc1b80000, 0xc2040000
    }
};
#pragma force_active reset

extern "C" {
double fn_80400B3C(float, double);
void fn_15_2490(void*, int);
int fn_800B5854(void*, int, int, int, int);
}

extern "C" void fn_15_4444(unsigned char* self) {
    int mode;
    (void)0;

    if (self[0xd58] != 0) {
        int value = *(int*)(self + 0x514) == 0
            ? 0
            : *(int*)(self + 0x520);
        float scale;

        if (*(int*)(self + 0x434) == 0) {
            switch (self[0x43c]) {
            case 2:
                scale = 1.8f;
                break;
            case 3:
                scale = 2.8f;
                break;
            case 4:
                scale = 3.8f;
                break;
            }
        } else {
            scale = 1.8f;
        }

        int amount = (int)((float)value * scale);
        if (prefix.zero != (float)fn_80400B3C((float)value * scale, 1.0)) {
            amount++;
        }

        switch (*(int*)(self + 0x548)) {
        case 5:
            amount *= 2;
            g_sndSystem->playSE((SndID)0x1ef7, -1, 0, 0, -1);
            break;
        case 6:
            amount *= 3;
            g_sndSystem->playSE((SndID)0x1ef7, -1, 0, 0, -1);
            break;
        default:
            g_sndSystem->playSE((SndID)0x1eff, -1, 0, 0, -1);
            break;
        }

        *(int*)(self + 0xd48) = amount;
        mode = 0;
    } else {
        *(int*)(self + 0xd48) = *(int*)(self + 0x514) == 0
            ? 0
            : *(int*)(self + 0x520);
        mode = 1;
    }

    fn_15_2490(self, *(int*)(self + 0xd48));
    fn_800B5854(*(void**)(self + 0x7c), mode, 0x13, 1, 0);
    fn_800B5854(*(void**)(self + 0x78), mode, 0x10, 1, 0);
}
