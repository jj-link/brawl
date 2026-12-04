#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <it/it_manager.h>
#include <so/so_external_value_accesser.h>
extern "C" {
void fn_27_28E48C(BaseItem*, Vec3f*, float);
}
struct CrayonObject {
    char pad0[0x160];
    s32 unk160;
    f32 unk164;
    f32 unk168;
    s32 unk16C;
    char pad170[0x14];
    s32 unk184;
    char pad188[4];
    f32 unk18C;
    char pad190[0x1C];
    s32 unk1AC;
    char pad1B0[8];
    snd3DGenerator generator;
    s32 unk1C0;
};
struct Arg2 {
    char pad0[4];
    f32 unk4;
    char pad8[0x48];
    s32 unk50;
    char pad54[0x28];
    f32 unk7C;
};
inline void setAngle(CrayonObject* self, float direction, float angle) {
    self->unk164 = angle;
    if (-1.0f == direction) {
        self->unk164 = 3.1415927410125732f - angle;
    }
}
inline void stopSound(CrayonObject* self) {
    if (self->unk1C0 != -1) {
        self->generator.stopSE(self->unk1C0, 0);
        self->unk1C0 = -1;
        self->generator.playSE((SndID)0x1BDE, 0, 0, -1);
    }
}
extern "C" void fn_56_48B4(CrayonObject* arg0, void* arg1, Arg2* arg2) {
    BaseItem* item;
    s32 temp_r30;
    CrayonObject* self = arg0;
    (void)0.0f;
    (void)(2.2250738585072014e-308 / 281474976710656.0);
    (void)0.0;
    (void)1.0f;
    (void)-1.0f;
    (void)15.0f;
    (void)0.5f;
    (void)6.2831854820251465f;
    (void)360.0f;
    (void)480.0f;
    (void)100.0f;
    (void)180.0f;
    (void)0.25f;
    (void)0.2f;
    (void)60.0f;
    (void)30.0f;
    (void)150.0f;
    (void)-100.0f;
    (void)20.0f;
    (void)800.0f;
    (void)16.0f;
    (void)50.0f;
    (void)0.01f;
    (void)-0.01f;
    (void)1.5707963705062866f;
    (void)4503601774854144.0;
    (void)2.0;
    (void)0.05f;
    (void)2.0f;
    (void)200.0f;
    (void)90.0f;
    (void)270.0f;
    (void)300.0f;
    (void)3.1415927410125732f;
    (void)5.0f;
    if (self->unk16C != 0xA) {
        f32 direction, backward;
        f32 fullTurn = 360.0f;
        backward = -1.0f;
        direction = arg2->unk7C;
        f32 degrees = (f32)arg2->unk50;
        f32 pi = 3.1415927410125732f;
        f32 scaledAngle = pi * degrees;
        f32 angle = scaledAngle / fullTurn;
        self->unk164 = angle;
        if (backward == direction) {
            self->unk164 = pi - angle;
        }
        f32 temp_f3 = arg2->unk4;
        self->unk168 = temp_f3 / 5.0f;
        s32 temp_r0 = (s32)((f32)self->unk160 - temp_f3);
        self->unk160 = temp_r0;
        if (temp_r0 < 0) {
            self->unk16C = 0xA;
            self->unk18C = 0.0f;
            self->unk184 = 0;
        } else {
            self->unk16C = 0xB;
            self->unk18C = 0.0f;
            self->unk184 = 0;
        }
        stopSound(self);
        temp_r30 = self->unk1AC;
        if (temp_r30 != 0) {
            self->unk1AC = 0;
            item = itManager::getInstance()->getItemFromInstanceId(temp_r30);
            if (item != 0) {
                Vec3f vec(0.0f, 0.0f, 0.0f);
                fn_27_28E48C(item, &vec, soExternalValueAccesser::getLr(item));
            }
        }
    }
}