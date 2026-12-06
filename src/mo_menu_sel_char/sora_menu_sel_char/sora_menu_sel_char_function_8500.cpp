#include <gf/gf_pad_status.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_system.h>
#pragma force_active on

typedef nw4r::math::_VEC2 Position;

extern "C" {
void fn_10_19F74(muSelCharHand*);
void fn_10_19FF4(muSelCharHand*, int, int);
void fn_10_1A924(muSelCharHand*);
int fn_10_1B2A4(muSelCharHand*, int*, void*);
Position fn_10_1BC38(muSelCharCoin*);
int fn_10_1BD70(muSelCharCoin*);
void fn_10_1C3E8(muSelCharCoin*, muSelCharHand*);
void fn_10_869C(muSelCharTask*, int, int);
void fn_10_87CC(muSelCharTask*, int);
extern float lbl_10_rodata_0;
extern float lbl_10_rodata_74;
}

extern "C" void fn_10_8500(muSelCharTask* self, int index, const gfPadStatus* status) {
    int selected;
    muSelCharHand* hand = self->m_selCharPlayerAreas[index]->m_selCharHand;
    if (status->m_buttonsPressedThisFrame.bits & gfPadButtons::A) {
        muSelCharCoin* held = hand->m_selCharCoin;
        muSelCharPlayerArea* area;
        muSelCharCoin* coin;
        int kind;
        if (held != 0) {
            area = self->m_selCharPlayerAreas[fn_10_1BD70(held)];
            kind = area->m_charKind;
            if (kind != 0x28) {
                fn_10_1C3E8(held, 0);
                fn_10_1A924(hand);
                g_sndSystem->playSE(snd_se_system_Plate_Off, -1, 0, 0, -1);
                fn_10_869C(self, area->m_areaIdx, kind);
            }
        } else if (fn_10_1B2A4(hand, &selected, 0) == 1) {
            coin = self->m_selCharPlayerAreas[selected]->m_selCharCoin;
            hand->m_selCharCoin = coin;
            if (coin == 0) {
                hand->_0xcc = lbl_10_rodata_74;
                fn_10_19F74(hand);
            } else {
                hand->_0xcc = lbl_10_rodata_0;
                fn_10_19F74(hand);
            }
            fn_10_1C3E8(coin, hand);
            g_sndSystem->playSE(snd_se_system_Plate_Catch, -1, 0, 0, -1);
            fn_10_19FF4(hand, 6, 0);
            Position q;
            q = fn_10_1BC38(coin);
            Position& current = *reinterpret_cast<Position*>(hand->_0x40 + 0x50);
            current.x = q.x;
            current.y = q.y;
            fn_10_19F74(hand);
            fn_10_87CC(self, selected);
        }
    }
}
