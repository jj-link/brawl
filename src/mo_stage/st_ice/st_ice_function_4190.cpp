#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
extern void* lbl_27_bss_5668;
extern void* g_sndSystem;

float fn_801622C4(float);
void fn_80077174(void*, int, float, int);
}

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_62_3710();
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
    virtual void fn_62_3680();
    virtual void fn_62_373C();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_62_3114();
    virtual void startup();
    virtual void fn_62_4484();
    virtual void fn_62_A44();
    virtual void* fn_62_310C();
};

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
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
    virtual void fn_62_258();
    virtual void fn_62_368();
    virtual void createObjPokeTrainer();
    virtual void fn_62_2A4C();
    virtual void fn_62_2A48();
    virtual void fn_62_2A3C();
    virtual void fn_62_2A34();
    virtual void fn_62_2A2C();
    virtual void fn_62_28A8();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_62_360();
    virtual void process();
    virtual void updateStagePositions();
};

struct Ice : Ground {
    char pad40[0x18c];
    unsigned char state;
    char pad1cd[3];
    float timer;
};

inline float clamp(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" void fn_62_4190(Ice* self, float delta) {
    (void)0.0f;
    (void)1.0f;
    (void)1620.0f;
    (void)625.0f;
    (void)1840.0f;
    (void)0.5f;
    (void)1.25f;
    (void)400.0f;
    (void)16384.0f;
    (void)0.00390625f;
    (void)0.01f;

    if (self->fn_62_310C()) {
        self->timer -= delta;
        if (self->timer < 0.0f)
            self->timer = 0.0f;

        switch (self->state) {
        case 2: {
            char* p = *(char**)((char*)lbl_27_bss_5668 + 0x98);
            if (p) {
                unsigned char* q = (unsigned char*)(p + 0xe4);
                if (q) {
                    float value = 1.0f - self->timer / 625.0f;
                    float t = clamp(value, 0.0f, 1.0f);
                    if (1.0f == t)
                        self->state = 14;

                    short angle = (short)(16384.0f * t);
                    float f = fn_801622C4(0.00390625f * __OSu16tof32((u16*)&angle));
                    float amp = 1.0f - f;
                    void* sound = g_sndSystem;
                    fn_80077174(sound, 0, (0.01f * (float)q[2]) * amp, 1);
                }
            }
            break;
        }
        case 3:
            break;
        case 4: {
            char* p = *(char**)((char*)lbl_27_bss_5668 + 0x98);
            if (p) {
                unsigned char* q = (unsigned char*)(p + 0xe4);
                if (q) {
                    float value = 1.0f - self->timer / 400.0f;
                    float t = clamp(value, 0.0f, 1.0f);
                    if (1.0f == t)
                        self->state = 14;

                    short angle = (short)(16384.0f * t);
                    float f = fn_801622C4(0.00390625f * __OSu16tof32((u16*)&angle));
                    float amp = f;
                    void* sound = g_sndSystem;
                    fn_80077174(sound, 0, (0.01f * (float)q[2]) * amp, 1);
                }
            }
            break;
        }
        }
    }
}
