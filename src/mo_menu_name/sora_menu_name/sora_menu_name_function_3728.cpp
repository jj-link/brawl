#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <gm/gm_global.h>

#pragma force_active on

extern "C" int fn_8004D148(GameGlobal*);
extern "C" int fn_8004D740(GameGlobal*);
extern "C" int fn_800BA2E0();
extern "C" void fn_16_32E8(void*, u16, u16);

struct Vec2 {
    float x, y;

    Vec2() {}
    Vec2(const Vec2& v) {
        x = v.x;
        y = v.y;
    }
};

struct BytePair {
    u8 first, second;

    BytePair() {}
    BytePair(const BytePair& other) {
        first = other.first;
        second = other.second;
    }
};

struct Pad {
    gfPadButtons words[6];
    Vec2 vector0, vector1, vector2;
    BytePair b0b1;
    u8 bytes[7];
    int last;
};

struct Input {
    Pad status;

    Input(const Pad& p) : status(p) {}
};

static inline gfPadStatus getPad(int n) {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(n, &status);
    return status;
}

struct Entry {
    u8 flags;
    u8 pad;
    s16 id;
};

extern "C" int fn_16_3728(u8* self) {
    long selected;
    Entry* base;
    int count = *(u16*)(self + 0x3D8);
    int buttons;
    int moved = 0;
    int scrolled = 0;
    {
        Input input(*(Pad*)&getPad(*(int*)(self + 0x3DC)));
        buttons = *(int*)(self + 0xBC);

        if (input.status.words[3].bits & 0x200) {
            *(int*)(self + 0x3E8) = 3;
            *(int*)(self + 0x3EC) = 0;
            return 4;
        }

        if (*(int*)(self + 0x408) &&
            (input.status.words[3].bits & 0x801000)) {
            if (fn_8004D148(g_GameGlobal) <= 0) {
                *(int*)(self + 0x404) = -1;
            } else {
                u8* base = self +
                    ((*(u16*)(self + 0x1EE) +
                      *(u16*)(self + 0x1EC)) * 4);
                Entry* entry = (Entry*)(base + 0x1F0);
                if (*(s16*)(base + 0x1F2) == -1)
                    entry = (Entry*)(base + 0x1F4);
                else if (*(s16*)(base + 0x1F2) == -2)
                    entry = (Entry*)(base + 0x1EC);
                *(int*)(self + 0x404) = entry->id;
            }
            return 9;
        }

        int mask = 0x1100;
        if (*(int*)(self + 0x408))
            mask = 0x100;

        if (input.status.words[3].bits & mask) {
            base = (Entry*)(self + 0x1F0) +
                (*(u16*)(self + 0x1EE) + *(u16*)(self + 0x1EC)) - 124;
            if ((base[124].flags >> 7) & 1) {
                g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
            } else {
                *(int*)(self + 0x3E0) = fn_800BA2E0();
                selected = (u16)(base[124].id + 2) > 1 ? base[124].id : -1;

                if (selected == -1) {
                    if (fn_8004D740(g_GameGlobal) <= 0) {
                        g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
                        return 3;
                    }
                    g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
                    return 5;
                }

                g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
                *(int*)(self + 0x3EC) = selected;
                *(int*)(self + 0x3E8) = 1;
            }
        }
    }

    if (buttons & 8) {
        if (*(u16*)(self + 0x1EC) != 0) {
            --*(u16*)(self + 0x1EC);
            moved = 1;
        } else if (*(u16*)(self + 0x1EE) != 0) {
            --*(u16*)(self + 0x1EE);
            scrolled = 1;
        }
    }

    if (buttons & 4) {
        u16 row = *(u16*)(self + 0x1EC);
        u16 start = *(u16*)(self + 0x1EE);
        if (start + row < count - 1) {
            if (row < 4) {
                *(u16*)(self + 0x1EC) = row + 1;
                moved = 1;
            } else if (start < count - 5) {
                *(u16*)(self + 0x1EE) = start + 1;
                scrolled = 1;
            }
        }
    }

    if (moved || scrolled) {
        fn_16_32E8(self, *(u16*)(self + 0x1EC),
                   *(u16*)(self + 0x1EE));
        (*(MuObject**)(self + 0x44))->setFrameNode(
            (float)*(u16*)(self + 0x1EC));

        MuObject* object = *(MuObject**)(self + 0x44);
        int flags = 0;
        int index = *(u16*)(self + 0x1EC) + *(u16*)(self + 0x1EE);
        if (index > 0)
            flags |= 2;
        if (index < *(u16*)(self + 0x3D8) - 1)
            flags |= 1;
        object->setFrameVisible((float)flags);
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }

    return *(int*)(self + 0x9C);
}
