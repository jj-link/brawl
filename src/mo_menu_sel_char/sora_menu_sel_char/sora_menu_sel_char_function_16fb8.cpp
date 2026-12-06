#include <types.h>
#include <mu/selchar/mu_selchar_player_area.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
extern s8 lbl_10_bss_10;
extern u8 lbl_10_data_A90[];
extern char lbl_10_data_B08[];
extern const char lbl_10_data_7C8[];
extern const char lbl_10_data_7E0[];
extern const char lbl_10_data_7F8[];
extern const char lbl_10_data_810[];
extern const char lbl_10_data_828[];
extern const char lbl_10_data_840[];
extern const char lbl_10_data_858[];
extern const char lbl_10_data_870[];
extern const char lbl_10_data_888[];
extern const char lbl_10_data_8A0[];
extern const char lbl_10_data_8B8[];
extern const char lbl_10_data_8CC[];
extern const char lbl_10_data_8E4[];
extern const char lbl_10_data_8FC[];
extern const char lbl_10_data_910[];
extern const char lbl_10_data_928[];
extern const char lbl_10_data_940[];
extern const char lbl_10_data_990[];
extern const char lbl_10_data_9A0[];
extern const char lbl_10_data_9B4[];
extern const char lbl_10_data_9C8[];
extern const char lbl_10_data_9DC[];
extern const char lbl_10_data_9F0[];
extern const char lbl_10_data_A04[];
extern const char lbl_10_data_A18[];
extern const char lbl_10_data_A28[];
extern const char lbl_10_data_A40[];
extern const char lbl_10_data_A58[];
extern const char lbl_10_data_A70[];
int fn_10_12010(muSelCharPlayerArea*, int);
void fn_10_18908(muSelCharPlayerArea*, int, int, u8, int);
void fn_10_1A1A0(muSelCharHand*);
void fn_10_1BEF8(muSelCharCoin*);
void fn_800B3C5C(MuObject*, const void*, int);
void fn_800B5854(MuObject*, int, int, int, int);
}

struct SelectionEntry {
    const char* name;
    u32 attributes;
};

static const SelectionEntry selectionData[] = {
    {lbl_10_data_7C8, 0x00000000},
    {lbl_10_data_7E0, 0x01010100},
    {lbl_10_data_7F8, 0x02020100},
    {lbl_10_data_810, 0x03030200},
    {lbl_10_data_828, 0x04040300},
    {lbl_10_data_840, 0x05050900},
    {lbl_10_data_858, 0x06060400},
    {lbl_10_data_870, 0x07070400},
    {lbl_10_data_888, 0x08080500},
    {lbl_10_data_8A0, 0x0A0A0400},
    {lbl_10_data_8B8, 0x0B0B0600},
    {lbl_10_data_8CC, 0x0D0D0600},
    {lbl_10_data_8E4, 0x0C0C0600},
    {lbl_10_data_8FC, 0x0E0E0A00},
    {lbl_10_data_910, 0x0F0F0B00},
    {lbl_10_data_928, 0x10190C00},
    {lbl_10_data_940, 0x191B0C00},
    {lbl_10_data_990, 0x1B1B0B00},
    {lbl_10_data_9A0, 0x1C1C0C00},
    {lbl_10_data_9B4, 0x1D1D0C00},
    {lbl_10_data_9C8, 0x1E1E0C00},
    {lbl_10_data_9DC, 0x1F1F0C00},
    {lbl_10_data_9F0, 0x20200C00},
    {lbl_10_data_A04, 0x21210D00},
    {lbl_10_data_A18, 0x22220E00},
    {lbl_10_data_A28, 0x23230000},
    {lbl_10_data_A40, 0x25250700},
    {lbl_10_data_A58, 0x26260800},
    {lbl_10_data_A70, 0x27270800},
};
static const f32 inactiveFrame[1] = {0.0f};
static const u8 selectionColors[4] = {9, 4, 8, 7};
static const u8 selectionColorsEnd[4] = {10, 0, 38, 0};
static const u8 colors[4] = {0, 1, 3, 0};
static const f32 activeFrame[1] = {1.0f};

static inline u8 teamBattle(muSelCharPlayerArea* self) {
    return *(const u8*)((const char*)self->m_selCharTask + 0x5c8);
}

static inline f32 frameColor(muSelCharPlayerArea* self, int teamColor) {
    f32 result;
    u8 team = teamBattle(self);
    switch (self->m_playerKind) {
    case 0: result = *inactiveFrame; break;
    case 2: result = 9.0f; break;
    case 1:
        if (team != 0)
            result = *activeFrame + (f32)(int)colors[teamColor];
        else
            result = *activeFrame + (f32)self->m_areaIdx;
        break;
    }
    return result;
}

extern "C" void fn_10_16FB8(muSelCharPlayerArea* self) {
    (void)selectionData;
    (void)selectionColors;
    (void)selectionColorsEnd;
    (void)4503601774854144.0;
    (void)2.758708260746981e-40f;
    (void)9.771296791210265e-38f;
    (void)501.0f;
    (void)30.0f;
    (void)5.0f;
    (void)4503599627370496.0;
    (void)9.291169337859267e-41f;
    (void)1.5414283107572988e-44f;
    (void)1.6815581571897805e-44f;
    (void)1.8216880036222622e-44f;
    (void)8192.0;
    (void)5.426667453964224e-164;
    (void)1.2222198622285056e-149;
    (void)5.251456513664123e-140;
    (void)2.256367316344517e-130;
    (void)1.1624174214844646e-173;
    (void)1.2338814997215297e-178;
    (void)9.0f;

    int nameplateFrame;
    int tagFrame;
    int teamColor = self->m_teamColor;
    const u8 originalTeamSet = self->m_teamSet;
    int teamSet = originalTeamSet;
    if (++teamColor >= 3) {
        if (self->m_charKind == 0x15)
            teamSet = !originalTeamSet;
        teamColor = 0;
    }
    if (teamBattle(self) != 0) {
        char* str = lbl_10_data_B08;
        if (lbl_10_bss_10 == 0) {
            lbl_10_bss_10 = 1;
            *(char**)(lbl_10_data_A90 + 0x0c) = str;
            *(char**)(lbl_10_data_A90 + 0x20) = str;
            *(char**)(lbl_10_data_A90 + 0x34) = str;
            *(char**)(lbl_10_data_A90 + 0x48) = str;
            *(char**)(lbl_10_data_A90 + 0x5c) = str;
            *(char**)(lbl_10_data_A90 + 0x70) = str;
        }
        fn_800B3C5C(self->m_muFrag, lbl_10_data_A90 + teamColor * 0x14, 0);
        float backplateFrame = frameColor(self, teamColor);
        self->m_muBackplate->setFrameMatCol(backplateFrame);
        float iconFrame = frameColor(self, teamColor);
        self->m_muFranchiseIcon->setFrameMatCol(iconFrame);
        bool team = *(const bool*)((const char*)self->m_selCharTask + 0x5c8);
        int costume = self->m_charColorNo;
        int player = self->m_playerKind;
        int kind = fn_10_12010(self, self->m_charKind);
        self->setCharPic(kind, player, costume, team, teamColor, teamSet);
        u8 flag = teamBattle(self);
        switch (self->m_playerKind) {
        case 0: nameplateFrame = 5; break;
        case 2: nameplateFrame = 4; break;
        case 1:
            if (flag != 0)
                nameplateFrame = colors[teamColor];
            else
                nameplateFrame = self->m_areaIdx;
            break;
        }
        fn_800B5854(self->m_muNameplate, nameplateFrame, 0x10, 0, 0);
        if (teamBattle(self) != 0)
            tagFrame = colors[teamColor];
        else
            tagFrame = self->m_areaIdx;
        fn_800B5854(self->m_muTagBtn, tagFrame, 0x10, 0, 0);
        fn_10_18908(self, self->m_nameId, self->m_playerKind, teamBattle(self), teamColor);
    }
    self->m_teamColor = teamColor;
    self->m_teamSet = teamSet;
    fn_10_1BEF8(self->m_selCharCoin);
    fn_10_1A1A0(self->m_selCharHand);
}
