#include <types.h>
#include <ft/ft_entry.h>
#include <gm/gm_global.h>
#include <if/if_adv_mngr.h>
#pragma force_active on

extern "C" s32 fn_80107A70(void* mgr, s32 a, s32 b);
extern "C" void fn_80107914(void* mgr, s32 val, s32 flag);
extern "C" void fn_801079C0(void* mgr);
extern "C" void* fn_800DFC68(void);
extern "C" void fn_8010C0C4(void* a, void* b);
extern "C" void fn_8010C0DC(void* a, void* b);
extern "C" const u8 lbl_40_rodata_230[];

struct QQ {
    u8 count;
    u8 pos;
    s8 pad[3];
    s8 items[39];
};

struct F606 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 rest : 5;
};

static inline int mapId(int n) {
    if (n < 0 || n > 0x2B) {
        return 0x23;
    }
    return lbl_40_rodata_230[n];
}

static inline void resetAdvLists() {
    u8* m = (u8*)g_GameGlobal->m_advData;
    m[0x2B4] = 0;
    m[0x2B5] = 0;
    for (s32 k = 0; k < 3; k++) {
        ((s8*)m)[0x2B6 + k] = -1;
    }
    ((s8*)g_GameGlobal->m_advData)[0x4922] = -1;
    ((s8*)g_GameGlobal->m_advData)[0x4923] = -1;
    for (s32 k = 0; k < 39; k++) {
        ((s8*)m)[0x2B9 + k] = -1;
    }
    ((u8*)g_GameGlobal->m_advData)[0x5FA] = 0;
    ((u8*)g_GameGlobal->m_advData)[0x5FB] = 0;
    for (s32 i = 0; i < 99; i++) {
        u8* p1 = (u8*)g_GameGlobal->m_advData + (i << 3);
        *(s32*)(p1 + 0x2E0) = -1;
        p1[0x2E4] = 0xFF;
    }
}

extern "C" void fn_40_183E8(void* arg0) {
    s32 cnt29;
    u8* p;
    s32 i;
    u8* self = (u8*)arg0;
    u8* adv = (u8*)g_GameGlobal->m_advData;

    if (*(s32*)(self + 0xA4) != 0) {
        cnt29 = 0;
        u8* q = adv;
        for (s32 i = 0; i < (s8)adv[0x5FA]; i++) {
            if (*(s32*)(q + 0x2E0) == 1) {
                cnt29 = (u8)(cnt29 + 1);
            }
            q += 8;
        }

        if (g_IfAdvMngr != 0) {
            s32 r;
            do {
                r = fn_80107A70(g_IfAdvMngr, 0, 0);
            } while (r != 0x3E);
        }

        u8* m5 = (u8*)g_GameGlobal->m_advData;
        F606* f6 = (F606*)(m5 + 0x606);
        f6->b = 0;
        if (f6->a == 1) {
            f6->c = 0;
        } else {
            f6->c = 1;
        }
        m5[0x607] = (u8)(m5[0x607] | 0x30);
        {

        resetAdvLists();
        }
        if (0) {
        u8* m = (u8*)g_GameGlobal->m_advData;
        u8 ff = 0xFF;
        m[0x2B4] = 0;
        m[0x2B5] = 0;
        ((s8*)m)[0x2B6] = -1;
        ((s8*)m)[0x2B7] = -1;
        ((s8*)m)[0x2B8] = -1;
        ((s8*)g_GameGlobal->m_advData)[0x4922] = -1;
        ((s8*)g_GameGlobal->m_advData)[0x4923] = -1;
        ((s8*)m)[0x2B9] = -1;
        ((s8*)m)[0x2BA] = -1;
        ((s8*)m)[0x2BB] = -1;
        ((s8*)m)[0x2BC] = -1;
        ((s8*)m)[0x2BD] = -1;
        ((s8*)m)[0x2BE] = -1;
        ((s8*)m)[0x2BF] = -1;
        ((s8*)m)[0x2C0] = -1;
        ((s8*)m)[0x2C1] = -1;
        ((s8*)m)[0x2C2] = -1;
        ((s8*)m)[0x2C3] = -1;
        ((s8*)m)[0x2C4] = -1;
        ((s8*)m)[0x2C5] = -1;
        ((s8*)m)[0x2C6] = -1;
        ((s8*)m)[0x2C7] = -1;
        ((s8*)m)[0x2C8] = -1;
        ((s8*)m)[0x2C9] = -1;
        ((s8*)m)[0x2CA] = -1;
        ((s8*)m)[0x2CB] = -1;
        ((s8*)m)[0x2CC] = -1;
        ((s8*)m)[0x2CD] = -1;
        ((s8*)m)[0x2CE] = -1;
        ((s8*)m)[0x2CF] = -1;
        ((s8*)m)[0x2D0] = -1;
        ((s8*)m)[0x2D1] = -1;
        ((s8*)m)[0x2D2] = -1;
        ((s8*)m)[0x2D3] = -1;
        ((s8*)m)[0x2D4] = -1;
        ((s8*)m)[0x2D5] = -1;
        ((s8*)m)[0x2D6] = -1;
        ((s8*)m)[0x2D7] = -1;
        ((s8*)m)[0x2D8] = -1;
        ((s8*)m)[0x2D9] = -1;
        ((s8*)m)[0x2DA] = -1;
        ((s8*)m)[0x2DB] = -1;
        ((s8*)m)[0x2DC] = -1;
        ((s8*)m)[0x2DD] = -1;
        ((s8*)m)[0x2DE] = -1;
        ((s8*)m)[0x2DF] = -1;
        ((u8*)g_GameGlobal->m_advData)[0x5FA] = 0;
        ((u8*)g_GameGlobal->m_advData)[0x5FB] = 0;

        s32 n = 0;
        s32 off = 0;
        for (s32 i = 0; i < 12; i++) {
            n += 8;
            u8* p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x2E0) = -1;
            p1[0x2E4] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x2E8) = -1;
            p1[0x2EC] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x2F0) = -1;
            p1[0x2F4] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x2F8) = -1;
            p1[0x2FC] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x300) = -1;
            p1[0x304] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x308) = -1;
            p1[0x30C] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x310) = -1;
            p1[0x314] = ff;
            p1 = (u8*)g_GameGlobal->m_advData + off;
            *(s32*)(p1 + 0x318) = -1;
            p1[0x31C] = ff;
            off += 0x40;
        }

        {
            s32 idx = n << 3;
            u8* p1 = (u8*)g_GameGlobal->m_advData + idx;
            *(s32*)(p1 + 0x2E0) = -1;
            p1[0x2E4] = 0xFF;
            p1 = (u8*)g_GameGlobal->m_advData + idx;
            *(s32*)(p1 + 0x2E8) = -1;
            p1[0x2EC] = 0xFF;
            p1 = (u8*)g_GameGlobal->m_advData + idx;
            *(s32*)(p1 + 0x2F0) = -1;
            p1[0x2F4] = 0xFF;
        }

        }
        {
            u8 c;
            QQ* qq;
            u8* g7;
            s32 v;
            if (*(s32*)(self + 0x54) == 0x1B) {
                v = 0x1D;
            } else {
                v = *(s32*)(self + 0x7C);
            }
            g7 = (u8*)g_GameGlobal->m_advData;
            qq = (QQ*)(g7 + 0x2B4);
            c = qq->count;
            qq->items[c] = (s8)v;
            qq->count = (u8)(c + 1);
            u8* e = g7 + (((s8)g7[0x5FA]) << 3);
            *(s32*)(e + 0x2E0) = 0;
            e = g7 + (((s8)g7[0x5FA]) << 3);
            e[0x2E4] = (u8)v;
            g7[0x5FA] = (u8)(g7[0x5FA] + 1);
            g7[0x5FB] = (u8)(g7[0x5FB] + 1);
        }

        {
            s32 a8 = *(s32*)(self + 0xA8);
            if (a8 != 0x28 && *(s32*)(self + 0x54) != a8) {
                u8 c;
                QQ* qq;
                u8* g7;
                s32 v;
                if (a8 == 0x1B) {
                    v = 0x1D;
                } else {
                    v = *(s32*)(self + 0xAC);
                }
                g7 = (u8*)g_GameGlobal->m_advData;
                qq = (QQ*)(g7 + 0x2B4);
                c = qq->count;
                qq->items[c] = (s8)v;
                qq->count = (u8)(c + 1);
                u8* e = g7 + (((s8)g7[0x5FA]) << 3);
                *(s32*)(e + 0x2E0) = 0;
                e = g7 + (((s8)g7[0x5FA]) << 3);
                e[0x2E4] = (u8)v;
                g7[0x5FA] = (u8)(g7[0x5FA] + 1);
                g7[0x5FB] = (u8)(g7[0x5FB] + 1);
            }
        }

        p = self + 4;
        for (s32 i = 1; i < *(s32*)(self + 0xA4); i++) {
            u8 c;
            QQ* qq;
            u8* g7;
            s32 v;
            if (*(s32*)(p + 0x54) == 0x1B) {
                v = 0x1D;
            } else {
                v = *(s32*)(p + 0x7C);
            }
            g7 = (u8*)g_GameGlobal->m_advData;
            qq = (QQ*)(g7 + 0x2B4);
            c = qq->count;
            qq->items[c] = (s8)v;
            qq->count = (u8)(c + 1);
            u8* e = g7 + (((s8)g7[0x5FA]) << 3);
            *(s32*)(e + 0x2E0) = 0;
            e = g7 + (((s8)g7[0x5FA]) << 3);
            e[0x2E4] = (u8)v;
            g7[0x5FA] = (u8)(g7[0x5FA] + 1);
            g7[0x5FB] = (u8)(g7[0x5FB] + 1);
            if (g_IfAdvMngr != 0) {
                fn_80107914(g_IfAdvMngr, v, 1);
            }
            p += 4;
        }

        for (s32 i = 0; (u8)i < (u32)cnt29; i++) {
            u8* m4 = (u8*)g_GameGlobal->m_advData;
            if ((s8)m4[0x5FA] < 0x62) {
                u8* e = m4 + (((s8)m4[0x5FA]) << 3);
                *(s32*)(e + 0x2E0) = 1;
                e = m4 + (((s8)m4[0x5FA]) << 3);
                e[0x2E4] = 0xFF;
                m4[0x5FA] = (u8)(m4[0x5FA] + 1);
            }
            if (g_IfAdvMngr != 0) {
                fn_801079C0(g_IfAdvMngr);
            }
        }

        if (1) {
            u8* b = (u8*)g_GameGlobal->m_advData + 0x2B4;
            b[1] = (b[1] >= b[0]) ? 0 : b[1];
            if ((((u8*)g_GameGlobal->m_advData)[0x606] >> 7) & 1) {
                ftKind j = (ftKind)mapId(-1);
                if (j == (ftKind)mapId(((QQ*)b)->items[((QQ*)b)->pos])) {
                    u8 c = (u8)(b[1] + 1);
                    b[1] = (c >= b[0]) ? 0 : c;
                }
            }
            b[1] = (u8)(b[1] + 1);
            u8* m = (u8*)g_GameGlobal->m_advData;
            if ((s8)m[0x5FA] > 0) {
                u8* p2 = m;
                for (i = 0; i < (s8)m[0x5FA] - 1; i++) {
                    *(s32*)(p2 + 0x2E0) = *(s32*)(p2 + 0x2E8);
                    p2[0x2E4] = p2[0x2EC];
                    p2 += 8;
                }
                u8* e = m + (((s8)m[0x5FA] - 1) << 3);
                *(s32*)(e + 0x2E0) = -1;
                e[0x2E4] = 0xFF;
                m[0x5FA] = (u8)(m[0x5FA] - 1);
            }
        }

        if (((adv[0x606]) >> 7) & 1) {
            u8* data = (u8*)g_GameGlobal->m_advData;
            u8* b = data + 0x2B4;
            u8 pos = b[1];
            u8 count = b[0];
            b[1] = (pos >= count) ? 0 : pos;
            if ((((u8*)g_GameGlobal->m_advData)[0x606] >> 7) & 1) {
                ftKind j = (ftKind)mapId(-1);
                if (j == (ftKind)mapId(((QQ*)b)->items[((QQ*)b)->pos])) {
                    u8 c = (u8)(b[1] + 1);
                    b[1] = (c >= b[0]) ? 0 : c;
                }
            }
            b[1] = (u8)(b[1] + 1);
            u8* m = (u8*)g_GameGlobal->m_advData;
            if ((s8)m[0x5FA] > 0) {
                u8* p2 = m;
                for (i = 0; i < (s8)m[0x5FA] - 1; i++) {
                    *(s32*)(p2 + 0x2E0) = *(s32*)(p2 + 0x2E8);
                    p2[0x2E4] = p2[0x2EC];
                    p2 += 8;
                }
                u8* e = m + (((s8)m[0x5FA] - 1) << 3);
                *(s32*)(e + 0x2E0) = -1;
                e[0x2E4] = 0xFF;
                m[0x5FA] = (u8)(m[0x5FA] - 1);
            }
        } else {
            IfAdvMngr* mgr = g_IfAdvMngr;
            if (mgr != 0) {
                ((u8*)mgr)[0x48] = (u8)(((u8*)mgr)[0x48] | 0x40);
                if (*(s32*)((u8*)mgr + 0x104) != 0) {
                    if (((u32)(((u8*)mgr)[0x48] >> 6) & 1) == 1) {
                        void* r = fn_800DFC68();
                        fn_8010C0C4(*(void**)((u8*)mgr + 0x104), r);
                    } else {
                        void* r = fn_800DFC68();
                        fn_8010C0DC(*(void**)((u8*)mgr + 0x104), r);
                    }
                }
            }
        }
    }
}
