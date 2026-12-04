#include <types.h>
#include <gf/gf_camera.h>
#pragma force_active on
union Flags {
    u8 raw;
    struct { u8 a : 3; u8 b : 2; u8 c : 2; u8 d : 1; } bits;
};
struct Vals25 { float v[25]; };
struct Vals6 { float v[6]; };
struct Obj {
    void* unk0;
    void* unk4;
    u32 hi : 8;
    u32 lo : 24;
    char pad0C[0x78];
    int unk84;
    short unk88;
    char pad8A[2];
    int unk8C;
    short unk90;
    char pad92[2];
    Flags f94;
    union {
        u8 unk95;
        struct {
            u8 enabled : 1;
            u8 rest : 7;
        } flags95Bits;
    };
    char pad96[2];
    float unk98;
    float unk9C;
    float unkA0;
    float unkA4;
    float unkA8;
    float unkAC;
    float unkB0;
    float unkB4;
    float unkB8;
    Vals25 unkBC;
    Vals6 unk120;
    int unk138;
    int unk13C;
    int unk140;
    char pad144[0x18];
    float unk15C, unk160, unk164, unk168, unk16C, unk170, unk174, unk178;
    float unk17C, unk180, unk184, unk188, unk18C, unk190, unk194;
};
extern "C" {
extern Vals25 lbl_80454CD0;
extern char lbl_80454D50[];
extern const float lbl_805A1E80;
extern const float lbl_805A1E84;
extern const float lbl_805A1E88;
extern const float lbl_805A1E8C;
extern const float lbl_805A1E90;
extern const float lbl_805A1E94;
extern const float lbl_805A1E98;
extern const float lbl_805A1E9C;
void fn_800A2CE0(void*);
}
extern "C" Obj* fn_8009F5AC(Obj* self) {
    self->unk0 = 0;
    self->unk4 = (void*)lbl_80454D50;
    self->hi = 0;
    self->f94.bits.a = 0;
    self->f94.bits.b = 3;
    self->f94.bits.c = 0;
    self->f94.bits.d = 1;
    self->flags95Bits.enabled = 1;
    self->unkB0 = lbl_805A1E80;
    self->unkB4 = lbl_805A1E80;
    self->unk17C = lbl_805A1E80;
    self->unk180 = lbl_805A1E84;
    self->unk184 = lbl_805A1E80;
    self->unk88 = 0;
    self->unk84 = 0;
    self->unk90 = 0;
    self->unk8C = 0;
    *(Vals25*)((char*)self + 0xBC) = lbl_80454CD0;
    self->unk120 = *(Vals6*)((char*)&lbl_80454CD0 + 0x64);
    self->unk138 = 0;
    self->unk13C = 0;
    self->unk140 = 0;
    char* m = (char*)gfCameraManager::getManager();
    self->unk98 = *(float*)(m + 0x738);
    fn_800A2CE0((char*)self + 0xC);
    fn_800A2CE0((char*)self + 0x48);
    self->unkA4 = lbl_805A1E80;
    self->unkA0 = lbl_805A1E80;
    self->unk9C = lbl_805A1E80;
    self->unkAC = lbl_805A1E80;
    self->unkA8 = lbl_805A1E80;
    self->unk15C = lbl_805A1E88;
    self->unk160 = lbl_805A1E8C;
    self->unk164 = lbl_805A1E90;
    self->unk168 = lbl_805A1E94;
    self->unk16C = lbl_805A1E88;
    self->unk170 = lbl_805A1E8C;
    self->unk174 = lbl_805A1E90;
    self->unk178 = lbl_805A1E94;
    self->unkB8 = lbl_805A1E80;
    self->unk188 = lbl_805A1E98;
    self->unk18C = lbl_805A1E9C;
    self->unk190 = lbl_805A1E9C;
    self->unk194 = lbl_805A1E98;
    return self;
}
