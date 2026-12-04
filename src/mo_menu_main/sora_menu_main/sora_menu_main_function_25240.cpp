#include <gm/gm_global.h>
#include <types.h>

#pragma force_active on

extern "C" gmGlobalRecord::NameData* fn_8004D138(GameGlobal*, int);

extern "C" {
u32 fn_2_2534C(int);
u32 fn_2_253C4(int);
u32 fn_2_253F4(int);
u32 fn_2_25424(int);
u32 fn_2_252EC(int);
u32 fn_2_2531C(int);
u32 fn_2_24E74(int);
u32 fn_2_24F00(int);
u32 fn_2_25454(int);
u32 fn_2_25484(int);
u32 fn_2_254B4(int);
u32 fn_2_254E4(int);
u32 fn_2_25514(int);
u32 fn_2_25544(int);
u32 fn_2_25574(int);
u32 fn_2_255A4(int);
u32 fn_2_255D4(int);
u32 fn_2_25604(int);
u32 fn_2_25634(int);
u32 fn_2_25664(int);
u32 fn_2_25694(int);
u32 fn_2_256C4(int);
u32 fn_2_256F4(int);
u32 fn_2_25734(int);
u32 fn_2_24F8C(int);
u32 fn_2_25090(int);
u32 fn_2_25194(int);
u32 fn_2_25774(int);
u32 fn_2_257A4(int);
u32 fn_2_257D4(int);
u32 fn_2_25804(int);
u32 fn_2_25834(int);
u32 fn_2_25864(int);
u32 fn_2_25894(int);
u32 fn_2_258C4(int);
u32 fn_2_258F4(int);
u32 fn_2_25924(int);
u32 fn_2_25954(int);
u32 fn_2_25984(int);
u32 fn_2_259B4(int);
u32 fn_2_259E4(int);
u32 fn_2_25A14(int);
u32 fn_2_25A44(int);
u32 fn_2_25A74(int);
u32 fn_2_25AA4(int);
u32 fn_2_25AD4(int);
u32 fn_2_25B04(int);
u32 fn_2_25240(int);
}

typedef u32 (*MenuCallback)(int);

struct MenuPoolPrefix {
    struct Entry {
        MenuCallback first;
        MenuCallback second;
        u32 flags;
        u32 label;
        u32 detail;
    } entries[27];

    u32 extraLabels[7];
    u8 entryOrder[36];
};

// The instructions and load offsets match. The two pool-base relocations
// still target the compiler's local pool instead of lbl_2_rodata_B40.
extern "C" u32 fn_2_25240(int index)
{
    static const MenuPoolPrefix poolPrefix = {
        {
            { fn_2_2534C, fn_2_253C4, 0x01000000, 90, 117 },
            { fn_2_253F4, fn_2_25424, 0x01000000, 91, 118 },
            { fn_2_252EC, fn_2_2531C, 0x01000000, 92, 119 },
            { fn_2_24E74, fn_2_24F00, 0x02020000, 93, 120 },
            { fn_2_25454, fn_2_25484, 0x02000000, 94, 121 },
            { fn_2_254B4, fn_2_254E4, 0x02000000, 95, 122 },
            { fn_2_25514, fn_2_25544, 0x02000000, 96, 123 },
            { fn_2_25574, fn_2_255A4, 0x02000000, 97, 124 },
            { fn_2_255D4, fn_2_25604, 0x01000000, 98, 125 },
            { fn_2_25634, fn_2_25664, 0x01000000, 99, 126 },
            { fn_2_25694, fn_2_256C4, 0x01000000, 100, 127 },
            { fn_2_256F4, fn_2_25734, 0x06010000, 101, 128 },
            { fn_2_24F8C, fn_2_25090, 0x02020000, 102, 129 },
            { fn_2_25194, fn_2_25240, 0x03020000, 103, 130 },
            { fn_2_25774, fn_2_257A4, 0x04030000, 104, 131 },
            { fn_2_257D4, fn_2_25804, 0x04030000, 105, 132 },
            { fn_2_25834, fn_2_25864, 0x04030000, 106, 133 },
            { fn_2_25894, fn_2_258C4, 0x04030000, 107, 134 },
            { fn_2_258F4, fn_2_25924, 0x05000000, 108, 135 },
            { fn_2_25954, fn_2_25984, 0x05000000, 109, 136 },
            { fn_2_259B4, fn_2_259E4, 0x05000000, 110, 137 },
            { fn_2_25A14, fn_2_25A44, 0x01000000, 111, 138 },
            { fn_2_25A74, fn_2_25AA4, 0x04030000, 112, 139 },
            { fn_2_25AD4, fn_2_25B04, 0x01000000, 113, 140 },
            { 0x00000000, 0x00000000, 0x00040000, 114, 141 },
            { 0x00000000, 0x00000000, 0x00040000, 115, 142 },
            { 0x00000000, 0x00000000, 0x00040000, 116, 143 },
        },
        { 0xFFFFFFFF, 0x00000090, 0x00000092, 0x00000091, 0x00000094, 0x00000093, 0xFFFFFFFF },
        {
            0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08,
            0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x1D, 0x1E, 0x0F,
            0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x1B, 0x17,
            0x1C, 0x18, 0x19, 0x1F, 0x20, 0x21, 0x1A, 0x22, 0x00,
        }
    };
    (void)poolPrefix;

    const char* data = fn_8004D138(g_GameGlobal, index)->_0;
    f32 value;
    u16 count = *(const u16*)(data + 0x1E);

    if (count != 0) {
        value = 100.0f * ((f32)*(const u32*)(data + 0x28) / (f32)count);
    } else {
        value = 0.0f;
    }

    // Place the unsigned conversion bias before the upper bound in the pool.
    (void)4503599627370496.0;

    if (value > 400.0f) {
        value = 400.0f;
    }
    if (value < 0.0f) {
        value = 0.0f;
    }

    return (u32)value;
}
