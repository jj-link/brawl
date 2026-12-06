#include <types.h>
#include <mu/selchar/mu_selchar_player_area.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
extern s8 lbl_10_bss_10;
extern char lbl_10_data_B08[];
extern u8 lbl_10_data_A90[];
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

void fn_800B3C5C(MuObject*, const void*, int);
void fn_800B5854(MuObject*, int, int, int, int);
int fn_10_12010(muSelCharPlayerArea*, int);
void fn_10_18908(muSelCharPlayerArea*, int, int, u8, int);
void fn_10_1BEF8(muSelCharCoin*);
void fn_10_1A1A0(muSelCharHand*);
}

struct SelectionEntry {
    const char* name;
    u32 attributes;
};

static inline u8 teamBattle(muSelCharPlayerArea* self) {
    return *(const u8*)((const char*)self->m_selCharTask + 0x5C8);
}

static inline f32 frameOf(muSelCharPlayerArea* self, int team, const u8* colors,
                          const f32* inactive, const f32* active) {
    f32 frame;
    u8 flag = teamBattle(self);
    switch (self->m_playerKind) {
    case 0:
        frame = *inactive;
        break;
    case 2:
        frame = 9.0f;
        break;
    case 1:
        if (flag != 0) {
            int color = colors[team];
            frame = *active + (f32)color;
        } else {
            frame = *active + (f32)self->m_areaIdx;
        }
        break;
    }
    return frame;
}

extern "C" void fn_10_17300(muSelCharPlayerArea* self) {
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
    f32 backplateFrame;
    f32 iconFrame;
    int handicapFrame;
    int nameplateFrame;
    int team = self->m_teamColor;
    const u8 mode = self->m_teamSet;
    int teamSet = mode;
    if ((team -= 1) < 0) {
        if (self->m_charKind == 0x15) {
            teamSet = !mode;
        }
        team = 2;
    }

    if (teamBattle(self) != 0) {
        char* node = lbl_10_data_B08;
        if (lbl_10_bss_10 == 0) {
            lbl_10_bss_10 = 1;
            *(char**)(lbl_10_data_A90 + 0x0C) = node;
            *(char**)(lbl_10_data_A90 + 0x20) = node;
            *(char**)(lbl_10_data_A90 + 0x34) = node;
            *(char**)(lbl_10_data_A90 + 0x48) = node;
            *(char**)(lbl_10_data_A90 + 0x5C) = node;
            *(char**)(lbl_10_data_A90 + 0x70) = node;
        }
        fn_800B3C5C(self->m_muFrag, lbl_10_data_A90 + team * 0x14, 0);
        backplateFrame = frameOf(self, team, colors, inactiveFrame, activeFrame);
        self->m_muBackplate->setFrameMatCol(backplateFrame);
        iconFrame = frameOf(self, team, colors, inactiveFrame, activeFrame);
        self->m_muFranchiseIcon->setFrameMatCol(iconFrame);
        bool isTeam = *(const bool*)((const char*)self->m_selCharTask + 0x5C8);
        int costume = self->m_charColorNo;
        int playerKind = self->m_playerKind;
        int kind = fn_10_12010(self, self->m_charKind);
        self->setCharPic(kind, playerKind, costume, isTeam, team, teamSet);
        u8 flag = teamBattle(self);
        switch (self->m_playerKind) {
        case 0:
            handicapFrame = 5;
            break;
        case 2:
            handicapFrame = 4;
            break;
        case 1:
            if (flag != 0) {
                handicapFrame = colors[team];
            } else {
                handicapFrame = self->m_areaIdx;
            }
            break;
        }
        fn_800B5854(self->m_muNameplate, handicapFrame, 0x10, 0, 0);
        if (teamBattle(self) != 0) {
            nameplateFrame = colors[team];
        } else {
            nameplateFrame = self->m_areaIdx;
        }
        fn_800B5854(self->m_muTagBtn, nameplateFrame, 0x10, 0, 0);
        fn_10_18908(self, self->m_nameId, self->m_playerKind, teamBattle(self), team);
    }

    self->m_teamColor = team;
    self->m_teamSet = teamSet;
    fn_10_1BEF8(self->m_selCharCoin);
    fn_10_1A1A0(self->m_selCharHand);
}
