#include <types.h>
#include <mt/mt_prng.h>
#include <string.h>

#pragma force_active on

struct Self {
    char pad0[0xA18];
    s32 unkA18[40];
    s32 unkAB8;
    s32 unkABC;
    char padAC0[0xB68 - 0xAC0];
    s32 unkB68;
    char padB6C[0xC08 - 0xB6C];
    s32 unkC08;
    s32 unkC0C;
    char padC10[0xC1C - 0xC10];
    s32 unkC1C;
    char padC20[0xC2C - 0xC20];
    u8 unkC2C;
    char padC2D[0xC30 - 0xC2D];
    s32 unkC30;
    s32 unkC34;
    s32 unkC38;
    s32 unkC3C;
};

extern "C" s32 exchangeMuSelchkind2GmCharacterKind__6muMenuFiii(s32);
extern "C" s32 fn_800BA3D8(void*);
extern const u8 lbl_40_rodata_A18[];

struct Ent { char pad[0x44]; s32 kinds[26]; };

extern "C" void fn_40_41478(Self* self) {
    s32 arr[3];
    s32* wp;
    s32 pick;
    s32 off;
    const u8* tp;
    u8 flags;
    s32 v;
    s32 count;
    u8 bit;
    s32 kind;
    s32 idx;

    if (self->unkC3C != 0) {
        memset((void*)self->unkC3C, 0, 0x68);
        flags = self->unkC2C;
        count = 0;
        off = 0;
        tp = lbl_40_rodata_A18;

        for (int j = 0; j < 3; j++) {
            v = tp[j];
            if (v == 0x1C) bit = 1;
            else if (v == 0x1D) bit = 2;
            else bit = (v == 0x1E) ? 4 : 0;
            if (bit & flags) {
                arr[count++] = v;
            }
        }

        if (count <= 0)
            pick = 0x28;
        else
            pick = arr[randi(count)];

        wp = (s32*)self;
        s32 ci = self->unkC1C;
        s32 boff = ci * 0xAC;
        char* bp = (char*)self + boff;
        s32* kp;
        s32 i;

        for (i = 0, off = 0; i < self->unkAB8; wp++, i++) {
            idx = wp[0xA18 / 4];
            kind = *(s32*)(bp + idx * 4 + 0x44);
            if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x0E) kind = self->unkC34;
            else if (kind == 0x03) kind = self->unkC38;
            *(s32*)((char*)self->unkC3C + off) = kind;
            if (kind == 0x1B) kind = pick;
            *(s32*)((char*)self->unkC3C + off + 0x28) =
                exchangeMuSelchkind2GmCharacterKind__6muMenuFiii(kind);
            off += 4;
        }

        *(s32*)((char*)self->unkC3C + 0x50) = self->unkAB8;
        *(s32*)((char*)self->unkC3C + 0x5C) = self->unkC08;
        if ((((u32)fn_800BA3D8((char*)self + 0xAC0) >> 31) ^ 1) != 0) {
            Ent* sp = &((Ent*)self)[ci];
            if (self->unkC08 == 0) idx = self->unkA18[0];
            else idx = self->unkB68;
            kind = sp->kinds[idx];
            if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x0E) kind = self->unkC34;
            else if (kind == 0x03) kind = self->unkC38;
            *(s32*)((char*)self->unkC3C + 0x54) = kind;
            kind = *(s32*)((char*)self->unkC3C + 0x54);
            if (kind == 0x1B) kind = pick;
            *(s32*)((char*)self->unkC3C + 0x58) =
                exchangeMuSelchkind2GmCharacterKind__6muMenuFiii(kind);
            *(s32*)((char*)self->unkC3C + 0x5C) = self->unkC08;
        } else {
            *(s32*)((char*)self->unkC3C + 0x54) = 0x28;
        }

        Ent* e4 = (Ent*)(self + 0);
        e4 += ci;
        kp = e4->kinds;
        kind = kp[self->unkABC];
        if (kind == 0x1B) kind = self->unkC30;
        else if (kind == 0x1B) kind = self->unkC30;
        else if (kind == 0x0E) kind = self->unkC34;
        else if (kind == 0x03) kind = self->unkC38;
        *(s32*)((char*)self->unkC3C + 0x60) = kind;
        if ((((u32)fn_800BA3D8((char*)self + 0xAC0) >> 31) ^ 1) == 1) {
            if (self->unkC08 == 0) idx = self->unkABC;
            else idx = self->unkC0C;
            kind = kp[idx];
            if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x1B) kind = self->unkC30;
            else if (kind == 0x0E) kind = self->unkC34;
            else if (kind == 0x03) kind = self->unkC38;
            *(s32*)((char*)self->unkC3C + 0x64) = kind;
        } else {
            *(s32*)((char*)self->unkC3C + 0x64) = 0x28;
        }
    }
}
