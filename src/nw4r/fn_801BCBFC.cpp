#include <types.h>
#include <nw4r/snd/snd_MoveValue.h>
#include <nw4r/snd/snd_BasicSound.h>
#include <nw4r/snd/snd_BasicPlayer.h>
#pragma force_active on

typedef nw4r::snd::detail::BasicPlayer Temp;
typedef nw4r::snd::detail::BasicSound BasicSound;

struct Obj10 {
    u8 pad0[0x28];
    float f28;
    u8 pad1[0x34 - 0x2c];
    float f34;
};

struct Obj14 {
    u8 pad[0x10];
    float f10;
};

struct FuncObj {
    u8 pad0[0x10];
    Obj10* p10;
    Obj14* p14;
    BasicSound::AmbientParamUpdateCallback* p18;
    BasicSound::AmbientArgUpdateCallback* p1c;
    u8 pad1[4];
    void* i24;
    nw4r::snd::SoundParam ambient;
    nw4r::snd::detail::MoveValue<float, s32> fade;
    nw4r::snd::detail::MoveValue<float, s32> pause;
    u8 b64;
    u8 b65;
    u8 b66;
    bool b67;
    u8 b68;
    u8 b69;
    u8 pad4[0x6c - 0x6a];
    s32 i6c;
    u32 u70;
    u8 pad5[0x78 - 0x74];
    s32 i78;
    nw4r::snd::detail::MoveValue<float, s32> externalFade;
    float f8c;
    float f90;
    float f94;
    float f98;
    u8 b9c;
    u8 pad6[0xa0 - 0x9d];
    s32 ia0;
    float fa4;
    float fa8[4];
};

extern "C" {
s32 fn_801CAE48(void* p);
s32 fn_801CAE40(void* p);
float fn_801CAE50(void* p, s32 idx);
void fn_801BC440(void* p, s32 idx, float v);
}

extern float lbl_805A34A8;
extern float lbl_805A34AC;

extern "C" void fn_801BCBFC(BasicSound* sound) {
    FuncObj* self = reinterpret_cast<FuncObj*>(sound);
    float sp[4];
    float one;
    Temp* t = &sound->GetBasicPlayer();
    s32 r30;

    if (self->b66 != 0 && t->IsActive()) {
        if (self->i6c == 0) {
            sound->Stop(0);
            return;
        }
        self->i6c = self->i6c - 1;
    }

    r30 = 0;
    if (self->b65 == 0) {
        if (self->b64 == 0)
            return;
        if (!sound->IsPrepared())
            return;
        r30 = 1;
    }

    if (t->IsStarted()) {
        if (self->u70 < 0xFFFFFFFFu)
            self->u70 = self->u70 + 1;
    }

    if (!t->IsActive()) {
        sound->Shutdown();
        return;
    }
    if (t->IsPause())
        return;

    if (self->b68 != 0) {
        self->pause.Update();
    } else {
        self->fade.Update();
        self->externalFade.Update();
    }

    if (self->p1c != 0)
        self->p1c->detail_Update(self->i24, sound);
    if (self->p18 != 0)
        self->p18->detail_Update(&self->ambient, self->i78, sound, self->i24, -1);

    float f31 = lbl_805A34AC;
    f31 *= self->f8c;
    f31 *= self->p10->f28;
    if (self->p14 != 0)
        f31 *= self->p14->f10;

    f31 *= self->externalFade.GetValue();
    f31 *= self->fade.GetValue();
    f31 *= self->pause.GetValue();

    float f29;
    float f28;
    float f27;
    float f26;
    s32 r26 = 1;
    f31 *= sound->GetAmbientParam().volume;
    f29 = lbl_805A34A8;
    f29 += self->f90;
    float surroundOffset = self->f94;
    f28 = lbl_805A34A8;
    f28 += surroundOffset;
    f29 += self->ambient.pan;
    float baseMainVolume = self->p10->f34;
    f26 = lbl_805A34AC;
    f26 *= baseMainVolume;
    f28 += self->ambient.surroundPan;
    f27 = lbl_805A34AC;
    f26 *= self->fa4;
    f27 *= self->f98;

    if (fn_801CAE48(self->p10) != 0)
        r26 = fn_801CAE40(self->p10);
    if (self->b9c != 0)
        r26 = self->ia0;

    one = lbl_805A34AC;
    for (s32 k = 0; k < 4; k++) {
        sp[k] = one;
        float scale = fn_801CAE50(self->p10, k);
        float value = sp[k];
        float remote = self->fa8[k];
        value *= scale;
        value *= remote;
        sp[k] = value;
    }

    t->SetVolume(f31);
    t->SetPan(f29);
    t->SetSurroundPan(f28);
    t->SetPitch(f27);
    t->SetOutputLine(r26);
    t->SetMainOutVolume(f26);

    for (s32 k2 = 0; k2 < 4; k2++)
        fn_801BC440(t, k2, sp[k2]);

    if (self->b69 != 0 && self->fade.IsFinished()) {
        self->b69 = 0;
        sound->Shutdown();
        return;
    }

    if (self->b68 != 0 && self->pause.IsFinished()) {
        self->b68 = 0;
        if (self->b67 != 0)
            t->Pause(self->b67);
    }

    if (r30 != 0 && t->Start()) {
        self->b65 = 1;
        self->b64 = 0;
    }
}
