#include <types.h>
#include <ft/ft_manager.h>
#include <so/so_external_value_accesser.h>
#include <if/if_adv_mngr.h>
#include <gm/gm_global.h>

#pragma force_active on

extern "C" {
extern const u8 lbl_40_rodata_230[];
extern const float lbl_40_rodata_270;
void* fn_800DFC68(void);
void fn_80107914(void*, int, int);
void fn_801079C0(void*);
int fn_80107A70(void*, int, int);
void fn_8010C0C4(void*, void*);
void fn_8010C0DC(void*, void*);
void* fn_80158BE0(void);
void fn_8015B01C(void*, int, int);
int fn_8015B038(void*, int);
void fn_27_109E6C(ftManager*, int, const Vec3f*, float);
}

struct F606 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 rest : 5;
};

static inline ftKind map_id(int n)
{
    ftKind result;
    if (n < 0 || n > 0x2b)
        result = Fighter_ROB;
    else
        result = (ftKind)lbl_40_rodata_230[n];
    return result;
}

static inline bool current_kind(const u8* list, ftKind& invalid)
{
    int id = (s8)list[5 + list[1]];
    invalid = map_id(-1);
    return invalid == map_id(id);
}

static inline u8 next_id(ftKind& invalid)
{
    u8* p = (u8*)g_GameGlobal->m_advData;
    u8* list = p + 0x2b4;
    list[1] &= ~(0 - (list[0] <= list[1]));
    if ((((u8*)g_GameGlobal->m_advData)[0x606] >> 7) & 1) {
        if (current_kind(list, invalid)) {
            u8 next = list[1] + 1;
            list[1] = next & ~(0 - (list[0] <= next));
        }
    }
    return list[5 + list[1]++];
}

static inline void reset_players()
{
    int entry;
    for (int i = 0; i < 2; ++i) {
        if (fn_8015B038(fn_80158BE0(), i)) {
            entry = g_ftManager->getEntryId(i);
            if (entry != -1) {
                Fighter* fighter = g_ftManager->getFighter(entry, -1);
                if (fighter != 0) {
                    Vec3f pos = soExternalValueAccesser::getPos(fighter);
                    fn_27_109E6C(g_ftManager, entry, &pos, lbl_40_rodata_270);
                    fn_8015B01C(fn_80158BE0(), i, 0);
                }
            }
        }
    }
}

extern "C" void fn_40_18BCC(void)
{
    u8 v;
    u8 count;
    ftKind invalid1;
    ftKind invalid2;
    int k1;
    u8* original;
    u8* m;
    u8 total;
    int kinds[2];
    s8 buf[8];
    int len;
    int n;
    int s;
    int jj;
    u8 i;

    count = 0;
    original = (u8*)g_GameGlobal->m_advData;
    u8* entry = original;
    for (int j = 0; j < (s8)original[0x5fa]; ++j, entry += 8) {
        if (*(s32*)(entry + 0x2e0) == 1)
            ++count;
    }
    total = original[0x5fb] - 1;
    if (((F606*)(original + 0x606))->a && !((F606*)(original + 0x606))->c && total != 0)
        --total;
    int removed;
    do {
        u8* p = (u8*)g_GameGlobal->m_advData;
        if ((s8)p[0x5fa] > 0) {
            int k = 0;
            u8* e = p;
            while (k < (s8)p[0x5fa] - 1) {
                *(s32*)(e + 0x2e0) = *(s32*)(e + 0x2e8);
                e[0x2e4] = e[0x2ec];
                ++k;
                e += 8;
            }
            e = p + (((s8)p[0x5fa] - 1) << 3);
            *(s32*)(e + 0x2e0) = -1;
            e[0x2e4] = 0xff;
            --p[0x5fa];
            removed = 1;
        } else {
            removed = 0;
        }
    } while (removed);
    if (g_IfAdvMngr != 0) {
        while (fn_80107A70(g_IfAdvMngr, 0, 0) != 0x3e) {}
    }

    u8* players = (u8*)g_GameGlobal->m_modeMelee;
    kinds[0] = map_id(players[0x98]);
    kinds[1] = 0x23;
    if (((original[0x606] >> 7) & 1) && !((original[0x606] >> 5) & 1))
        kinds[1] = map_id(players[0xf4]);

    n = original[0x2b4];
    if (((original[0x606] >> 7) & 1) && ((original[0x606] >> 5) & 1)) {
        int t = original[0x2b5];
        if (--t < 0)
            t = n - 1;
        original[0x2b5] = t;
    }
    if (n > 8)
        n = 8;

    len = 0;
    for (s = 0; s < 2; s++) {
        if (kinds[s] != 0x23) {
            for (jj = 0; jj < n; jj++) {
                v = original[0x2b9 + jj];
                int kk = map_id((s8)v);
                if (kk == kinds[s]) {
                    buf[len++] = v;
                    break;
                }
                if (jj == n - 1)
                    buf[len++] = 0;
            }
        }
    }

    k1 = kinds[1];
    for (i = 0; i < total; ++i) {
        u8 id = next_id(invalid1);
        for (int k = 0; k < 2; k++) {
            int kind = map_id(id);
            if (kind != kinds[0] && kind != k1)
                break;
            id = next_id(invalid2);
        }
        u8* p = (u8*)g_GameGlobal->m_advData;
        if ((s8)p[0x5fa] < 0x62) {
            *(s32*)(p + (((s8)p[0x5fa]) << 3) + 0x2e0) = 0;
            p[(((s8)p[0x5fa]) << 3) + 0x2e4] = id;
            ++p[0x5fa];
        }
        if (g_IfAdvMngr != 0) {
            fn_80107914(g_IfAdvMngr, id, 1);
            if (!((original[0x606] >> 7) & 1)) {
                m = (u8*)g_IfAdvMngr;
                m[0x48] |= 0x40;
                if (*(void**)(m + 0x104) != 0) {
                    if (((u32)(m[0x48] >> 6) & 1) == 1)
                        fn_8010C0C4(*(void**)(m + 0x104), fn_800DFC68());
                    else
                        fn_8010C0DC(*(void**)(m + 0x104), fn_800DFC68());
                }
            }
        }
        buf[len++] = id;
    }

    for (int j = 0; j < n; j++)
        original[0x2b9 + j] = buf[j];

    original[0x2b5] = ((original[0x606] >> 7) & 1) + 1;
    if (original[0x2b5] >= n)
        original[0x2b5] = 0;

    if (((original[0x606] >> 7) & 1) && ((original[0x606] >> 5) & 1)) {
        --original[0x5fa];
        u8* e = original;
        for (int k = 0; k < (s8)original[0x5fa]; ++k, e += 8) {
            *(s32*)(e + 0x2e0) = *(s32*)(e + 0x2e8);
            e[0x2e4] = e[0x2ec];
        }
    }

    for (u8 item = 0; item < count; ++item) {
        u8* p = (u8*)g_GameGlobal->m_advData;
        if ((s8)p[0x5fa] < 0x62) {
            *(s32*)(p + (((s8)p[0x5fa]) << 3) + 0x2e0) = 1;
            p[(((s8)p[0x5fa]) << 3) + 0x2e4] = 0xff;
            ++p[0x5fa];
        }
        if (g_IfAdvMngr != 0)
            fn_801079C0(g_IfAdvMngr);
        if (!((original[0x606] >> 7) & 1)) {
            u8* m2 = (u8*)g_IfAdvMngr;
            m2[0x48] |= 0x40;
            if (*(void**)(m2 + 0x104) != 0) {
                if (((u32)(m2[0x48] >> 6) & 1) == 1)
                    fn_8010C0C4(*(void**)(m2 + 0x104), fn_800DFC68());
                else
                    fn_8010C0DC(*(void**)(m2 + 0x104), fn_800DFC68());
            }
        }
    }
    reset_players();
}
