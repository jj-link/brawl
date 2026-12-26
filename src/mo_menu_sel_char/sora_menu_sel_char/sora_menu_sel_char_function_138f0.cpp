#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>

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
extern void* g_muWifiInterfaceTask;

void fn_800D7C0C(void*, int, int);
int fn_10_19D68(void*);
void fn_10_19F74(void*);
void fn_10_1C3E8(void*, void*);
void fn_10_11F04(void*);
void fn_10_19E3C(void*);
void* fn_10_1C3E0(void*);
void fn_8019D950(void*);
int fn_800C9F14(void*, int);
unsigned char fn_800D81AC(void*, int, unsigned char*);
void fn_10_12C40(void*, int, unsigned char, int);
void fn_800D33D8(void*, int, void*, int);
void fn_10_191A0(void*, void*, bool, int);
void fn_10_145C0(void*, int);
void fn_800B5854(void*, int, int, int, int);
int fn_10_12E58(void*);
int fn_10_99B8(void*);
void fn_10_19374(void*, int);
void fn_10_15A84(void*, int);
}

extern "C" void fn_10_138F0(muSelCharPlayerArea* self) {
    const PlayerAreaConstants* constants = &lbl_10_rodata_568;
    void* mu;
    int index;
    unsigned char data[20];
    unsigned char value;

    fn_800D7C0C(g_muWifiInterfaceTask, self->m_areaIdx, 0);

    void* player = *(void**)((char*)self->m_selCharCoin + 0x10);
    if (player) {
        int port = self->m_areaIdx;
        int playerPort = fn_10_19D68(player);
        if (playerPort != port) {
            float scale = constants->freeScale;
            *(void**)((char*)player + 0xa0) = 0;
            *(float*)((char*)player + 0xcc) = scale;
            fn_10_19F74(player);

            void* coin = self->m_selCharCoin;
            void* hand = self->m_selCharHand;
            *(void**)((char*)hand + 0xa0) = coin;
            if (coin == 0) {
                *(float*)((char*)hand + 0xcc) = constants->freeScale;
                fn_10_19F74(hand);
            } else {
                *(float*)((char*)hand + 0xcc) = constants->normalScale;
                fn_10_19F74(hand);
            }
            fn_10_1C3E8(self->m_selCharCoin, self->m_selCharHand);
        }
    }

    fn_10_11F04(self);
    self->m_controllerNo = -1;
    fn_10_19E3C(self->m_selCharHand);
    fn_8019D950(*(void**)((char*)fn_10_1C3E0(self->m_selCharCoin) + 0x10));

    *(int*)((char*)self + 0x420) =
        fn_800C9F14(g_muWifiInterfaceTask, self->m_areaIdx);
    unsigned char result =
        fn_800D81AC(g_muWifiInterfaceTask, self->m_areaIdx, &value);
    if ((unsigned char)result == 0xff)
        value = 0xff;
    unsigned char savedValue = value;
    *((unsigned char*)self + 0x434) = result;
    *((unsigned char*)self + 0x435) = savedValue;
    fn_10_12C40(self, *(int*)((char*)self + 0x420), result, 1);

    int r420 = *(int*)((char*)self + 0x420);
    mu = g_muWifiInterfaceTask;
    void* selData = g_GameGlobal->m_selCharData;
    int state = ((unsigned char*)selData)[4];
    int mode;
    if (state >= 0 && state < 4)
        mode = 1;
    else
        mode = 0;
    if (mode != 0) {
        mode = 0;
    } else {
        if (state >= 4 && state < 12)
            mode = 1;
        else
            mode = 0;
        if (mode != 0) {
            mode = 1;
        } else {
            int t;
            if (state >= 12 && state < 16)
                t = 1;
            else
                t = 0;
            mode = 3;
            if (t != 0)
                mode = 2;
        }
    }

    if (mode == 2 &&
        *((unsigned char*)self->m_selCharTask + 0x640) == 0 &&
        r420 != 0) {
        fn_800D33D8(mu, self->m_areaIdx, data, 0);
        fn_10_191A0(self, data, self->isTeamBattle(), self->m_teamColor);
    }

    *((unsigned char*)self + 0x424) = 0;
    int st2 = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    if (st2 >= 0 && st2 < 4)
        mode = 1;
    else
        mode = 0;
    if (mode != 0) {
        mode = 0;
    } else {
        if (st2 >= 4 && st2 < 12)
            mode = 1;
        else
            mode = 0;
        if (mode != 0) {
            mode = 1;
        } else {
            int t;
            if (st2 >= 12 && st2 < 16)
                t = 1;
            else
                t = 0;
            mode = 3;
            if (t != 0)
                mode = 2;
        }
    }

    if (mode == 2 && *((unsigned char*)self->m_selCharTask + 0x640) == 0) {
        fn_10_145C0(self, 0x25);
        fn_10_145C0(self, 0x26);
        fn_800B5854(*(void**)((char*)self + 0x148), 1, 0x10, 1, 0);

        int tableIndex = fn_10_12E58(self);
        unsigned int table = (unsigned int)constants;
        table += 0x28;
        index = ((const int*)table)[tableIndex];
        if (index == 0 &&
            (unsigned int)(((unsigned char*)g_GameGlobal->m_selCharData)[4] - 13) > 2 &&
            fn_10_99B8(self->m_selCharTask) != 0) {
            index = 1;
        }
        fn_10_19374(self, index);
    }

    fn_10_15A84(self, 0);
    self->_0 = 1;
}
