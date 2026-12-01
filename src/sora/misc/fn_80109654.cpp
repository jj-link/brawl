#include <types.h>
#pragma force_active on
struct FnObj {
    u8 unk0; char pad1[3]; s32 unk4; s32 unk8[3]; s32 unk14; s32 unk18;
    u8 unk1C; char pad1D[3]; char pad20[0xA8]; u8 unkC8; char padC9[0x1F];
    s32 unkE8; s32 unkEC; s32 unkF0; s32 unkF4; s32 unkF8; s32 unkFC;
    s32 unk100; s32 unk104; s32 unk108; s32 unk10C; s32 unk110; s32 unk114;
    s32 unk118; s32 unk11C; s32 unk120; s32 unk124; u8 unk128; char pad129[3];
    s32 unk12C; s32 unk130; u8 unk134; char pad135[3]; s32 unk138; s32 unk13C;
    s32 unk140; u8 unk144; u8 unk145;
};
extern "C" {
void fn_800B96E8(void* p, int v);
void* fn_80109654(FnObj* self, s32 arg1, s8 arg2) {
    s32 var_r6;
    self->unk0 = 0; self->unk4 = 0; self->unk14 = 0; self->unk18 = 0; self->unk1C = 0;
    fn_800B96E8((char*)&self->unk8[0] + 0x18, 0xFF);
    self->unk104 = 0; self->unk108 = 0; self->unk10C = 0; self->unk128 = 0;
    self->unk12C = 0; self->unk138 = 0; self->unk13C = 0; self->unk140 = 0;
    self->unk144 = 0; self->unk145 = 1;
    self->unk8[0] = 0; self->unk8[1] = 0; self->unk8[2] = 0;
    fn_800B96E8((char*)&self->unk104 - 0xE4, 0);
    self->unkC8 = 0;
    self->unk0 = arg2;
    var_r6 = 0;
    self->unk8[var_r6++] = 0;
    if (arg1 != 0) {
        self->unk8[var_r6++] = 1; }
    self->unk8[var_r6++] = 2;
    self->unk14 = var_r6;
    self->unkE8 = 0; self->unkEC = 0; self->unkF0 = 0; self->unkF4 = 0;
    self->unkF8 = 0; self->unkFC = 0; self->unk100 = 0; self->unk110 = 0;
    self->unk118 = 0; self->unk11C = 0; self->unk120 = 0; self->unk124 = 0;
    self->unk114 = 0; self->unk130 = 3; self->unk134 = 0;
    return self;
}
}
