#include <types.h>
#include <nw4r/snd/snd_MoveValue.h>
#include <nw4r/snd/snd_BasicSound.h>
#include <nw4r/snd/snd_BasicPlayer.h>

#pragma force_active on

using nw4r::snd::detail::BasicPlayer;
using nw4r::snd::detail::BasicSound;
using nw4r::snd::detail::MoveValue;

extern "C" {
extern const float lbl_805A34A8;
extern const float lbl_805A34AC;
extern unsigned char lbl_804665E0[];

void fn_801CA7E8(void*);
void fn_801CBF1C(void*, void*);
void fn_801CAF90(void*, void*);
void fn_801CAE60(void*, void*);
void fn_801CAEC4(char*, char*);
void fn_801BF604(void*, void*);
u8 fn_801CAE48(void*);
u32 fn_801CAE40(void*);
float fn_801CAE50(char*, int);
struct S;
void fn_801BC440(S*, unsigned int, float);
}

namespace SoundConstantPool {
extern "C" {
extern const float lbl_805A34A8 = 0.0f;
extern const float lbl_805A34AC = 1.0f;
}
}

struct Interpolator {
    float start;
    float end;
    int duration;
    int elapsed;

    float value() {
        if (elapsed >= duration)
            return end;
        return start + ((float)elapsed * (end - start)) / (float)duration;
    }

    void reset(float a, float b, int frames) {
        start = a;
        end = b;
        duration = frames;
        elapsed = 0;
    }
};

struct PlayerParameters {
    u8 pad00[0x28];
    float f28;
    u8 pad2C[8];
    float f34;
};

struct OutputParameters {
    u8 pad00[0x10];
    float f10;
};

struct SoundLayout {
    int vtable;
    int f4;
    void* f8;
    void* fC;
    PlayerParameters* p10;
    OutputParameters* p14;
    BasicSound::AmbientParamUpdateCallback* p18;
    BasicSound::AmbientArgUpdateCallback* p1c;
    BasicSound::AmbientArgAllocaterCallback* f20;
    void* i24;
    nw4r::snd::SoundParam ambient;
    Interpolator fade;
    Interpolator pause;
    u8 b64;
    u8 b65;
    u8 b66;
    bool b67;
    u8 b68;
    u8 b69;
    u8 b6A[2];
    s32 i6c;
    u32 u70;
    char b74;
    u8 b75[3];
    s32 i78;
    Interpolator externalFade;
    float f8c;
    float f90;
    float f94;
    float f98;
    u8 b9c;
    u8 pad9D[3];
    u32 ia0;
    float fa4;
    float fa8[4];
    int tail[8];
};

extern "C" void fn_801BC4C0(SoundLayout* p) {
    float f = lbl_805A34A8;
    p->vtable = (int)lbl_804665E0;
    p->f4 = 0;
    p->f8 = 0;
    p->fC = 0;
    p->p10 = 0;
    p->p14 = 0;
    p->p18 = 0;
    p->p1c = 0;
    p->f20 = 0;
    p->i24 = 0;
    p->fade.start = f;
    p->fade.end = f;
    p->fade.duration = 0;
    p->fade.elapsed = 0;
    p->pause.start = f;
    p->pause.end = f;
    p->pause.duration = 0;
    p->pause.elapsed = 0;
    p->i78 = -1;
    p->externalFade.start = f;
    p->externalFade.end = f;
    p->externalFade.duration = 0;
    p->externalFade.elapsed = 0;
    p->tail[0] = 0;
    p->tail[1] = 0;
    p->tail[2] = 0;
    p->tail[3] = 0;
    p->tail[4] = 0;
    p->tail[5] = 0;
    p->tail[6] = 0;
    p->tail[7] = 0;
}

extern "C" void fn_801BC554(void* arg0) {
    u8* p = (u8*)arg0;

    p[0x67] = 0;
    p[0x68] = 0;
    p[0x64] = 0;
    p[0x65] = 0;
    p[0x66] = 0;
    p[0x69] = 0;
    *(u32*)(p + 0x6C) = 0;
    *(u32*)(p + 0x70) = 0;
    Interpolator* interp = (Interpolator*)(p + 0x44);
    interp->start = lbl_805A34A8;
    interp->end = lbl_805A34A8;
    interp->duration = 0;
    interp->elapsed = 0;
    *(float*)(p + 0x54) = lbl_805A34AC;
    *(float*)(p + 0x58) = lbl_805A34AC;
    *(u32*)(p + 0x5C) = 0;
    *(u32*)(p + 0x60) = 0;

    interp->reset(interp->value(), lbl_805A34AC, 1);

    *(float*)(p + 0x8C) = lbl_805A34AC;
    *(float*)(p + 0x98) = lbl_805A34AC;
    *(float*)(p + 0x90) = lbl_805A34A8;
    *(float*)(p + 0x94) = lbl_805A34A8;
    *(float*)(p + 0x7C) = lbl_805A34AC;
    *(float*)(p + 0x80) = lbl_805A34AC;
    *(u32*)(p + 0x84) = 0;
    *(u32*)(p + 0x88) = 0;
    *(u32*)(p + 0xA0) = 1;
    p[0x9C] = 0;
    *(float*)(p + 0xA4) = lbl_805A34AC;
    *(float*)(p + 0xA8) = lbl_805A34AC;
    *(float*)(p + 0xAC) = lbl_805A34AC;
    *(float*)(p + 0xB0) = lbl_805A34AC;
    *(float*)(p + 0xB4) = lbl_805A34AC;
    *(float*)(p + 0x28) = lbl_805A34AC;
    *(float*)(p + 0x2C) = lbl_805A34AC;
    *(float*)(p + 0x30) = lbl_805A34A8;
    *(float*)(p + 0x34) = lbl_805A34A8;
    *(float*)(p + 0x38) = lbl_805A34A8;
    *(float*)(p + 0x3C) = lbl_805A34A8;
    *(u32*)(p + 0x40) = 0;
}

extern "C" void fn_801BC66C(u8* obj) {
    if (obj[0x65] == 0) {
        obj[0x64] = 1;
    }
}

extern "C" void fn_801BC684(BasicSound* sound, int frames) {
    SoundLayout* self = reinterpret_cast<SoundLayout*>(sound);
    BasicPlayer* player = &sound->GetBasicPlayer();
    if (frames == 0 || !player->IsActive() || !player->IsStarted() || player->IsPause()) {
        sound->Shutdown();
        return;
    }
    int duration = (int)((float)frames * self->fade.value());
    self->fade.start = self->fade.value();
    self->fade.end = lbl_805A34A8;
    self->fade.duration = duration;
    self->fade.elapsed = 0;
    sound->SetPlayerPriority(0);
    self->b66 = 0;
    self->b67 = false;
    self->b68 = 0;
    self->b69 = 1;
}

extern "C" void fn_801BC854(BasicSound* sound, int state, int duration) {
    SoundLayout* self = reinterpret_cast<SoundLayout*>(sound);
    BasicPlayer* player = &sound->GetBasicPlayer();
    if (state) {
        float value = self->pause.value();
        int frames = (int)((float)duration * value);
        self->b68 = 1;
        if (frames <= 0)
            frames = 1;
        self->pause.reset(self->pause.value(), lbl_805A34A8, frames);
    } else {
        if ((reinterpret_cast<u8*>(self))[0x67] != (unsigned int)state)
            player->Pause(false);
        float value = self->pause.value();
        int frames = (int)((float)duration * (lbl_805A34AC - value));
        self->b68 = 1;
        if (frames <= 0)
            frames = 1;
        self->pause.reset(self->pause.value(), lbl_805A34AC, frames);
    }
    (reinterpret_cast<u8*>(self))[0x67] = state;
}

extern "C" void fn_801BCAD8(void* obj, int value) {
    *(int*)((char*)obj + 0x6C) = value;
    *(u8*)((char*)obj + 0x66) = ((unsigned)((-value) & ~value)) >> 31;
}

extern "C" void fn_801BCAF0(SoundLayout* self, int frames) {
    if (!self->b69) {
        float value = self->fade.value();
        int duration = (int)((float)frames * (lbl_805A34AC - value));
        self->fade.reset(self->fade.value(), lbl_805A34AC, duration);
    }
}

extern "C" u8 fn_801BCBF4(void* self) {
    return *(reinterpret_cast<u8*>(self) + 0x67);
}

extern "C" void fn_801BCBFC(BasicSound* sound) {
    SoundLayout* self = reinterpret_cast<SoundLayout*>(sound);
    float sp[4];
    float one;
    BasicPlayer* t = &sound->GetBasicPlayer();
    s32 start;

    if (self->b66 != 0 && t->IsActive()) {
        if (self->i6c == 0) {
            sound->Stop(0);
            return;
        }
        self->i6c = self->i6c - 1;
    }

    start = 0;
    if (self->b65 == 0) {
        if (self->b64 == 0)
            return;
        if (!sound->IsPrepared())
            return;
        start = 1;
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

    typedef MoveValue<float, s32> FloatMove;
    FloatMove& pause = reinterpret_cast<FloatMove&>(self->pause);
    FloatMove& fade = reinterpret_cast<FloatMove&>(self->fade);
    FloatMove& externalFade = reinterpret_cast<FloatMove&>(self->externalFade);
    if (self->b68 != 0) {
        pause.Update();
    } else {
        fade.Update();
        externalFade.Update();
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

    f31 *= externalFade.GetValue();
    f31 *= fade.GetValue();
    f31 *= pause.GetValue();

    float f29;
    float f28;
    float f27;
    float f26;
    u32 outputLine = 1;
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

    // This getter returns its zero-extended byte in the full GPR.
    if (reinterpret_cast<u32 (*)(void*)>(fn_801CAE48)(self->p10) != 0)
        outputLine = fn_801CAE40(self->p10);
    if (self->b9c != 0)
        outputLine = self->ia0;

    one = lbl_805A34AC;
    for (s32 k = 0; k < 4; k++) {
        sp[k] = one;
        float scale = fn_801CAE50(reinterpret_cast<char*>(self->p10), k);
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
    t->SetOutputLine(outputLine);
    t->SetMainOutVolume(f26);

    for (s32 k = 0; k < 4; k++)
        fn_801BC440(reinterpret_cast<S*>(t), k, sp[k]);

    if (self->b69 != 0 && fade.IsFinished()) {
        self->b69 = 0;
        sound->Shutdown();
        return;
    }

    if (self->b68 != 0 && pause.IsFinished()) {
        self->b68 = 0;
        if (self->b67 != 0)
            t->Pause(self->b67);
    }

    if (start != 0 && t->Start()) {
        self->b65 = 1;
        self->b64 = 0;
    }
}

extern "C" void fn_801BD158(BasicSound* sound) {
    SoundLayout* self = reinterpret_cast<SoundLayout*>(sound);
    BasicPlayer* player = &sound->GetBasicPlayer();
    if (player->IsActive()) {
        if (self->b69 != 0) {
            player->SetVolume(lbl_805A34A8);
        }
        player->Stop();
    }
    self->i78 = -1;
    sound->GetBasicPlayer().SetId(-1);
    if (self->f8 != 0) {
        fn_801CA7E8(self->f8);
    }
    if (self->fC != 0) {
        fn_801CA7E8(self->fC);
    }
    if (sound->IsAttachedTempSpecialHandle()) {
        sound->DetachTempSpecialHandle();
    }
    if (self->f4 != 0) {
        fn_801CBF1C(self->p10, self);
    }
    fn_801CAF90(self->p10, self);
    fn_801CAE60(self->p10, self);
    if (self->p14 != 0) {
        fn_801BF604(self->p14, self);
    }
    if (self->f20 != 0) {
        self->f20->detail_FreeAmbientArg(self->i24, sound);
        self->i24 = 0;
    }
    self->b65 = 0;
    self->b69 = 0;
}

extern "C" int fn_801BD2C8(void* arg0) {
    int b;
    int a;
    a = *(int*)((char*)arg0 + 0x4C);
    b = *(int*)((char*)arg0 + 0x50);
    return a <= b ? 0 : a - b;
}

extern "C" void fn_801BD2EC(SoundLayout* self, char arg1) {
    PlayerParameters* player = self->p10;
    self->b74 = arg1;
    if (player != 0) {
        fn_801CAF90(player, self);
        fn_801CAEC4(reinterpret_cast<char*>(self->p10), reinterpret_cast<char*>(self));
    }
}

extern "C" void fn_801BD33C(void* arg0, float value) {
    float clamped;

    if (value > lbl_805A34AC) {
        clamped = lbl_805A34AC;
    } else if (value < lbl_805A34A8) {
        clamped = lbl_805A34A8;
    } else {
        clamped = value;
    }
    *(float*)((char*)arg0 + 0x8C) = clamped;
}

extern "C" void fn_801BD368(SoundLayout* p, int n, float v) {
    float clamped;
    if (v > lbl_805A34AC)
        clamped = lbl_805A34AC;
    else if (v < lbl_805A34A8)
        clamped = lbl_805A34A8;
    else
        clamped = v;
    p->externalFade.start = p->externalFade.value();
    p->externalFade.end = clamped;
    p->externalFade.duration = n;
    p->externalFade.elapsed = 0;
}

extern "C" void fn_801BD40C(void* self, f32 value) {
    *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) + 0x98) = value;
}

extern "C" void fn_801BD414(void* self, f32 value) {
    *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) + 0x90) = value;
}

extern "C" void fn_801BD41C(void* self, f32 value) {
    *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) + 0x94) = value;
}

extern "C" void fn_801BD424(BasicSound* self, float value) {
    self->GetBasicPlayer().SetLpfFreq(value);
}

extern "C" void fn_801BD460(void* self, u32 value) {
    *reinterpret_cast<u32*>(static_cast<u8*>(self) + 0xA0) = value;
    *reinterpret_cast<u8*>(static_cast<u8*>(self) + 0x9C) = 1;
}

extern "C" void fn_801BD470(void* arg0, int arg1, float value) {
    float clamped;
    if (value > lbl_805A34AC) {
        clamped = lbl_805A34AC;
    } else if (value < lbl_805A34A8) {
        clamped = lbl_805A34A8;
    } else {
        clamped = value;
    }
    *(float*)((char*)arg0 + arg1 * 4 + 0xA8) = clamped;
}
