#include <types.h>
#include <gf/gf_pad_status.h>
#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <snd/snd_system.h>
#pragma force_active on

extern "C" {
extern f32 lbl_10_rodata_0;
extern f32 lbl_10_rodata_74;

s32 fn_10_1B2A4(muSelCharHand*, s32*, s32*);
s32 fn_10_12010(muSelCharPlayerArea*, s32);
void fn_10_12070(muSelCharPlayerArea*, s32);
void fn_10_12140(muSelCharPlayerArea*, s32);
void fn_10_16FB8(muSelCharPlayerArea*);
void fn_10_13CAC(muSelCharPlayerArea*);
void fn_10_17968(muSelCharPlayerArea*);
void fn_10_17C18(muSelCharPlayerArea*);
u8 fn_10_1278();
s32 fn_10_12E58(muSelCharPlayerArea*);
void fn_10_13014(muSelCharPlayerArea*);
void fn_10_13054(muSelCharPlayerArea*);
void fn_10_134C8(muSelCharPlayerArea*);
void fn_10_138F0(muSelCharPlayerArea*);
void fn_10_13854(muSelCharPlayerArea*);
void fn_10_1469C(muSelCharPlayerArea*, s32);
void fn_10_187C8(muSelCharPlayerArea*, s32);
void fn_10_18200(muSelCharPlayerArea*);
void fn_10_18614(muSelCharPlayerArea*);
void fn_10_18A7C(muSelCharPlayerArea*);
void fn_10_18E04(muSelCharPlayerArea*, s32);
void fn_10_18E14(muSelCharPlayerArea*);
s32 fn_10_19D68(muSelCharHand*);
void fn_10_19F74(muSelCharHand*);
void fn_10_1A348(muSelCharHand*, s32, s32);
s32 fn_10_1B750(muSelCharHand*);
void fn_10_1BBF4(muSelCharCoin*, const f32*);
s32 fn_10_1BD70(muSelCharCoin*);
s32 fn_10_1C3E0(muSelCharCoin*);
void fn_10_1C3E8(muSelCharCoin*, muSelCharHand*);
void fn_10_869C(muSelCharTask*, s32, s32);
void fn_10_95B8(muSelCharTask*, s32, s32);
s32 fn_10_DB04(muSelCharTask*, f32*, s32);
void fn_10_EF24(muSelCharTask*, s32, s32);
void fn_10_EFA0(muSelCharTask*, s32);
void fn_10_FBD4(muSelCharTask*, s32, s32);
void fn_800CA5F8(muWifiInterfaceTask*, u32, s32);
u8 fn_800D4544(muWifiInterfaceTask*);
}

static inline s32 selState() {
    return reinterpret_cast<const u8*>(g_GameGlobal->m_selCharData)[4];
}

static inline s32 selCat(s32 state) {
    s32 result;
    if (state >= 0 && state < 4) result = 1; else result = 0;
    if (result != 0) {
        result = 0;
    } else {
        if (state >= 4 && state < 0xc) result = 1; else result = 0;
        if (result != 0) {
            result = 1;
        } else {
            s32 inRange;
            if (state >= 0xc && state < 0x10) inRange = 1; else inRange = 0;
            result = 3;
            if (inRange != 0) result = 2;
        }
    }
    return result;
}

static inline s32 nonstandard(s32 state) {
    s32 result;
    if (selCat(state) != 0) {
        if (selCat(state) != 1) goto nonstandard;
    }
    result = 0;
    goto done;
nonstandard:
    result = 1;
done:
    return result;
}

static inline bool wifiIsHostA(muWifiInterfaceTask* task) {
    bool ind = (reinterpret_cast<const u8*>(task)[0xFCA] >> 5) & 1;
    if (!ind) {
        u8 value = fn_10_1278();
        if (value == 0xff) {
            value = 4;
        }
        u8 cur = fn_800D4544(task);
        ind = (cur == value);
    }
    return ind;
}

static inline void selUnlink(muSelCharCoin* coin) {
    muSelCharHand* hand = coin->m_selCharHand;
    if (hand != 0) {
        hand->m_selCharCoin = 0;
        hand->_0xcc = lbl_10_rodata_74;
        fn_10_19F74(hand);
        fn_10_1C3E8(coin, 0);
    }
}

static inline void selRefreshP0(muSelCharTask* self) {
    if (selState() == 4) {
        muSelCharPlayerArea* p = self->m_selCharPlayerAreas[0];
        s32 color = p->m_charColorNo;
        s32 kind = fn_10_12010(p, p->m_charKind);
        fn_10_FBD4(self, kind, color);
    }
}

extern "C" void fn_10_883C(muSelCharTask* self, s32 idx, gfPadStatus* param) {
    muSelCharHand* sel;
    muSelCharPlayerArea* p;
    u32 playerIndex;
    muSelCharPlayerArea* p0;
    muSelCharCoin* a;
    muSelCharHand* b;
    muSelCharCoin* c;
    muSelCharHand* s;
    s32 nextKind;
    s32 sub;
    s32 ev;
    s32 previousKind;
    s32 k;
    s32 kind;
    s32 ret;
    f32 pos[4];

    p = self->m_selCharPlayerAreas[idx];
    sel = p->m_selCharHand;
    ev = fn_10_1B2A4(sel, &sub, 0);
    if (ev < 0x1b || ev >= 0x27) {
        return;
    }
    {
        playerIndex = sub;
        p = self->m_selCharPlayerAreas[playerIndex];
        if ((param->m_buttonsPressedThisFrame.bits & gfPadButtons::A) == 0) {
            return;
        }

        if (ev == 0x1b) {
            if (reinterpret_cast<const u8*>(self)[0x5C8] != 0) {
                fn_10_16FB8(p);
                int state = selState();
                if (nonstandard(state) != 0) {
                    fn_800CA5F8(g_muWifiInterfaceTask, playerIndex, p->m_teamColor);
                }
                fn_10_13CAC(p);
            } else {
                k = fn_10_12010(p, p->m_charKind);
                if (k != 0x28 && k != 0x29) {
                    a = (muSelCharCoin*)self->m_selCharPlayerAreas[sub];
                    fn_10_17968((muSelCharPlayerArea*)a);
                    fn_10_13CAC((muSelCharPlayerArea*)a);
                }
            }
            if (p->m_areaIdx == 0 && selState() == 4) {
                p0 = self->m_selCharPlayerAreas[0];
                k = p->m_charColorNo;
                s32 kind = fn_10_12010(p0, p0->m_charKind);
                fn_10_FBD4(self, kind, k);
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            return;
        }

        if (ev == 0x20) {
            fn_10_12070(p, 0);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }
        if (ev == 0x21) {
            fn_10_12070(p, 1);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }
        if (ev == 0x22) {
            fn_10_12140(p, 0);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }
        if (ev == 0x23) {
            fn_10_12140(p, 1);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }
        if (ev == 0x24) {
            fn_10_12140(p, 2);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }
        if (ev == 0x25) {
            fn_10_12140(p, 3);
            fn_10_17C18(p);
            fn_10_13CAC(p);
            selRefreshP0(self);
            return;
        }

        if (ev == 0x1d) {
            ret = fn_10_1B750(p->m_selCharHand);
            previousKind = p->m_playerKind;
            nextKind = previousKind;
            for (;;) {
                nextKind = nextKind + 1;
                if (nextKind >= 3) {
                    nextKind = 0;
                }
                if (nextKind == 0 && static_cast<u8>(self->m_selCharPlayerAreas[sub]->m_selCharHand->_0xd0[0]) != 0 && ret == 1) {
                    continue;
                }
                if (nextKind == 1 && p->m_controllerNo < 0) {
                    continue;
                }
                if (nextKind == 2 && nonstandard(selState()) != 0) {
                    continue;
                }
                break;
            }
            fn_10_95B8(self, sub, nextKind);
            g_sndSystem->playSE((SndID)0x23, -1, 0, 0, -1);

            switch (nextKind) {
            case 2:
                if (idx != p->m_areaIdx) {
                    a = p->m_selCharCoin;
                    muSelCharHand* hand = a->m_selCharHand;
                    if (hand != 0) {
                        hand->m_selCharCoin = 0;
                        hand->_0xcc = lbl_10_rodata_74;
                        fn_10_19F74(hand);
                        fn_10_1C3E8(a, 0);
                    }
                    if (p->m_charKind == 0x28) {
                        fn_10_1469C(p, 0x29);
                        fn_10_DB04(self, pos, 0x29);
                        fn_10_1BBF4(a, pos);
                        fn_10_869C(self, p->m_areaIdx, 0x29);
                    }
                }
                break;
            case 1:
                a = p->m_selCharCoin;
#define HV ((muSelCharHand*)p0)
                p0 = (muSelCharPlayerArea*)p->m_selCharHand;
                if (p->m_charKind == 0x28 && a->m_selCharHand == 0 && HV->m_selCharCoin == 0) {
                    fn_10_1C3E8(a, HV);
                    HV->m_selCharCoin = a;
                    if (a == 0) {
                        HV->_0xcc = lbl_10_rodata_74;
                        fn_10_19F74(HV);
                    } else {
                        HV->_0xcc = lbl_10_rodata_0;
                        fn_10_19F74(HV);
                    }
                }
                break;
            case 0:
                a = p->m_selCharCoin;
                b = a->m_selCharHand;
                if (b != 0 && fn_10_19D68(b) != sub) {
                    fn_10_1C3E8(a, 0);
                    b->m_selCharCoin = 0;
                    b->_0xcc = lbl_10_rodata_74;
                    fn_10_19F74(b);
                    fn_10_1469C(p, 0x28);
                    fn_10_1C3E8(a, self->m_selCharPlayerAreas[sub]->m_selCharHand);
                    s = self->m_selCharPlayerAreas[sub]->m_selCharHand;
                    s->m_selCharCoin = a;
                    if (a == 0) {
                        s->_0xcc = lbl_10_rodata_74;
                        fn_10_19F74(s);
                    } else {
                        s->_0xcc = lbl_10_rodata_0;
                        fn_10_19F74(s);
                    }
                }
                c = self->m_selCharPlayerAreas[sub]->m_selCharHand->m_selCharCoin;
                if (c != 0 && fn_10_1BD70(c) != sub) {
                    fn_10_1C3E8(c, 0);
                    s = self->m_selCharPlayerAreas[sub]->m_selCharHand;
                    f32 fz = lbl_10_rodata_74;
                    s->m_selCharCoin = 0;
                    s->_0xcc = fz;
                    fn_10_19F74(s);
                    kind = c->m_selCharPlayerArea->m_charKind;
                    if (kind == 0x28) {
                        kind = 0x29;
                        fn_10_DB04(self, pos, 0x29);
                        fn_10_1BBF4(c, pos);
                    }
                    fn_10_869C(self, fn_10_1BD70(c), kind);
                }
                break;
            }

            k = fn_10_1C3E0(self->m_selCharPlayerAreas[sub]->m_selCharCoin);
            if (nextKind == 0) {
                fn_10_EFA0(self, k);
            } else {
                fn_10_EF24(self, p->m_charKind, k);
            }
            if (selCat(selState()) == 2 && nextKind == 0) {
                fn_10_187C8(p, -1);
                fn_10_1469C(p, 0x28);
                muSelCharCoin* cc = self->m_selCharPlayerAreas[sub]->m_selCharCoin;
                fn_10_1C3E8(cc, self->m_selCharPlayerAreas[sub]->m_selCharHand);
                s = self->m_selCharPlayerAreas[sub]->m_selCharHand;
                s->m_selCharCoin = cc;
                if (cc == 0) {
                    s->_0xcc = lbl_10_rodata_74;
                    fn_10_19F74(s);
                } else {
                    s->_0xcc = lbl_10_rodata_0;
                    fn_10_19F74(s);
                }
                if (previousKind == 2) {
                    fn_10_138F0(p);
                } else {
                    fn_10_134C8(p);
                }
            }
            return;
        }

        if (ev == 0x26) {
            if (fn_10_12E58(p) == 3) {
                fn_10_13014(p);
                return;
            }
            if (fn_10_12E58(p) == 7) {
                fn_10_13054(p);
                return;
            }
            {
                param = (gfPadStatus*)g_muWifiInterfaceTask;
                bool ind = wifiIsHostA((muWifiInterfaceTask*)param);
                if (ind && fn_10_12E58(p) == 0) {
                    g_sndSystem->playSE((SndID)9, -1, 0, 0, -1);
                    fn_10_13854(p);
                    fn_10_1469C(p, 0x29);
                    muSelCharCoin* cn = p->m_selCharCoin;
                    selUnlink(cn);
                    fn_10_DB04(self, pos, 0x29);
                    fn_10_1BBF4(cn, pos);
                    fn_10_869C(self, p->m_areaIdx, 0x29);
                    s32 kind2 = p->m_charKind;
                    fn_10_EF24(self, kind2, fn_10_1C3E0(self->m_selCharPlayerAreas[sub]->m_selCharCoin));
                    return;
                }
            }
        }

        if (ev == 0x1e) {
            fn_10_1A348(sel, 5, sub);
            fn_10_18200(p);
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            return;
        }

        if (ev == 0x1f) {
            fn_10_1A348(sel, 6, sub);
            fn_10_18614(p);
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            return;
        }

        if (ev == 0x1c) {
            fn_10_1A348(sel, 7, sub);
            fn_10_18A7C(p);
            s32 state = selState();
            s32 localMode;
            if (state >= 0 && state < 4) {
                localMode = 1;
            } else {
                localMode = 0;
            }
            if (localMode != 0) {
                fn_10_18E14(p);
                muSelCharTask* slot = self;
                for (k = 0; k < *reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(self) + 0x648); k++) {
                    if (sub != k) {
                        muSelCharPlayerArea* q = slot->m_selCharPlayerAreas[0];
                        if (q->m_playerKind == 1 && q->m_nameId >= 0) {
                            fn_10_18E04(p, q->m_nameId);
                        }
                    }
                    slot = reinterpret_cast<muSelCharTask*>(reinterpret_cast<u8*>(slot) + sizeof(muSelCharPlayerArea*));
                }
            }
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            return;
        }
    }
}
