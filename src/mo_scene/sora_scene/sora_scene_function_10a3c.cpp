#include <gf/gf_scene.h>
#include <cm/cm_camera_controller.h>
#include <mu/menu.h>
#include <gf/gf_archive.h>
#include <gm/gm_global.h>
#include <sr/sr_common.h>
#include <types.h>

#pragma force_active on
extern "C" {
extern GameGlobal* lbl_1_bss_7C;
extern void* lbl_1_bss_1C;
extern const u8 lbl_1_rodata_718[];

void fn_1_3AC0(void);
void fn_8005A0E4(int id);

void fn_1_10A3C(muMenu* self) {
    int temp_r0;
    int temp_r5;
    int temp_r3;

    gfSceneManager::getInstance();
    *(int*)((char*)self + 0xAB8) = 5;
    lbl_1_bss_7C = g_GameGlobal;
    self->muMenu::start();
    *(int*)((char*)self + 0xAB0) = 0x2A;
    *(void**)((char*)self + 0x7B0) = CameraController::getInstance();
    *(int*)((char*)self + 0x7B4) = 0;
    *(int*)((char*)self + 0x7C0) = 0;
    *(unsigned char*)((char*)self + 0xAC8) = 0;
    *(gfArchive**)((char*)self + 0xAA4) = new (Heaps::MenuInstance) gfArchive;
    *(gfArchive**)((char*)self + 0xAA8) = new (Heaps::MenuInstance) gfArchive;
    fn_1_3AC0();
    *(void**)((char*)self + 0xAC0) = lbl_1_bss_1C;
    muMenu::loadMenuSound();
    temp_r5 = gfSceneManager::getInstance()->m_memoryLayout;
    temp_r3 = *(lbl_1_rodata_718 + (temp_r5 << 1));
    *(int*)((char*)self + 0x3D0) = temp_r3;
    *(int*)((char*)self + 0xAA0) = temp_r5;
    *(int*)((char*)self + 0x3D4) = 0x22;
    if (temp_r5 == 0) {
        *(int*)((char*)self + 0x3DC) = 1;
    } else {
        *(int*)((char*)self + 0x3DC) = 0;
    }
    temp_r0 = *(int*)((char*)self + 0xAA0);
    if (temp_r0 != 0x17) {
        if (temp_r0 < 0x17) {
            if (temp_r0 < 0xF) {
                if (temp_r0 < 0xD) {
                    if (temp_r0 < 1) {
                        return;
                    }
                    goto block_21;
                }
            } else if (temp_r0 == 0x15) {
            } else {
                goto block_21;
            }
        } else if (temp_r0 < 0x20) {
            if (temp_r0 == 0x1C) {
            } else {
                goto block_21;
            }
        } else if (temp_r0 < 0x2F) {
            if (temp_r0 >= 0x25) {
                goto block_21;
            }
        }
    }
    return;
block_21:
    fn_8005A0E4(0x2E);
}
}