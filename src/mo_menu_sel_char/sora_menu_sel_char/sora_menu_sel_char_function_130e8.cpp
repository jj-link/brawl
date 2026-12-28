#include <types.h>
#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <mu/wifi/mu_wifi_interface.h>

#pragma force_active on
#pragma opt_propagation off

extern "C" {
extern const u8 lbl_10_rodata_568[];

int fn_10_19D68(muSelCharHand*);
void fn_10_19F74(muSelCharHand*);
void fn_10_1C3E8(muSelCharCoin*, muSelCharHand*);
void fn_10_11F04(muSelCharPlayerArea*);
void fn_10_19E3C(muSelCharHand*);
void* fn_10_1C3E0(muSelCharCoin*);
void fn_8019D950(void*);
int fn_800C9F14(muWifiInterfaceTask*, int);
u8 fn_800D81AC(muWifiInterfaceTask*, int, u8*);
void fn_10_12C40(muSelCharPlayerArea*, int, u8, int);
short* fn_800D33D8(muWifiInterfaceTask*, unsigned int, short*, u8*);
void fn_10_191A0(muSelCharPlayerArea*, short*, bool, int);
void fn_10_145C0(muSelCharPlayerArea*, int);
void fn_800B5854(MuObject*, int, int, int, int);
int fn_10_12E58(muSelCharPlayerArea*);
int fn_10_99B8(muSelCharTask*);
void fn_10_19374(muSelCharPlayerArea*, int);
void fn_10_15A84(muSelCharPlayerArea*, int);
}

static inline u8& wifiFlag(muSelCharTask* task) {
    return reinterpret_cast<u8*>(task)[0x640];
}

static inline int modeGroup(int mode) {
    int result;
    if (mode >= 0 && mode < 4)
        result = 1;
    else
        result = 0;
    if (result != 0) {
        result = 0;
    } else {
        if (mode >= 4 && mode < 12)
            result = 1;
        else
            result = 0;
        if (result != 0) {
            result = 1;
        } else {
            int inRange;
            if (mode >= 12 && mode < 16)
                inRange = 1;
            else
                inRange = 0;
            result = 3;
            if (inRange != 0)
                result = 2;
        }
    }
    return result;
}



extern "C" void fn_10_130E8(muSelCharPlayerArea* self) {
    int value;
    const u8* tbl = lbl_10_rodata_568;
    {
        muSelCharHand* hand = self->m_selCharCoin->m_selCharHand;

        if (hand != 0) {
            int index = self->m_areaIdx;
            int owner = fn_10_19D68(hand);
            if (owner != index) {
                float scale = reinterpret_cast<const float*>(tbl)[9];
                hand->m_selCharCoin = 0;
                hand->_0xcc = scale;
                fn_10_19F74(hand);

                muSelCharCoin* coin = self->m_selCharCoin;
                muSelCharHand* localHand = self->m_selCharHand;
                localHand->m_selCharCoin = coin;
                if (coin == 0) {
                    localHand->_0xcc = *reinterpret_cast<const float*>(tbl + 0x24);
                    fn_10_19F74(localHand);
                } else {
                    localHand->_0xcc = *reinterpret_cast<const float*>(tbl + 0x10);
                    fn_10_19F74(localHand);
                }
                fn_10_1C3E8(self->m_selCharCoin, self->m_selCharHand);
            }
        }
    }

    fn_10_11F04(self);
    self->m_controllerNo = -1;
    fn_10_19E3C(self->m_selCharHand);
    fn_8019D950(*reinterpret_cast<void**>(static_cast<char*>(fn_10_1C3E0(self->m_selCharCoin)) + 0x10));

    int& wifiValue = *reinterpret_cast<int*>(self->_0x404 + 0x1c);
    wifiValue = fn_800C9F14(g_muWifiInterfaceTask, self->m_areaIdx);
    {
        u8 color;
        u8 character = fn_800D81AC(g_muWifiInterfaceTask, self->m_areaIdx, &color);
        if (character == 0xff)
            color = 0xff;
        self->_0x404[0x31] = color;
        self->_0x404[0x30] = character;
        fn_10_12C40(self, wifiValue, character, 1);
    }

    {
        int current = wifiValue;
        muWifiInterfaceTask* wifi = g_muWifiInterfaceTask;
        const gmSelCharData* selectData = g_GameGlobal->m_selCharData;
        const int mode = reinterpret_cast<const u8*>(selectData)[4];
        int result;
        if (mode >= 0 && mode < 4)
            result = 1;
        else
            result = 0;
        if (result != 0) {
            result = 0;
        } else {
            if (mode >= 4 && mode < 12)
                result = 1;
            else
                result = 0;
            if (result != 0) {
                result = 1;
            } else {
                int inRange;
                if (mode >= 12 && mode < 16)
                    inRange = 1;
                else
                    inRange = 0;
                result = 3;
                if (inRange != 0)
                    result = 2;
            }
        }
        if (result == 2 && wifiFlag(self->m_selCharTask) == 0 && current != 0) {
            short name[6];
            fn_800D33D8(wifi, self->m_areaIdx, name, 0);
            fn_10_191A0(self, name, self->isTeamBattle(), self->m_teamColor);
        }
    }

    self->_0x404[0x20] = 0;
    int mode = reinterpret_cast<u8*>(g_GameGlobal->m_selCharData)[4];
    if (modeGroup(mode) == 2 && wifiFlag(self->m_selCharTask) == 0) {
        fn_10_145C0(self, 0x25);
        fn_10_145C0(self, 0x26);
        fn_800B5854(*reinterpret_cast<MuObject**>(self->_0xDC + 0x6c), 1, 0x10, 1, 0);
        {
            int index = fn_10_12E58(self) * 4;
            u8* table = const_cast<u8*>(tbl);
            table = reinterpret_cast<u8*>(reinterpret_cast<unsigned int>(table) + 0x28);
            value = *reinterpret_cast<int*>(reinterpret_cast<unsigned int>(table) + index);
        }
        if (value == 0 &&
            static_cast<unsigned int>(reinterpret_cast<u8*>(g_GameGlobal->m_selCharData)[4] - 13) > 2 &&
            fn_10_99B8(self->m_selCharTask) != 0) {
            value = 1;
        }
        fn_10_19374(self, value);
    }

    fn_10_15A84(self, 0);
    self->_0 = 1;
}