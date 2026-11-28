#include <ft/ft_manager.h>
#include <gm/gm_global_mode_melee.h>
#include <types.h>
#include <string.h>
#pragma force_active on

extern "C" {
int fn_27_10AAEC(ftManager*, int);
float fn_27_11185C(ftOwner*);
int fn_27_111A08(ftOwner*);
short fn_27_111A68(ftOwner*, int);
short fn_27_111AEC(ftOwner*);
int fn_27_112C4C(ftOwner*);
int fn_27_112C70(ftOwner*);
int fn_27_112CB8(ftOwner*);
int fn_27_112D00(ftOwner*);
float fn_27_1D53A0(void*, int, int);
int fn_27_1D53E4(void*, int, int);
float fn_27_24A314(double);
float fn_27_24BF80(double);
}

struct Object_vptr_c_base {
    char pad[0xc];
};

class Object_vptr_c : public Object_vptr_c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual float slot6();
};

struct ResultFlags {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 d : 1;
    u8 rest : 4;
};

#define U8(p, o)  (*(u8*)((p) + (o)))
#define S8(p, o)  (*(s8*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define U32(p, o) (*(u32*)((p) + (o)))
#define S32(p, o) (*(s32*)((p) + (o)))
#define F32(p, o) (*(float*)((p) + (o)))

static inline bool losesTie(const u32* a0, const u32* b0) {
    int i;
    const u32* b = b0;
    const u32* a = a0;
    for (i = 0; i < 10; ++i) {
        if (a[i] != b[i])
            return a[i] < b[i];
    }
    return a < b;
}

static inline bool losesTie2(const u32* a0, const u32* b0) {
    const u32* a = a0;
    const u32* b = b0;
    for (int i = 0; i < 10; ++i) {
        if (a[i] != b[i])
            return a[i] < b[i];
    }
    return a < b;
}

static inline int findChosen(u8* data) {
    int chosen = -1;
    for (int i = 0; i < 4; ++i) {
        u8* row = data + i * 0x2ac;
        if (U8(row, 0x25) == 3)
            continue;
        if (chosen < 0)
            chosen = i;
        else if (U8(row, 0x33) > U8(data + chosen * 0x2ac, 0x33))
            chosen = i;
    }
    return chosen;
}

extern "C" void fn_27_24ADF4(u8* self) {
        int groupStatOffset;
                s32 oldScore;
    s32 three = 3;
    s32 zero = 0;

    U32(*(u8**)(self + 0xcc), 0x1384) = U32(self, 0xe4);
    U8(*(u8**)(self + 0xcc), 0x1380) = zero;
    U8(*(u8**)(self + 0xcc), 0x25) = three;
    U8(*(u8**)(self + 0xcc), 0x32) = zero;
    U8(*(u8**)(self + 0xcc), 0x2d1) = three;
    U8(*(u8**)(self + 0xcc), 0x2de) = zero;
    U8(*(u8**)(self + 0xcc), 0x57d) = three;
    U8(*(u8**)(self + 0xcc), 0x58a) = zero;
    U8(*(u8**)(self + 0xcc), 0x829) = three;
    U8(*(u8**)(self + 0xcc), 0x836) = zero;
    U8(*(u8**)(self + 0xcc), 0xad5) = three;
    U8(*(u8**)(self + 0xcc), 0xae2) = zero;
    U8(*(u8**)(self + 0xcc), 0xd81) = three;
    U8(*(u8**)(self + 0xcc), 0xd8e) = zero;
    U8(*(u8**)(self + 0xcc), 0x102d) = three;
    U8(*(u8**)(self + 0xcc), 0x103a) = zero;
    memset(*(u8**)(self + 0xcc) + 0x12d8, 0, 0x90);

    gmPlayerInitData* info;
    int playerOffset;
    u8* playerState = self;
    int i = 0;
    for (playerOffset = 0; i < S32(self, 0x104); playerOffset += 0x5c, playerState += 4, ++i) {
        int entry = g_ftManager->getEntryId(i);
        if (!g_ftManager->isValidEntryId(entry))
            continue;

        gmGlobalModeMelee* mode = *(gmGlobalModeMelee**)(self + 0x44);
        info = (gmPlayerInitData*)((u8*)&mode->m_playersInitData[0] + playerOffset);
        u8* out = *(u8**)(self + 0xcc) + 0x24 + info->m_playerNo * 0x2ac;
        ftOwner* owner = g_ftManager->getOwner(entry);

        U8(out, 1) = info->m_state;
        U8(out, 0) = fn_27_10AAEC(g_ftManager, entry);
        U8(out, 2) = info->m_colorFileNo;
        U8(out, 3) = info->m_colorNo;
        U8(out, 4) = U8((u8*)info, 0x3d);
        U8(out, 5) = info->m_nameIndex;
        U8(out, 6) = info->m_teamNo;
        ((ResultFlags*)(out + 7))->a = ((ResultFlags*)((u8*)info + 0x1b))->a;
        ((ResultFlags*)(out + 7))->b = ((ResultFlags*)((u8*)info + 0x1b))->b;
        ((ResultFlags*)(out + 7))->c = ((ResultFlags*)((u8*)info + 0x1c))->a;

        U16(out, 8) = (int)((Object_vptr_c*)owner)->slot6();
        int hp = (int)fn_27_11185C(owner);
        int clamped = 0xffff;
        if (hp <= clamped)
            clamped = hp;
        U16(out, 0xc) = clamped & ~(clamped >> 31);

        ((ResultFlags*)(out + 7))->d = ((ResultFlags*)((u8*)info + 0x3e))->a;

        float (*convert)(double);
        if (((ResultFlags*)(out + 7))->c) {
            if (U32(playerState, 0x108) == 0 &&
                U32(playerState, 0x124) != 0 &&
                U32(self, 0xe4) - U32(playerState, 0x124) > 0x78) {
                U32(playerState, 0x108) = U32(playerState, 0x124);
            }
            *(bool*)(out + 0xa) = U32(playerState, 0x108) == 0;
            convert = fn_27_24BF80;
        } else {
            U8(out, 0xa) = owner->getStockCount();
            convert = fn_27_24A314;
        }

        U32(out, 0x258) = 0;
        U32(out, 0x254) = U32(playerState, 0x108);
        U32(out, 0x10) = 0;
        U32(out, 0x14) = fn_27_111A08(owner);
        U16(out, 0x18) = fn_27_111AEC(owner);

        for (int j = 0; j < S32(self, 0x104); ++j) {
            u8* other = *(u8**)(self + 0x44) + j * 0x5c;
            if (U8(other, 0x99) != 3) {
                int count = fn_27_111A68(owner, j);
                U16(U8(*(u8**)(self + 0x44) + j * 0x5c, 0x9b) * 2 + out, 0x1a) = count;
            }
        }

        U32(out, 0x28) = fn_27_112C4C(owner);
        U32(out, 0x2c) = fn_27_112C70(owner);
        U32(out, 0x30) = fn_27_112D00(owner);
        U32(out, 0x1c4) = U32(playerState, 0x15c);
        U32(out, 0x1c8) = U32(playerState, 0x178);

#define LOGPTR ((u8*)*(void**)owner + 0x9e8)
#define LOGI(n) fn_27_1D53E4(LOGPTR, (n), 0)
#define LOGF(n) fn_27_1D53A0(LOGPTR, (n), 0)

        U32(out, 0x1cc) = (u32)convert(LOGF(2));
        U32(out, 0x1d0) = (u32)convert(LOGF(0));
        U32(out, 0x1d4) = LOGI(0);
        U32(out, 0x1d8) = (u32)convert(LOGF(1));
        U32(out, 0x1dc) = (u32)LOGF(15);
        U32(out, 0x1e0) = LOGI(0x28);
        U32(out, 0x1e4) = LOGI(0x27);
        if (LOGI(0x29))
            U32(out, 0x1e8) = LOGI(0x29);

        int total = LOGI(0xc);
        U32(out, 0x288) = total;
        if (total == 0) {
            U32(out, 0x284) = 0;
            U8(out, 0x1ec) = 0;
        } else {
            int hits = LOGI(0xd);
            U32(out, 0x284) = hits;
            U8(out, 0x1ec) = hits * 100 / total;
        }

        U32(out, 0x1f4) = LOGI(0xe);
        U32(out, 0x1f0) = total - LOGI(0xe);
        U32(out, 0x1f8) = LOGI(0x19);
        U32(out, 0x1fc) = LOGI(0x1a);
        U32(out, 0x200) = LOGI(0x1b);
        U32(out, 0x204) = LOGI(0x1c);
        U32(out, 0x208) = LOGI(0x1d);
        U32(out, 0x20c) = LOGI(0x1e);
        F32(out, 0x2a4) = LOGF(0x10);
        F32(out, 0x2a8) = LOGF(0x11);
        U32(out, 0x218) = LOGI(0x20);
        U32(out, 0x21c) = LOGI(0x3a);
        U32(out, 0x220) = LOGI(0x15);
        U32(out, 0x224) = LOGI(6);
        U32(out, 0x228) = fn_27_112CB8(owner);
        U32(out, 0x22c) = LOGI(0x1f);
        U32(out, 0x230) = LOGI(0x18);
        U32(out, 0x28c) = (u32)LOGF(0xc);
        U32(out, 0x290) = (u32)LOGF(0xd);
        U32(out, 0x294) = (u32)LOGF(0xe);
        U32(out, 0x298) = (u32)LOGF(0x14);
        U32(out, 0x29c) = LOGI(0x17);
        U32(out, 0x2a0) = LOGI(0x16);
        U32(out, 0x25c) = U32(out, 0x28);
        U32(out, 0x268) = U32(out, 0x1cc);
        U32(out, 0x26c) = U32(out, 0x1d0);
        U32(out, 0x270) = 0;
        U32(out, 0x274) = U32(out, 0x22c);
        U32(out, 0x278) = (u32)LOGF(0xd);

        if (((ResultFlags*)(out + 7))->c) {
            if (U32(out, 0x1d0) > U32(out, 0x1d4)) {
                u32 value = (U32(out, 0x1d0) -= U32(out, 0x1d4));
                if (U16((u8*)info, 0x24) < value)
                    value = U16((u8*)info, 0x24);
                U32(out, 0x1d0) = value + U32(out, 0x1d4);
            }
            u32 value = U32(out, 0x1d8);
            if (U16((u8*)info, 0x24) < value)
                value = U16((u8*)info, 0x24);
            U32(out, 0x1d8) = value;
        }

#undef LOGPTR
#undef LOGI
#undef LOGF
    }
#define result (*(u8**)(self + 0xcc))

    if (U8(result, 2) == 0) {
        int otherOffset;
        u8* counts;
        for (int i = 0; i < S32(self, 0x104); ++i) {
            u8* row = result + i * 0x2ac;
            u8* out = row + 0x24;
            if (U8(row, 0x25) == 3)
                continue;
            counts = out;
            int j = 0;
            for (otherOffset = 0; j < S32(self, 0x104); otherOffset += 0x2ac, counts += 2, ++j) {
                u8* other = result + otherOffset;
                if (U8(other, 0x25) == 3)
                    continue;
                u16 count = U16(counts, 0x1a);
                if (i != j) {
                    U32(out, 0x10) += count;
                } else {
                    U32(out, 0x14) += count;
                    U16(out, 0x18) += count;
                }
            }
            U32(out, 0x260) = U32(out, 0x10);
            U32(out, 0x264) = U16(out, 0x18);
        }
    } else {
        int otherOffset;
        u8* counts;
        u8* other;
        for (int i = 0; i < S32(self, 0x104); ++i) {
            u8* row = result + i * 0x2ac;
            u8* out = row + 0x24;
            if (U8(row, 0x25) == 3)
                continue;
            counts = out;
            int j = 0;
            for (otherOffset = 0; j < S32(self, 0x104); otherOffset += 0x2ac, counts += 2, ++j) {
                other = result + otherOffset;
                if (U8(other, 0x25) == 3)
                    continue;
                u16 count = U16(counts, 0x1a);
                if (U8(out, 6) != U8(other, 0x2a)) {
                    U32(out, 0x10) += count;
                } else {
                    U32(out, 0x14) += count;
                    U16(out, 0x18) += count;
                }
            }
            U32(out, 0x260) = U32(out, 0x10);
            U32(out, 0x264) = U16(out, 0x18);
        }
    }

    for (int i = 0; i < S32(self, 0x104); ++i) {
        u8* out = result + 0x24 + i * 0x2ac;
        if (U8(out, 1) == 3)
            continue;

        if (((ResultFlags*)(out + 7))->c) {
            if (S32(out, 0x254))
                S32(out, 0x258) = S32(out, 0x254) / 60 - 0x1000000 + 1;
            else
                S32(out, 0x258) = U16(out, 8);
        } else if (U8(result, 1) == 2) {
            S32(out, 0x258) = S32(out, 0x28);
        } else if (U8(result, 1) == 1) {
            if (S8(out, 0xa))
                S32(out, 0x258) = S8(out, 0xa);
            else
                S32(out, 0x258) = S32(out, 0x254) / 60 - 0x1000000 + 1;
        } else {
            int multiplier = S8(result, 3) + 1;
            int bonus = U16(out, 0x18) * multiplier - S32(out, 0x14);
            S32(out, 0x258) = bonus + S32(out, 0x10);
        }
        int score = S32(out, 0x258);
        S32(out, 0x258) = score < 0xffffff ? score : 0xffffff;
    }

    int rankOffset;
    int otherRankOffset;
    u8* rankData;
    int maxRank = 0;
    int rankIndex = 0;
    for (rankOffset = 0; rankIndex < S32(self, 0x104); rankOffset += 0x2ac, ++rankIndex) {
        if (U8(result + rankOffset, 0x25) == 3)
            continue;
        int j = 0;
        for (otherRankOffset = 0; j < S32(self, 0x104); otherRankOffset += 0x2ac, ++j) {
            rankData = result;
            if (U8(rankData + otherRankOffset, 0x25) != 3 && rankIndex != j) {
                u8* row = (u8*)(rankOffset + (int)rankData);
                if (S32(row, 0x27c) < S32(rankData + otherRankOffset, 0x27c))
                    ++U8(row, 0x32);
            }
        }
        int rank = U8(result + rankOffset, 0x32);
        if (maxRank < rank)
            maxRank = rank;
    }
    U8(result, 0x11) = maxRank;

    u8* wdata;
    u8* wrow;
    int winnerIndex;
    u32 winners = 0;
    for (winnerIndex = 0; winnerIndex < S32(self, 0x104); ++winnerIndex) {
        wdata = result;
        wrow = wdata + winnerIndex * 0x2ac;
        if (U8(wrow, 0x25) != 3 && U8(wrow, 0x32) == 0)
            U8(winners++ + wdata, 0x13) = winnerIndex;
    }
    U8(result, 0xf) = winners;

    int otherTieOffset;
    u8* trow;
    u8* outer;
    for (int i = 0; i < S32(self, 0x104); ++i) {
        int tieOffset = i * 0x2ac;
        outer = result + tieOffset;
        if (U8(outer, 0x25) == 3)
            continue;
        int j = 0;
        otherTieOffset = 0;
        U8(outer, 0x33) = U8(outer, 0x32);
        for (; j < S32(self, 0x104); otherTieOffset += 0x2ac, ++j) {
            u8* data = result;
            u8* inner = data + otherTieOffset;
            if (U8(inner, 0x25) != 3 && i != j) {
                trow = (u8*)(tieOffset + (int)data);
                if (U8(trow, 0x32) == U8(inner, 0x32)) {
                    u8* stats = data + 0x280;
                    if (losesTie((u32*)(stats + tieOffset), (u32*)(stats + otherTieOffset)))
                        ++U8(trow, 0x33);
                }
            }
        }
    }

    U8(result, 0x20) = findChosen(result);

    int team;
    int ti;
    u8* row;
    u8* data;
    for (ti = 0; ti < S32(self, 0x104); ++ti) {
        int i = ti;
        data = result;
        row = data + i * 0x2ac;
        if (U8(row, 0x25) == 3)
            continue;
        team = U8(row, 0x2a);
        if (((ResultFlags*)(row + 0x2b))->c || U8(data, 1) == 1) {
            s32 score = S32(row, 0x27c);
            if (score < 0) {
                team *= 0x30;
                u8* group = data + team;
                oldScore = S32(group, 0x12d8);
                if (oldScore == 0)
                    S32(group, 0x12d8) = score;
                else if (oldScore < 0 && oldScore < score)
                    S32(group, 0x12d8) = score;
            } else {
                team *= 0x30;
                u8* group = data + team;
                s32 oldScore = S32(group, 0x12d8);
                if (oldScore < 0)
                    S32(group, 0x12d8) = score;
                else
                    S32(group, 0x12d8) = oldScore + score;
            }
        } else {
            team *= 0x30;
            S32(data + team, 0x12d8) += S32(row, 0x27c);
        }
        int statOffset = i * 4;
        groupStatOffset = statOffset + team;
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U32(result + groupStatOffset, 0x12dc) += U32(result + i * 0x2ac + statOffset, 0x280);
        U8(result + team, 0x1306) = 1;
    }

    int maxGroupRank = 0;
    for (int i = 0; i < 3; ++i) {
        int offset = i * 0x30;
        if (U8(result + offset, 0x1306) != 0) {
            for (int j = 0; j < 3; ++j) {
                if (i != j) {
                    u8* data = result;
                    if (U8(data + j * 0x30, 0x1306) != 0) {
                        u8* group = (u8*)(offset + (int)data);
                        if (S32(group, 0x12d8) < S32(data + j * 0x30, 0x12d8))
                            ++U8(group, 0x1304);
                    }
                }
            }
            int rank = U8(result + offset, 0x1304);
            if (maxGroupRank < rank)
                maxGroupRank = rank;
        }
    }
    U8(result, 0x12) = maxGroupRank;

    int groupWinners = 0;
    for (int i = 0; i < 3; ++i) {
        u8* group = result + i * 0x30;
        if (U8(group, 0x1306) != 0 && U8(group, 0x1304) == 0)
            U8(result + groupWinners++, 0x1a) = i;
    }
    U8(result, 0x10) = groupWinners;

    int groupTieIndex;
    for (groupTieIndex = 0; groupTieIndex < 3; ++groupTieIndex) {
        int tieOffset = groupTieIndex * 0x30;
        u8* outer = result + tieOffset;
        if (U8(outer, 0x1306) == 0)
            continue;
        U8(outer, 0x1305) = U8(outer, 0x1304);
        for (int j = 0; j < 3; ++j) {
            int otherTieOffset = j * 0x30;
            u8* data = result;
            u8* inner = data + otherTieOffset;
            if (U8(inner, 0x1306) != 0 && groupTieIndex != j) {
                outer = (u8*)(tieOffset + (int)data);
                if (U8(outer, 0x1304) == U8(inner, 0x1304)) {
                    u8* stats = data + 0x12dc;
                    if (losesTie((u32*)(stats + tieOffset), (u32*)(stats + otherTieOffset)))
                        ++U8(outer, 0x1305);
                }
            }
        }
    }

#undef result
}
