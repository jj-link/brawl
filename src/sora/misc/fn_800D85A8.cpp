#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>
#include <mu/wifi/mu_wifi_interface.h>
extern "C" void fn_800D78C0(u8*);
extern "C" void* memset(void*, int, unsigned long);
extern "C" u8 fn_800C851C();
extern "C" u8 fn_800515C0();
extern "C" u8 fn_80051658();
extern char lbl_80459818[];

struct Settings {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 b9;
    u8 b10;
    u8 b11;
    u8 b12;
    u16 h0;
    u16 h1;
    u16 h2;
    u16 h3;
    u16 h4;
    u16 h5;
    u16 h6;
    u16 h7;
    u16 h8;
    u8 b32;
    u8 b33;
    u16 h34;
};

struct NetworkEntry { u8 bytes[0x218]; };
struct Mapping { u8 bytes[8]; };
struct Participants { u8 pad[0x70]; NetworkEntry entries[5]; };
struct State {
    u8 storage[0x1000];
    Settings previous;
    Settings current;
};


extern "C" void fn_800D85A8(u8* self) {
    fn_800D78C0(self);
    State* state = (State*)self;
    Settings* s = &state->current;
    gmSetRule* rules = g_GameGlobal->m_setRule;
    gmSelCharData* select = g_GameGlobal->m_selCharData;
    memset(s, 0, sizeof(*s));
    Settings* saved = &state->current;
    s->b1 = 0;
    s->b2 = 2;
    s->b3 = 2;
    s->b4 = 0;
    s->b5 = 10;
    s->b6 = 1;
    s->b7 = 0;
    s->b9 = 0;
    s->b8 = 0;
    s->b12 = 0;
    s->b10 = 0;
    state->previous = state->current;
    saved->b1 = ((u8*)rules)[2];
    saved->b2 = rules->m_timeMinutes;
    saved->b3 = rules->m_stockCount;
    saved->b4 = rules->m_handicap;
    saved->b5 = rules->m_damageRatio;
    saved->b6 = rules->m_stockTimeMinutes;
    saved->b7 = rules->m_isTeamAttack;
    saved->b8 = rules->m_showScoreDisplay;
    saved->b9 = rules->m_showDamageGauge;
    saved->b0 = select->_spacer[0x33];
    saved->b10 = select->_spacer[1];
    saved->b11 = select->_spacer[2];
    state->previous = state->current;

    u8 idx = fn_800C851C();
    if (idx == 0xff) idx = 4;
    u8* ent = ((Participants*)self)->entries[idx].bytes;
    ent[3] = saved->b1;
    u8* c;
    gmPlayerInitData* p;
    u8* dst;
    u8* remote;
    gmPlayerInitData* players;
    c = ent;
    players = select->m_playersInitData;
    p = players;
    dst = (u8*)saved;
    remote = self;
    saved->b12 = 0;
    for (int i = 0; i < 4; ++i, ++p, remote += 8) {
        if (p->m_state == 1) {
            ++saved->b12;
            
            dst[0xe] = ((u8*)p)[0x1f];
            dst[0xf] = *(u8*)p;
            dst[0x10] = p->m_colorFileNo;
            dst[0x11] = p->m_teamNo;
            *(u16*)(dst + 0x12) = *(u16*)((u8*)p + 0x26);
            dst += 6;
        }
        remote[0x4e] = (u8)p->m_controllerNo;
        netReport(lbl_80459818, i, (u8)p->m_controllerNo);
    }
    c[0x50] = fn_800515C0();
    c[0x51] = fn_80051658();
    u8* flag = self + 0x51;
    for (int j = 0; j < 4; ++j, self += 8, flag += 8, ++players) {
        gmPlayerInitData* p = players;
        u8 owner = self[0x4c];
        u8 slot = self[0x4d];
        if (!(*flag >> 7 & 1)) {
            u8 local = fn_800C851C();
            if (local == 0xff) local = 4;
            if (owner == local) {
                u8* t = c + slot * 8;
                t[0x3b] = p->m_colorFileNo;
                t[0x3c] = p->m_teamNo;
                *(u16*)(t + 0x3e) = *(u16*)((u8*)p + 0x26);
            }
        }
    }
}