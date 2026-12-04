#pragma force_active on
#define ZERO lbl_27_rodata_6300

extern "C" {
extern const double lbl_27_rodata_6308;
extern const float lbl_27_rodata_6300;
}

struct Obj {
    unsigned char unk0;
    unsigned char unk1;
    char pad2[0x1A];
    int unk1C;
    int unk20;
    float unk24;
    float unk28;
    float unk2C;
    float unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    float unk44;
    float unk48;
    float unk4C;
    float unk50;
};

extern "C" void fn_27_2D6B44(Obj* self) {
    self->unk28 = (float)self->unk20;
    self->unk30 = ZERO;
    self->unk40 = self->unk38 - self->unk20;
    self->unk48 = (float)self->unk40;
    self->unk50 = ZERO;

    self->unk1 = (self->unk1 & 0xFC) | 8;

    self->unk24 = (float)self->unk1C;
    self->unk2C = ZERO;
    self->unk3C = self->unk34 - self->unk1C;
    self->unk44 = (float)self->unk3C;
    self->unk4C = ZERO;
}
