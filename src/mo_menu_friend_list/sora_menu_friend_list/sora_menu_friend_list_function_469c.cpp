#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <snd/snd_system.h>

#pragma force_active on
#pragma opt_propagation off

struct Vec2 {
    float x, y;

    Vec2() {}
    Vec2(const Vec2& other) {
        x = other.x;
        y = other.y;
    }
};

struct PadStatus {
    u32 words[6];
    Vec2 vectors[3];
    unsigned char bytes[9];
    int last;
};

struct Input {
    PadStatus status;

    Input(const PadStatus& source) : status(source) {}
};

struct Entry {
    unsigned char scene;
    char pad[3];
    char* node;
    unsigned char frame;
    char tail[3];
};

extern "C" {
extern const Entry lbl_14_rodata_3E8[];
extern const float lbl_14_rodata_0;

void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_800BA364(void*, u32);
}

inline gfPadStatus getRawPadStatus() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}

inline void updateSelection(char* self, int choice) {
    const Entry* entry = lbl_14_rodata_3E8;
    MuObject* object = *(MuObject**)(self + 0x94);
    int selected = choice;

    for (int i = 0; i < 8; i++, entry++) {
        nw4r::g3d::ScnGroup* scene =
            *(nw4r::g3d::ScnGroup**)(self + 0x1BC + entry->scene * 4);
        scene->Remove((nw4r::g3d::ScnObj*)object->m_sceneModel);
    }

    if (selected != 7) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            *(void**)(self + 0x1BC +
                      lbl_14_rodata_3E8[selected].scene * 4),
            object->m_sceneModel,
            lbl_14_rodata_3E8[selected].node);
        object->setFrameNode((float)lbl_14_rodata_3E8[selected].frame);
    }
}

extern "C" int fn_14_469C(char* self) {
    int buttons, held, pageButtons, oldRow, row, page, back, state;

    state = *(int*)(self + 0x24C4);
    buttons = *(int*)(self + 0x218);
    back = 0;
    held = *(int*)(self + 0x214);
    pageButtons = *(int*)(self + 0x224);

    int oldPage;
    Input input(*(PadStatus*)&getRawPadStatus());
    int count = *(int*)(self + 0x24C0);
    oldRow = *(int*)(self + 0x24D8);
    oldPage = *(int*)(self + 0x24E4);
    row = oldRow;
    page = oldPage;

    if (count > 3) {
        if (pageButtons & 8) {
            page = oldPage - 3;
            if (page < 0)
                page = 0;
        }

        if (pageButtons & 4) {
            int maxPage = count - 3;
            page += 3;
            if (page > maxPage)
                page = maxPage;
        }

        if (oldPage != page)
            g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
    }

    if (*(u8*)(self + 0x24E8) == 0) {
        if (buttons & 8) {
            row = oldRow - 1;
            int prevPage = page;

            if (row < 0) {
                int n = *(int*)(self + 0x24C0);
                if (n > 3) {
                    if (--page < 0) {
                        page = n - 3;
                        row = 2;
                    } else {
                        row = 0;
                    }
                } else {
                    row = 0;
                    back = 1;
                }
            }

            if (row <= 0 && page <= 0)
                fn_800BA364(self + 0x208, 8);

            if (oldRow != row || prevPage != page)
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }

        if (buttons & 4) {
            int n = *(int*)(self + 0x24C0);
            int prevPage = page;
            int prevRow = row;
            ++row;

            if (n > 3) {
                if (row >= 3 && n > 3) {
                    ++page;
                    if (page > n - 3) {
                        page = 0;
                        row = 0;
                    } else {
                        row = 2;
                    }
                }
            } else if (row >= n) {
                row = n - 1;
            }

            if (row >= 2 && page >= n - 3)
                fn_800BA364(self + 0x208, 4);

            if (prevRow != row || prevPage != page)
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }

        if (*(int*)(self + 0x24C0) > 3 && (buttons & 2)) {
            *(u8*)(self + 0x24E8) = 1;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    } else {
        int prevPage = page;

        if (page > 0) {
            if (buttons & 8) {
                page -= 3;
                if (page < 0)
                    page = 0;
            }
        } else if (held & 8) {
            page = *(int*)(self + 0x24C0) - 3;
        }

        int maxPage = *(int*)(self + 0x24C0) - 3;
        if (page < maxPage) {
            if (buttons & 4) {
                page += 3;
                if (page > maxPage)
                    page = maxPage;
            }
        } else if (held & 4) {
            page = 0;
        }

        if (prevPage != page)
            g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);

        if (buttons & 1) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            *(u8*)(self + 0x24E8) = 0;
        }
    }

    if (row != *(int*)(self + 0x24D8))
        *(int*)(self + 0x24D8) = row;

    if (page != *(int*)(self + 0x24E4))
        *(int*)(self + 0x24E4) = page;

    if (back) {
        if (*(int*)(self + 0x2A28) == 0) {
            updateSelection(self, 1);
            *(int*)(self + 0x24D4) = 1;
        } else {
            updateSelection(self, 0);
            *(int*)(self + 0x24D4) = 0;
        }

        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        state = 2;
    }

    if (input.status.words[3] & 0x200) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);

        if (*(int*)(self + 0x24C0) <= 3) {
            *(int*)(self + 0x44) = 7;
            state = 0x21;
        } else {
            (*(MuObject**)(self + 0x88))->setFrameVisible(lbl_14_rodata_0);
            state = 5;
            *(u8*)(self + 0x24E8) = 0;
        }
    }

    if (((input.status.words[3] & 0x100) ||
         (input.status.words[3] & 0x1000)) &&
        *(u8*)(self + 0x24E8) == 0) {
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        state = 6;
    }

    return state;
}
