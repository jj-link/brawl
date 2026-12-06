#include <gf/gf_scene.h>
#include <gm/gm_global.h>
#include <types.h>

#pragma force_active on

struct SceneObj {
    s32 unk0, unk4;
    void* unk8;
    s32 unkC;
    u8 unk10, unk11;
    char pad12[0xA];
    s32 unk1C, unk20;
    char pad24[4];
    s32 unk28[2];
    s32 unk30[2];
    s32 unk38, unk3C, unk40;
    u8 unk44;
    char pad45[3];
    s32 unk48;
    SceneObj* unk4C;
};
struct Params { s32 values[6]; };
struct FlagList { u16 values[36]; };
struct KindEntry { u8 kind, result; };
struct KindList { u8 values[36][2]; };
struct GameData {
    char pad[0x650];
    u32 flags[1];
};
struct BitPosition { u32* bits; u32 index; };

extern "C" {
extern char __files[];
extern Params lbl_1_rodata_8F8;
extern const FlagList lbl_1_data_6188;
extern const KindList lbl_1_data_61D0;
extern const char lbl_1_data_62D0[];
void* fn_31_0(Params*);
s32 fn_8004D148(void*);
void fn_80158BE0();
void fn_80159420();
int fn_803F86E4(void*, const char*, ...);
void fn_803FC984();
}

static inline bool testBitValue(BitPosition pos) {
    if (pos.index >= 0x33) {
        fn_803F86E4(__files + 0xA0, lbl_1_data_62D0);
        fn_803FC984();
    }
    return (pos.bits[pos.index / 32] & (1U << (pos.index % 32))) != 0;
}
static inline bool testKindBit(u32* bits, u32 index) {
    BitPosition pos = { bits, index };
    return testBitValue(pos);
}

static inline int chooseKind(GameGlobal* gg) {
    char* adv = (char*)gg->m_advData;
    FlagList flags = lbl_1_data_6188;
    KindList kinds = lbl_1_data_61D0;
    u16* flag = flags.values;
    int n;
    for (n = 0; n < 36; n++, flag++) {
        if (testKindBit((u32*)(adv + 0x4898), ((u8*)&kinds)[2*n]) && !((((GameData*)gg->m_advData)->flags[(u32)*flag / 32] >> ((u32)*flag % 32)) & 1)) {
            ((GameData*)gg->m_advData)->flags[(u32)flags.values[n] / 32] |= 1U << ((u32)flags.values[n] % 32);
            return ((u8*)&kinds)[2*n+1];
        }
    }
    return 0x3D;
}

extern "C" void fn_1_1CD20(SceneObj* self) {
    int i;
    self->unk20 = self->unk48;
    Params param = lbl_1_rodata_8F8;
    param.values[0] = self->unk20;
    param.values[3] = self->unk3C;
    param.values[4] = self->unk40;
    if (self->unk44 == 0) param.values[4] = -1;
    if (self->unk4C != NULL) {
        param.values[1] = (s32)self->unk4C->unk8;
        param.values[2] = self->unk4C->unkC;
    }
    if (gfSceneManager::getInstance()->m_memoryLayout == 1) param.values[5] = 2;
    if (gfSceneManager::getInstance()->m_memoryLayout == 2) param.values[5] = 3;
    self->unk8 = fn_31_0(&param);
    self->unkC = 0;
    int result = chooseKind(g_GameGlobal);
    self->unk38 = result;
    if (result == 0x3D) {
        self->unk1C = 1;
    } else {
        self->unk1C = 0;
        ((u8*)self->unk8)[0x5E6] = 1;
    }
    for (i = 0; i < 2; i++) {
        self->unk28[i] = 0;
        self->unk30[i] = 0;
    }
    s32 limit = fn_8004D148(g_GameGlobal);
    limit -= 4;
    s32 vals[2];
    vals[0] = param.values[3];
    vals[1] = param.values[4];
    for (i = 0; i < 2; i++) {
        s32 v = vals[i];
        if (v >= 0) {
            self->unk30[i] = v;
            if (limit < v) self->unk30[i] = limit;
            if (self->unk30[i] < 0) self->unk30[i] = 0;
            self->unk28[i] = v - self->unk30[i];
            if (self->unk28[i] < 0) self->unk28[i] = 0;
        }
    }
    if (self->unk4C != NULL) {
        if (self->unk3C >= 0) self->unk4C->unk0 = self->unk3C;
        else self->unk4C->unk0 = 0;
        if (self->unk44 == 0) {
            self->unk4C->unk4 = 0;
            self->unk4C->unk11 = 0;
        } else {
            self->unk4C->unk4 = self->unk40;
            self->unk4C->unk11 = 1;
        }
        self->unk4C->unk10 = 0xFF;
    }
    fn_80158BE0();
    fn_80159420();
}
