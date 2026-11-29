#include <types.h>
#include <gf/gf_file_io_handle.h>
#include <gm/gm_global.h>
#include <mu/menu.h>
#pragma force_active on

struct Object {
    u8 padding[0x624];
    gfFileIOHandle handles[10];
};

extern "C" {
extern const char lbl_2_data_310[];
extern const char lbl_2_data_330[];
extern const char lbl_2_data_348[];
extern const char lbl_2_data_368[];
extern const char lbl_2_data_388[];
extern char lbl_2_data_3A8[];
extern char lbl_2_data_3D0[];
extern char lbl_2_data_3F8[];
extern char lbl_2_data_420[];
extern char lbl_2_data_448[];
extern char lbl_2_data_470[];
extern char lbl_2_data_49C[];
extern char lbl_2_data_4C8[];
extern char lbl_2_data_4F4[];
extern char lbl_2_data_520[];
}

// The compiler-generated table still differs from the existing lbl_2_rodata_0.
extern "C" void fn_2_3C8(Object* self) {
    const char* const first[5] = {
        lbl_2_data_310, lbl_2_data_330, lbl_2_data_348,
        lbl_2_data_368, lbl_2_data_388
    };

    for (u32 i = 0; i < 5; ++i)
        self->handles[i].readRequest(first[i], (HeapType)0x2b, 0, 0);

    const char* normal[5] = {
        lbl_2_data_3A8, lbl_2_data_3D0, lbl_2_data_3F8,
        lbl_2_data_420, lbl_2_data_448
    };
    const char* alternate[5] = {
        lbl_2_data_470, lbl_2_data_49C, lbl_2_data_4C8,
        lbl_2_data_4F4, lbl_2_data_520
    };

    if ((((u8*)g_GameGlobal->getGlobalRecordMenuDatap())[0x28] >> 7) & 1) {
        for (u32 i = 0; i < 5; ++i)
            self->handles[i + 5].readRequest(alternate[i], (HeapType)0x2b, 0, 0);
    } else {
        for (u32 i = 0; i < 5; ++i)
            self->handles[i + 5].readRequest(normal[i], (HeapType)0x2b, 0, 0);
    }

    muMenu::loadMenuSound();
}
