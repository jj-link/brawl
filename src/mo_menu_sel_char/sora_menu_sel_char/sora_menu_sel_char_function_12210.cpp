#include <types.h>
#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <mu/wifi/mu_wifi_interface.h>

#pragma force_active on
#pragma opt_propagation off

typedef muSelCharHand Hand;
typedef muSelCharCoin Coin;
typedef muSelCharTask Task;

struct Area {
    int state;
    char pad004[0x144];
    void* obj;
    char pad14c[0x5c];
    Hand* hand;
    Coin* coin;
    int index;
    int kind;
    char pad1b8[8];
    int team;
    char pad1c4[0x18];
    int controller;
    char pad1e0[0x14];
    Task* task;
    char pad1f8[0x224];
    void* item;
    int remote;
    unsigned char active;
    char pad425[15];
    unsigned char color;
    unsigned char extra;
    char pad436[10];
    int timer;
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
};

extern "C" {
extern float lbl_10_rodata_578;
extern float lbl_10_rodata_58C;
extern int lbl_10_rodata_590[];

void fn_10_1292C(Area*);
void fn_800B9984(void*);
void fn_10_17C98(Area*);
int fn_800C9F14(void*, int);
void fn_800D7C0C(void*, int, int);
int fn_10_19D68(Hand*);
void fn_10_19F74(Hand*);
void fn_10_1C3E8(Coin*, Hand*);
void fn_10_11F04(Area*);
void fn_10_19E3C(Hand*);
Coin* fn_10_1C3E0(Coin*);
void fn_8019D950(Hand*);
unsigned char fn_800D81AC(void*, int, unsigned char*);
void fn_10_12C40(Area*, int, unsigned char, bool);
void fn_800D33D8(void*, int, void*, int);
void fn_10_191A0(Area*, void*, bool, int);
void fn_10_145C0(Area*, int);
void fn_800B5854(void*, int, int, int, int);
int fn_10_12E58(Area*);
int fn_10_99B8(Task*);
void fn_10_19374(Area*, int);
void fn_10_15A84(Area*, int);
void fn_10_12A3C(Area*);
void fn_800FD8E0(void*);
void fn_1_379C(int, unsigned char, unsigned char);
}

inline void setHandTarget(Hand* hand, Coin* coin) {
    hand->m_selCharCoin = coin;
    if (!coin) {
        hand->_0xcc = lbl_10_rodata_58C;
        fn_10_19F74(hand);
    } else {
        hand->_0xcc = lbl_10_rodata_578;
        fn_10_19F74(hand);
    }
}

#define GET_MODE(result) GET_MODE_FROM(result, ((unsigned char*)g_GameGlobal->m_selCharData)[4])
#define GET_MODE_FROM(result, expression)                                  \
    {                                                                      \
        int state = (expression);                                          \
        if (state >= 0 && state < 4) result = 1; else result = 0;          \
        if (result != 0) {                                                 \
            result = 0;                                                    \
        } else {                                                           \
            if (state >= 4 && state < 12) result = 1; else result = 0;     \
            if (result != 0) {                                             \
                result = 1;                                                \
            } else {                                                       \
                int v;                                                     \
                if (state >= 12 && state < 16) v = 1; else v = 0;         \
                result = 3;                                                \
                if (v != 0) result = 2;                                    \
            }                                                              \
        }                                                                  \
    }

static inline void updateColors(Area* self) {
    unsigned char b;
    unsigned char a = self->a;
    if (a != 255) {
        b = self->b;
        if (b != 255 && (a != self->c || b != self->d)) {
            fn_1_379C(self->index, a, b);
            self->c = a;
            self->d = b;
            self->timer = 180;
        }
    }
}

#define LOCAL_MODE_HELPERS
#define CLASSIFY_LOCAL_MODE GET_MODE(mode)
LOCAL_MODE_HELPERS

extern "C" void fn_10_12210(Area* self) {
    int currentState = self->state;
    switch (currentState) {
    case 0:
        goto initialize;

    default:
        goto finish;
        break;

    initialize: {
        fn_10_1292C(self);
        fn_800B9984((char*)self + 4);
        fn_10_17C98(self);

        int mode;
        GET_MODE(mode)

        if (mode == 2) {
            if (self->kind == 2) {
                if (fn_800C9F14(g_muWifiInterfaceTask, self->index)) {
                    fn_800D7C0C(g_muWifiInterfaceTask, self->index, 0);

                    Hand* hand = self->coin->m_selCharHand;
                    if (hand) {
                        int index = self->index;
                        int handIndex = fn_10_19D68(hand);
                        if (handIndex != index) {
                            setHandTarget(hand, 0);
                            Coin* coin = self->coin;
                            Hand* selectedHand = self->hand;
                            setHandTarget(selectedHand, coin);
                            fn_10_1C3E8(self->coin, self->hand);
                        }
                    }

                    fn_10_11F04(self);
                    self->controller = -1;
                    fn_10_19E3C(self->hand);
                    fn_8019D950(fn_10_1C3E0(self->coin)->m_selCharHand);

                    self->remote = fn_800C9F14(g_muWifiInterfaceTask, self->index);
                    unsigned char extra;
                    unsigned char color =
                        fn_800D81AC(g_muWifiInterfaceTask, self->index, &extra);
                    if (color == 255) extra = 255;
                    unsigned char extraCopy = extra;
                    self->color = color;
                    self->extra = extraCopy;
                    fn_10_12C40(self, self->remote, (unsigned char)color, 1);

                    int remote = self->remote;
                    void* wifi = g_muWifiInterfaceTask;
                    GameGlobal* game = g_GameGlobal;
                    const gmSelCharData* selectData = game->m_selCharData;
                    GET_MODE_FROM(mode, ((const unsigned char*)selectData)[4])
                    if (mode == 2 && reinterpret_cast<u8*>(self->task)[0x640] == 0 && remote != 0) {
                        int data[3];
                        fn_800D33D8(wifi, self->index, data, 0);
                        fn_10_191A0(self, data, ((muSelCharPlayerArea*)self)->isTeamBattle(), self->team);
                    }

                    self->active = 0;
                    GET_MODE(mode)
                    if (mode == 2 && reinterpret_cast<u8*>(self->task)[0x640] == 0) {
                        fn_10_145C0(self, 0x25);
                        fn_10_145C0(self, 0x26);
                        fn_800B5854(self->obj, 1, 0x10, 1, 0);

                        int v = lbl_10_rodata_590[fn_10_12E58(self)];
                        if (v == 0 &&
                            (unsigned)(((unsigned char*)g_GameGlobal->m_selCharData)[4] -
                                       13) > 2 &&
                            fn_10_99B8(self->task)) {
                            v = 1;
                        }
                        fn_10_19374(self, v);
                    }

                    fn_10_15A84(self, 0);
                    self->state = 1;
                }
            }
        }
        break;
    }

    case 1: {
        int mode;
        GET_MODE(mode)
        if (mode == 2) fn_10_12A3C(self);

        if (self->active == 0) {
            int remote = fn_800C9F14(g_muWifiInterfaceTask, self->index);
            unsigned char extra;
            unsigned char color =
                fn_800D81AC(g_muWifiInterfaceTask, self->index, &extra);
            if (color == 255) extra = 255;

            unsigned char extraCopy = extra;
            if (self->remote != remote || self->color != color ||
                self->extra != extraCopy) {
                fn_10_12C40(self, remote, color, 0);
                self->remote = remote;
                self->color = color;
                self->extra = extraCopy;
            }

            void* wifi = g_muWifiInterfaceTask;
            GET_MODE(mode)
            if (mode == 2 && reinterpret_cast<u8*>(self->task)[0x640] == 0 && remote != 0) {
                int data[3];
                fn_800D33D8(wifi, self->index, data, 0);
                fn_10_191A0(self, data,
                            ((muSelCharPlayerArea*)self)->isTeamBattle(),
                            self->team);
            }
        }
        fn_800FD8E0(self->item);
        break;
    }
    case 2:
        goto finish;
    }

finish:
    if (--self->timer <= 0 && self->state == 0) {
        updateColors(self);
    }
}
