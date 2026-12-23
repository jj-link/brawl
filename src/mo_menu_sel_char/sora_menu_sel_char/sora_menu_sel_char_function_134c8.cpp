#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <mu/wifi/mu_wifi_interface.h>

#pragma force_active on
#pragma opt_propagation off

struct PlayerAreaConstants {
    char prefix[0x10];
    float normalScale;
    char modes[0x10];
    float freeScale;
    int indices[8];
};

extern "C" const PlayerAreaConstants lbl_10_rodata_568;

extern "C" {
void fn_800D7E4C(void*, int);
int fn_10_19D68(void*);
void fn_10_19F74(muSelCharHand*);
void fn_10_1C3E8(void*, void*);
void fn_10_11F04(void*);
void fn_10_19E3C(void*);
void* fn_10_1C3E0(void*);
void fn_8019D950(void*);
int fn_800C9F14(void*, int);
unsigned char fn_800D81AC(void*, int, unsigned char*);
void fn_10_12C40(void*, int, int, int);
void fn_800D33D8(void*, int, void*, int);
void fn_10_191A0(void*, void*, bool, int);
void fn_10_145C0(void*, int);
void fn_800B5854(void*, int, int, int, int);
int fn_10_12E58(void*);
int fn_10_99B8(void*);
void fn_10_19374(void*, int);
void fn_10_15A84(void*, int);
}

extern "C" void fn_10_134C8(muSelCharPlayerArea* self) {
    unsigned char resultByte;
    unsigned char value;
    const PlayerAreaConstants* constants = &lbl_10_rodata_568;
    unsigned char* base = (unsigned char*)self;
    int v;

    fn_800D7E4C(g_muWifiInterfaceTask, self->m_areaIdx);

    muSelCharCoin* coin = self->m_selCharCoin;
    muSelCharHand* hand = coin->m_selCharHand;
    if (hand != 0) {
        int idx = self->m_areaIdx;
        int found = fn_10_19D68(hand);
        if (found != idx) {
            float f = constants->freeScale;
            hand->m_selCharCoin = 0;
            hand->_0xcc = f;
            fn_10_19F74(hand);

            muSelCharHand* current = self->m_selCharHand;
            muSelCharCoin* c = self->m_selCharCoin;
            current->m_selCharCoin = c;
            if (c == 0) {
                current->_0xcc = constants->freeScale;
                fn_10_19F74(current);
            } else {
                current->_0xcc = constants->normalScale;
                fn_10_19F74(current);
            }
            fn_10_1C3E8(self->m_selCharCoin, self->m_selCharHand);
        }
    }

    fn_10_11F04(self);
    self->m_controllerNo = -1;
    fn_10_19E3C(self->m_selCharHand);
    fn_8019D950(*(void**)((unsigned char*)fn_10_1C3E0(self->m_selCharCoin) + 0x10));
    *(int*)(base + 0x420) = fn_800C9F14(g_muWifiInterfaceTask, self->m_areaIdx);

    resultByte = fn_800D81AC(g_muWifiInterfaceTask, self->m_areaIdx, &value);
    if (resultByte == 0xff) {
        value = 0xff;
    }
    unsigned char valueCopy = value;
    base[0x434] = resultByte;
    base[0x435] = valueCopy;
    fn_10_12C40(self, *(int*)(base + 0x420), resultByte, 1);

    int connection = *(int*)(base + 0x420);
    muWifiInterfaceTask* wifi = g_muWifiInterfaceTask;
    GameGlobal* game = g_GameGlobal;
    const gmSelCharData* selectData = game->m_selCharData;
    const int state = ((const unsigned char*)selectData)[4];
    int result;

    if (state >= 0 && state < 4)
        result = 1;
    else
        result = 0;
    if (result != 0) {
        result = 0;
    } else {
        if (state >= 4 && state < 0xc)
            result = 1;
        else
            result = 0;
        if (result != 0) {
            result = 1;
        } else {
            int r0;
            if (state >= 0xc && state < 0x10)
                r0 = 1;
            else
                r0 = 0;
            result = 3;
            if (r0 != 0)
                result = 2;
        }
    }

    if (result == 2 &&
        ((unsigned char*)self->m_selCharTask)[0x640] == 0 &&
        connection != 0) {
        short data[6];
        fn_800D33D8(wifi, self->m_areaIdx, data, 0);
        fn_10_191A0(self, data, self->isTeamBattle(), self->m_teamColor);
    }

    base[0x424] = 0;
    int state2 = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    if (state2 >= 0 && state2 < 4)
        result = 1;
    else
        result = 0;
    if (result != 0) {
        result = 0;
    } else {
        if (state2 >= 4 && state2 < 0xc)
            result = 1;
        else
            result = 0;
        if (result != 0) {
            result = 1;
        } else {
            int r0;
            if (state2 >= 0xc && state2 < 0x10)
                r0 = 1;
            else
                r0 = 0;
            result = 3;
            if (r0 != 0)
                result = 2;
        }
    }

    if (result == 2 && ((unsigned char*)self->m_selCharTask)[0x640] == 0) {
        fn_10_145C0(self, 0x25);
        fn_10_145C0(self, 0x26);
        fn_800B5854(*(void**)(base + 0x148), 1, 0x10, 1, 0);
        int index = fn_10_12E58(self);
        unsigned int table = (unsigned int)constants;
        table += 0x28;
        v = ((const int*)table)[index];
        if (v == 0 &&
            (unsigned int)(((unsigned char*)g_GameGlobal->m_selCharData)[4] - 13) > 2 &&
            fn_10_99B8(self->m_selCharTask) != 0) {
            v = 1;
        }
        fn_10_19374(self, v);
    }

    fn_10_15A84(self, 0);
    self->_0 = 1;
}
