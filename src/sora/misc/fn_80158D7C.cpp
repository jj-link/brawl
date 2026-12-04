#include <types.h>
#include <ad/ad_static_data.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Ent {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    float e;
};

extern Ent lbl_804629C8[];
extern float lbl_805A2B80;

extern "C" float fn_80158D7C(int, u32 id, int, u32* cur, u32* tot) {
    int off = id * 0x14;
    *cur = 0;
    *tot = 1;

    if (*(s32*)((char*)g_GameGlobal->m_advData + off + 4) >= 3) {
        *cur = *cur + 1;
    }

    u32 n = adventureStaticData::getAllStepNum();
    for (u32 i = 0; i < n; i++) {
        if (id == adventureStaticData::s_adventureStaticData[i].unk4) {
            *tot += 1;
            u32 mask = 1 << (i & 7);
            u32 byte = i >> 3;
            if (mask & (s8)((char*)g_GameGlobal->m_advData)[byte + 0x6d0]) {
                *cur += 1;
            }
        }
    }

    u16 ea = lbl_804629C8[id].a;
    u32 k;
    u32 eb = lbl_804629C8[id].b;
    u32 i = 0;
    *tot += ea;
    for (; i < ea; i++) {
        k = eb + i;
        if ((1 << (k & 31)) &
            *(u32*)((char*)g_GameGlobal->m_advData + ((k >> 5) << 2) + 0x650)) {
            *cur += 1;
        }
    }

    u16 ec = lbl_804629C8[id].c;
    u32 ed = lbl_804629C8[id].d;
    *tot += ec;
    for (u32 i = 0; i < ec; i++) {
        u32 k = ed + i;
        u32 w = k >> 5;
        u32 b = k & 31;
        if (k == 0x19) {
            w = 0x1e;
            b = 0x11;
        }
        if ((1 << b) &
            *(u32*)((char*)g_GameGlobal->m_advData + (w << 2) + 0x650)) {
            *cur += 1;
        }
    }

    *(s32*)((char*)g_GameGlobal->m_advData + off + 0x10) =
        (s32)(lbl_805A2B80 * ((float)*cur / (float)*tot));

    if (*cur == *tot) {
        *(s32*)((char*)g_GameGlobal->m_advData + off + 4) = 4;
    }

    return lbl_804629C8[id].e * ((float)*cur / (float)*tot);
}
