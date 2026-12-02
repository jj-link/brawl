#pragma force_active on

#include <gf/gf_3d_scene.h>
#include <gf/gf_archive.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <snd/snd_system.h>
#include <st/st_positions.h>
#include <types.h>

extern "C" float randf__Fv();
extern "C" float fn_801622C4(float);
extern "C" void fn_80077174(void*, s32, float, s32);
extern "C" void fn_8009EF8C(void*, const float*);

inline float clampValue(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

struct StageBase {
    char pad[0x3c];
};

struct Params {
    float f0;
    float f4;
    float f8;
    float fC;
    char pad10[0xC];
    float f1c;
    char pad20[4];
    float f24;
    float f28;
};

struct SndEntry {
    char pad[2];
    u8 unk2;
};

struct Quad {
    float a;
    float b;
    float c;
    float d;
};

class Stage : public StageBase {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_57_298();
    virtual void fn_57_318();
    virtual void createObjPokeTrainer();
    virtual void fn_57_3844();
    virtual void fn_57_3840();
    virtual void fn_57_3834();
    virtual void fn_57_382C();
    virtual void fn_57_3824();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_57_310();
    virtual void process();
    virtual void updateStagePositions();

    void registScnAnim(nw4r::g3d::ResFileData*, u32);

    char pad40[0x50];
    stPositions* unk90;
    char pad94[4];
    s32 unk98;
    Params* unk9C;
    char padA0[0x100];
    gfArchive* unk1A0;
    char pad1A4[0x34];
    u8 unk1D8;
    char pad1D9[3];
    f32 unk1DC;
    f32 unk1E0;
    s8 unk1E4;
    char pad1E5[0x1E3];
    u8 unk3C8;
    char pad3C9[3];
    f32 unk3CC;
    u8 unk3D0;
    u8 unk3D1;
    u8 unk3D2;
    u8 unk3D3;
    u8 unk3D4;
    char pad3D5[0x1F];
    char pad3F4[8];
    u32 unk3FC_high : 3;
    u32 unk3FC_next : 3;
    u32 unk3FC_rest : 26;
    char pad400[0x30];
    f32 unk430;
    f32 unk434;
    f32 unk438;
    f32 unk43C;
    char pad440[0x588];
    u8 unk9C8;
};

extern "C" void fn_57_153C(Stage* self, float delta) {
    float k00 = 0.0f;
    float k04 = 275.0f;
    float k08 = -250.0f;
    float k0c = 250.0f;
    float k10 = 200.0f;
    float k14 = 45.0f;
    float k18 = 720.0f;
    float k1c = 850.0f;
    float k20 = 130.0f;
    float k24 = 1.0f;
    float k28 = 16384.0f;
    float k2c = 0.00390625f;
    float k30 = 0.01f;
    float k34 = 5100.0f;
    float k38 = 5030.0f;
    float k3c = 0.16666667f;
    float k40 = 0.33333334f;
    float k44 = 0.5f;
    float k48 = 0.6666667f;
    float k4c = 0.8333333f;
    float k50 = 50.0f;
    float k54 = -25.0f;
    float k58 = 25.0f;
    float k5c = 1200.0f;
    float k60 = 1121.0f;
    double k68 = 4503599627370496.0;

    Params* p = self->unk9C;
    if (p == NULL) {
        return;
    }

    float f2 = self->unk1DC + delta;
    self->unk1DC = f2;

    switch (self->unk1D8) {
    case 0:
        self->unk1E4 = 2;
        self->unk1DC = 0.0f;
        self->unk1D8 = 2;
        return;

    case 2:
        if (f2 >= 720.0f - p->f1c) {
            self->unk9C8 = 0;
            self->unk1D8 = 3;
        }
        return;

    case 3:
        if (f2 >= 720.0f && f2 <= 850.0f) {
            if (self->unk98 == 0) {
                return;
            }
            SndEntry* e = (SndEntry*)(self->unk98 + 0xE4);
            if (e == NULL) {
                return;
            }
            float v = (f2 - 720.0f) / 130.0f;
            float u = clampValue(v, 0.0f, 1.0f);
            u16 angle = (u16)(s32)(16384.0f * u);
            float a = 0.00390625f * __OSu16tof32(&angle);
            float r = fn_801622C4(a);
            float fr = 1.0f - r;
            fn_80077174(g_sndSystem, 0, 0.01f * (float)e->unk2 * fr, 1);
        }
        {
            float f1 = self->unk1DC;
            if (f1 >= 5100.0f) {
                self->unk1DC = f1 - 5100.0f;
                float r = randf__Fv();
                float high = p->f28;
                float low = p->f24;
                float range = high - low;
                self->unk1E4 = 3;
                self->unk1E0 = low + range * r;
                if (self->unk3D4 == 1) {
                    float r2 = randf__Fv();
                    float high2 = p->f4;
                    float low2 = p->f0;
                    float range2 = high2 - low2;
                    self->unk3D4 = 0;
                    self->unk3CC = low2 + range2 * r2;
                } else {
                    float r2 = randf__Fv();
                    float high2 = p->fC;
                    float low2 = p->f8;
                    float range2 = high2 - low2;
                    self->unk3CC = low2 + range2 * r2;
                }
                self->unk1D8 = 4;
                return;
            }
            if (f1 >= 5030.0f && self->unk3C8 == 0) {
                void* d = self->unk1A0->getData(
                    Data_Type_Model, 0x65, 0xFFFE);
                if (d != NULL) {
                    nw4r::g3d::ResFile resFile(d);
                    self->unk90->loadPositionData(&resFile);
                }
                self->updateStagePositions();
                self->unk3C8 = 1;
            }
        }
        return;

    case 4:
        if (self->unk3D0 == 0x15) {
            if (f2 >= self->unk1E0) {
                self->unk1DC = 0.0f;
                self->unk1E4 = 4;
                self->unk9C8 = 1;
                self->registScnAnim(
                    static_cast<nw4r::g3d::ResFileData*>(
                        self->unk1A0->getData(Data_Type_Scene, 0, 0xFFFE)),
                    1);
                g_gfSceneRoot->setCurrentFrame(self->unk1DC);
                if (self->unk3C8 == 1) {
                    void* d = self->unk1A0->getData(
                        Data_Type_Model, 0x66, 0xFFFE);
                    if (d != NULL) {
                        nw4r::g3d::ResFile resFile(d);
                        self->unk90->loadPositionData(&resFile);
                    }
                    self->updateStagePositions();
                    self->unk3C8 = 2;
                }
                self->unk1D8 = 5;
                return;
            }

            float t = self->unk3CC - delta;
            self->unk3CC = t;
            if (t < 0.0f) {
                self->unk3CC = 0.0f;
            }
            self->unk3FC_high = 1;
            if (0.0f == self->unk3CC) {
                if (self->unk3D2 == 0x15 && self->unk3D3 == 0x15) {
                    float r = randf__Fv();
                    if (r < 0.16666667f) {
                        self->unk3D1 = 6;
                        self->unk3D2 = 5;
                        self->unk3D3 = 7;
                    } else if (r < 0.33333334f) {
                        self->unk3D1 = 5;
                        self->unk3D2 = 6;
                        self->unk3D3 = 7;
                    } else if (r < 0.5f) {
                        self->unk3D1 = 5;
                        self->unk3D2 = 6;
                        self->unk3D3 = 7;
                    } else if (r < 0.6666667f) {
                        self->unk3D1 = 5;
                        self->unk3D2 = 7;
                        self->unk3D3 = 6;
                    } else if (r < 0.8333333f) {
                        self->unk3D1 = 7;
                        self->unk3D2 = 6;
                        self->unk3D3 = 5;
                    } else {
                        self->unk3D1 = 7;
                        self->unk3D2 = 5;
                        self->unk3D3 = 6;
                    }
                    if (self->unk3D1 == self->unk3D0) {
                        self->unk3D1 = self->unk3D2;
                        self->unk3D2 = self->unk3D3;
                        self->unk3D3 = self->unk3D0;
                    }
                } else {
                    self->unk3D1 = self->unk3D2;
                    self->unk3D2 = self->unk3D3;
                    self->unk3D3 = 0x15;
                }

                self->unk3D0 = self->unk3D1;
                float r = randf__Fv();
                float high = p->fC;
                float f5 = p->f8;
                float range = high - f5;
                self->unk3FC_high = 0;
                self->unk3FC_next = 0;
                float v = f5 + range * r;
                self->unk3CC = v;

                Quad sp28;
                sp28.c = 50.0f;
                sp28.d = 0.0f;
                sp28.a = -25.0f;
                sp28.b = 25.0f;
                float sp18[3];
                sp18[0] = 0.0f;
                sp18[1] = 50.0f;
                sp18[2] = 0.0f;
                fn_8009EF8C(self->pad3F4, sp18);
                self->unk430 = sp28.a;
                self->unk434 = sp28.b;
                self->unk438 = sp28.c;
                self->unk43C = sp28.d;
            }
        }
        return;

    case 5:
        if (f2 >= 1200.0f - p->f1c) {
            self->unk1D8 = 6;
        }
        return;

    case 6:
        if (f2 >= 1200.0f) {
            self->unk1E4 = 2;
            self->unk9C8 = 0x15;
            self->unk1DC = 1121.0f + (f2 - 1200.0f);
            self->registScnAnim(
                static_cast<nw4r::g3d::ResFileData*>(
                    self->unk1A0->getData(Data_Type_Scene, 0, 0xFFFE)),
                0);
            g_gfSceneRoot->setCurrentFrame(self->unk1DC);
            if (self->unk3C8 == 2) {
                void* d = self->unk1A0->getData(
                    Data_Type_Model, 0x64, 0xFFFE);
                if (d != NULL) {
                    nw4r::g3d::ResFile resFile(d);
                    self->unk90->loadPositionData(&resFile);
                }
                self->updateStagePositions();
                self->unk3C8 = 0;
            }
            self->unk1D8 = 3;
        }
        return;

    default:
        return;
    }
}
