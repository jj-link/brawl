// The checked expression change remained a 94.7% match.
#include <types.h>
#include <mu/selchar/mu_selchar_player_area.h>

#pragma force_active on

extern "C" {
s32 fn_10_12010(muSelCharPlayerArea*, s32);
void fn_10_18908(muSelCharPlayerArea*, s32, s32, u8, s32);
void fn_10_1A1A0(void*);
void fn_10_1BEF8(void*);
void fn_800B3C5C(MuObject*, void*, s32);
void fn_800B5854(MuObject*, s32, s32, s32, s32);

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
static const u32 inactiveFrame[1] = {0};
static const u8 selectionColors[] = {9, 4, 8, 7};
static const u8 selectionColorsEnd[] = {10, 0, 38, 0};
static const u8 teamColors[] = {0, 1, 3, 0};

inline const u8& getColor(const u8* p, int i) {
    return p[i];
}

extern "C" void fn_10_17644(muSelCharPlayerArea* self, s32 arg1, s32 arg2) {
    (void)selectionData;
    (void)selectionColors;
    (void)selectionColorsEnd;
    (void)1.0f;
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
    float f31;
    float f30;
    s32 r30;
    bool t26;
    s32 t25;
    s32 t24;

    if (*(u8*)((char*)self->m_selCharTask + 0x5c8) != 0) {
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

        fn_800B3C5C(self->m_muFrag, lbl_10_data_A90 + arg1 * 0x14, 0);

        u8 fl1 = *(u8*)((char*)self->m_selCharTask + 0x5c8);
        switch (self->m_playerKind) {
        case 0:
            f31 = *(const float*)&inactiveFrame;
            break;
        case 2:
            f31 = 9.0f;
            break;
        case 1:
            if (fl1 != 0) {
                const u8* p = teamColors;
                f31 = 1.0f + (float)(s32)getColor(p, arg1);
            } else {
                f31 = 1.0f + (float)self->m_areaIdx;
            }
            break;
        }
        self->m_muBackplate->setFrameMatCol(f31);

        u8 fl2 = *(u8*)((char*)self->m_selCharTask + 0x5c8);
        switch (self->m_playerKind) {
        case 0:
            f30 = *(const float*)&inactiveFrame;
            break;
        case 2:
            f30 = 9.0f;
            break;
        case 1:
            if (fl2 != 0) {
                const u8* p = teamColors;
                f30 = 1.0f + (float)(s32)getColor(p, arg1);
            } else {
                f30 = 1.0f + (float)self->m_areaIdx;
            }
            break;
        }
        self->m_muFranchiseIcon->setFrameMatCol(f30);

        t25 = self->m_charColorNo;
        t26 = *(bool*)((char*)self->m_selCharTask + 0x5c8);
        t24 = self->m_playerKind;
        s32 kind = fn_10_12010(self, self->m_charKind);
        self->setCharPic(kind, t24, t25, t26, arg1, arg2);

        u8 fl3 = *(u8*)((char*)self->m_selCharTask + 0x5c8);
        switch (self->m_playerKind) {
        case 0:
            r30 = 5;
            break;
        case 2:
            r30 = 4;
            break;
        case 1:
            if (fl3 != 0) {
                const u8* p = teamColors;
                r30 = getColor(p, arg1);
            } else {
                r30 = self->m_areaIdx;
            }
            break;
        }

        fn_800B5854(self->m_muNameplate, r30, 0x10, 0, 0);

        s32 r4;
        if (*(u8*)((char*)self->m_selCharTask + 0x5c8) != 0) {
            const u8* p = teamColors;
            r4 = getColor(p, arg1);
        } else {
            r4 = self->m_areaIdx;
        }
        fn_800B5854(self->m_muTagBtn, r4, 0x10, 0, 0);

        fn_10_18908(
            self,
            self->m_nameId,
            self->m_playerKind,
            *(u8*)((char*)self->m_selCharTask + 0x5c8),
            arg1);
    }

    self->m_teamColor = arg1;
    self->m_teamSet = (s8)arg2;
    fn_10_1BEF8(self->m_selCharCoin);
    fn_10_1A1A0(self->m_selCharHand);
}
