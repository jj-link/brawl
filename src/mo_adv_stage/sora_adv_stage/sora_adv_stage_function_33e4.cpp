#include <cstring>
#include <types.h>
#include <gm/gm_global.h>
#include <st/st_trigger.h>
#pragma force_active on

extern "C" {
extern float lbl_40_rodata_60;
void fn_8004FF3C(void*, int);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
void fn_27_234700(void*, void*);
}

struct Flags1B {
    unsigned char unused : 2;
    unsigned char bit5 : 1;
    unsigned char bit4 : 1;
    unsigned char bit3 : 1;
    unsigned char bit2 : 1;
    unsigned char bit1 : 1;
    unsigned char bit0 : 1;
};
struct Flags1C {
    unsigned char bit7 : 1;
    unsigned char bit6 : 1;
    unsigned char bit5 : 1;
    unsigned char bit4 : 1;
    unsigned char rest : 4;
};
struct Flags1D {
    unsigned char bit7 : 1;
    unsigned char bit6 : 1;
    unsigned char bit5 : 1;
    unsigned char rest : 5;
};
inline unsigned char costumeOverride(void* self, unsigned char* data) {
    return (*(unsigned char**)((char*)self + 0x524))[data[0x14] + 0x4920];
}
inline unsigned char frameSelection(const unsigned char* mode) {
    int current = mode[0x5fd];
    int d = current - mode[0x4916];
    int bound = current - 5;
    if (d < bound) d = bound;
    if (d < 0) d = 0;
    if (d > 14) d = 14;
    return (unsigned char)d;
}
inline unsigned int mod15(unsigned int index) {
    index %= 15U;
    return index;
}
extern "C" int fn_40_33E4(void* self, unsigned char* data, unsigned int index) {
    unsigned char* players;
    int every15 = 0;
    int selected = 0;
    unsigned int remainder = mod15(index);
    if (remainder == 0) every15 = 1;
    if (remainder == frameSelection((const unsigned char*)g_GameGlobal->m_advData)) selected = 1;
    players = (unsigned char*)g_GameGlobal->m_modeMelee;
    int slot = data[0x14];
    unsigned char* rec = (unsigned char*)&((gmGlobalModeMelee*)players)->m_playersInitData[slot];
    if (every15) {
        fn_8004FF3C(rec, slot);
        rec[0] = data[0];
        rec[1] = 1;
        rec[8] = data[0x14];
        rec[4] = data[1];
        int kind = data[2];
        int m = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(rec[0]);
        int color = m == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(m, kind);
        rec[5] = color;
        rec[6] = color;
        rec[9] = data[3];
        rec[10] = data[4];
        Flags1B* flags = (Flags1B*)(rec + 0x1b);
        flags->bit5 = data[6];
        flags->bit4 = data[7];
        flags->bit3 = 0;
        flags->bit2 = data[9];
        flags->bit1 = data[10];
        if (flags->bit1) *(float*)(rec + 0x48) = lbl_40_rodata_60;
        flags->bit0 = data[0xb];
        rec[0x1a] = data[0xb] != 0;
        Flags1C* flags1c = (Flags1C*)(rec + 0x1c);
        Flags1D* flags1d = (Flags1D*)(rec + 0x1d);
        flags1c->bit7 = data[0x10];
        flags1c->bit6 = data[0x11];
        flags1c->bit5 = 0;
        flags1d->bit7 = data[0xd];
        flags1d->bit6 = 1;
        flags1d->bit5 = data[0xf];
        flags1c->bit4 = 0;
        rec[2] = data[0x14];
        if (data[0x15] == 1) {
            rec[0x1d] |= 0x10;
            rec[0x1b] |= 8;
        }
        if (data[0x15] == 2) rec[0x1d] |= 8;
        *(unsigned short*)(rec + 0x22) = *(unsigned short*)(data + 0x18);
        *(unsigned short*)(rec + 0x24) = *(unsigned short*)(data + 0x1a);
        *(unsigned short*)(rec + 0x26) = *(unsigned short*)(data + 0x1c);
        *(float*)(rec + 0x40) = *(float*)(data + 0x2c);
        if (data[5] == 0) rec[0xb] = 1;
        else rec[0xb] = 0;
        switch (data[0x14]) {
        case 2: {
            unsigned char* edit = *(unsigned char**)((char*)self + 0x524);
            edit[0x607] &= ~0x20;
            signed char value = (*(signed char**)((char*)self + 0x524))[data[0x14] + 0x2b5];
            if (value > 0) rec[0] = (unsigned char)value;
            break;
        }
        case 3: {
            unsigned char* edit = *(unsigned char**)((char*)self + 0x524);
            edit[0x607] &= ~0x10;
            signed char value = (*(signed char**)((char*)self + 0x524))[data[0x14] + 0x2b5];
            if (value > 0) rec[0] = (unsigned char)value;
            break;
        }
        }
        if (data[0x15] == 0) {
            if (players[0x99] != 3 && players[0x98] == rec[0]) {
                int q = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(rec[0]);
                rec[5] = q == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(q, 2);
                rec[6] = 2;
            }
            if (players[0xf5] != 3 && players[0xf4] == rec[0]) {
                int q = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(rec[0]);
                rec[5] = q == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(q, 2);
                rec[6] = 2;
            }
            if (data[0x14] == 3 && players[0x151] != 3 && players[0x150] == rec[0]) {
                int q = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(rec[0]);
                rec[5] = q == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(q, 3);
                rec[6] = 3;
            }
        }
        unsigned char* edit = *(unsigned char**)((char*)self + 0x524);
        int override = (signed char)costumeOverride(self, data);
        if (override > 0) {
            int q = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(rec[0]);
            rec[5] = q == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(q, override);
            rec[6] = (*(unsigned char**)((char*)self + 0x524))[data[0x14] + 0x4920];
        }
        if (data[5] == 0) {
            stTrigger* trigger = g_stTriggerMng->createTrigger((Gimmick::AreaKind)0, (stTriggerData*)(data + 0x50));
            unsigned char tmp[0x1c];
            memset(tmp, 0, 0x1c);
            *(unsigned short*)tmp = *(unsigned short*)(data + 0x50);
            tmp[2] = data[0x52];
            tmp[3] = data[0x53];
            *(unsigned short*)(tmp + 4) = 1000;
            tmp[6] = 0;
            tmp[7] = 0;
            tmp[0x18] = 0;
            tmp[0x19] = 0;
            fn_27_234700(trigger, tmp);
        }
        (*(unsigned char*)((char*)self + 0x590))++;
    }
    if (every15 || selected) {
        rec[0x1e] = data[0x12];
        rec[0x1f] = data[0x13];
        *(unsigned short*)(rec + 0x28) = *(unsigned short*)(data + 0x20);
        *(unsigned short*)(rec + 0x2a) = *(unsigned short*)(data + 0x22);
        *(float*)(rec + 0x34) = *(float*)(data + 0x24);
        *(float*)(rec + 0x38) = *(float*)(data + 0x28);
    }
    return 0;
}
