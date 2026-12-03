#include <types.h>
#include <gf/gf_camera.h>
#include <gf/gf_draw.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/GX.h>
#include <revolution/GX/GXHardware.h>
#pragma force_active on
extern "C" {
extern float lbl_74_rodata_0[];
extern const char lbl_74_data_C[];
void fn_8001AA88(void*, void*);
void fn_801F2C58(void*, unsigned int, unsigned int);
void fn_801F2FB0(void*, unsigned int);
void fn_801EF280(int, int);
void fn_801EFB44(int, int, int, int, int);
}
struct Stage_base { char pad[0x3c]; };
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
    virtual void fn_74_3B4();
    virtual void fn_74_A6C();
    virtual void createObjPokeTrainer();
    virtual void fn_74_2508();
    virtual void fn_74_2504();
    virtual void fn_74_24F8();
    virtual void fn_74_24F0();
    virtual void fn_74_24E8();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_74_A64();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_74_24E0();
    virtual void fn_74_24D8();
    virtual void getZoneLightSetIndex();
    virtual void fn_74_24BC();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_74_24B8();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_74_2510();
    virtual void getPokeTrainerStartPos();
    virtual void getItemPosCount();
    virtual void getItemPos();
    virtual void getRandItemPos();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void fn_74_24A8();
    virtual void fn_74_24B0();
    virtual void fn_74_24A0();
    virtual void fn_74_2498();
    virtual void fn_74_2490();
    virtual void fn_74_247C();
    virtual void fn_74_246C();
    virtual void fn_74_2460();
    virtual void fn_74_2454();
    virtual void fn_74_244C();
    virtual void fn_74_2444();
    virtual void fn_74_243C();
    virtual void fn_74_2438();
    virtual void isEnd();
    virtual void fn_74_2320();
    virtual void enableDevil();
    virtual void disableDevil();
    virtual void isDevil();
    virtual void setDevilScrool();
    virtual void getLucarioFinalTechniquePosition();
    virtual void startAppear();
    virtual void setAppearKind();
    virtual void endAppear();
    virtual void getAppearTask();
    virtual void forceStopAppear();
    virtual void fn_74_2528();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_74_2430();
    virtual void fn_74_2428();
    virtual void fn_74_2420();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_74_2520();
    virtual void getBamperVector();
    virtual void fn_74_1E14();
    virtual void fn_74_1E18();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_74_2418();
    virtual void fn_74_2410();
    virtual void fn_74_240C();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_74_2518();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_74_15D8();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_74_E08();
    virtual void fn_74_F1C();
    virtual void fn_74_FD4();
    virtual void fn_74_1318();
    virtual void fn_74_13F0();
    virtual void fn_74_1500();
    virtual void fn_74_15D4();
    virtual void fn_74_170C();
    virtual void fn_74_1754();
    virtual void fn_74_17DC();
    virtual void fn_74_1B20();
    virtual void fn_74_1BC8();
    virtual void fn_74_1C64();
    virtual void fn_74_1E24();
    virtual void fn_74_1EA4();
    virtual void fn_74_1FC8();
    virtual void fn_74_20B4();
    virtual void fn_74_21AC();
    virtual void fn_74_2238();
    virtual unsigned int fn_74_A18();
    virtual void* fn_74_A5C(const char*);
};
struct WaterPoint { float x, y, z; };

struct DrawOwner { char pad[0xf0]; Stage* stage; };
#define VERTEX(x, y, color, u, v) do { \
 GXPosition3f32((x), (y), constants[5]); \
 GXColor1u32(color); \
 WGPIPE.f = (u); WGPIPE.f = (v); \
} while (0)
inline float nextWaterIndex(unsigned int& index)
{
    return static_cast<float>(index++);
}
inline void drawWaterSurface(
    WaterPoint* point,
    const float& left,
    const float& bottom,
    const float& top,
    float margin,
    float width,
    float divisor,
    float zero,
    float one,
    float* constants)
{
    unsigned int index = 0;
    float t;
    float y;
    float x;
    for (int i = 0; i < 96; ++i) {
        {
            if (point == 0)
                break;
            t = nextWaterIndex(index) / divisor;
            t = nw4r::math::FSelect(t - zero, t, zero);
            t = nw4r::math::FSelect(t - one, one, t);
            x = (left - margin) + width * t;
            y = bottom;
            WGPIPE.f = x;
            WGPIPE.f = y;
            WGPIPE.f = one;
            GXColor1u32(0xffffffa5);
            WGPIPE.f = t;
            WGPIPE.f = 1.0f;
            GXPosition3f32(x, point++->x + top, one);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = t;
            WGPIPE.f = 0.0f;
        }
        {
            if (point == 0)
                break;
            t = nextWaterIndex(index) / divisor;
            t = nw4r::math::FSelect(t - zero, t, zero);
            t = nw4r::math::FSelect(t - one, one, t);
            x = (left - margin) + width * t;
            y = bottom;
            WGPIPE.f = x;
            WGPIPE.f = y;
            WGPIPE.f = one;
            GXColor1u32(0xffffffa5);
            WGPIPE.f = t;
            WGPIPE.f = 1.0f;
            GXPosition3f32(x, point++->x + top, one);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = t;
            WGPIPE.f = 0.0f;
        }
    }
}
inline void drawRightEdge(
    float y, float x,
    const float& right, const float& bottom, const float& top,
    float margin, float& edge, float* constants)
{
    float z = 1.0f;
    edge = 100.0f;
    GXPosition3f32(x, y, z);
    GXColor1u32(0xffffffa5);
    WGPIPE.f = 1.0f;
    WGPIPE.f = 1.0f;
    y = top;
    GXPosition3f32(x, y, z);
    GXColor1u32(0xffffffa5);
    WGPIPE.f = 1.0f;
    WGPIPE.f = 0.0f;
    x = edge + (right + margin);
    y = bottom;
    GXPosition3f32(x, y, z);
    GXColor1u32(0xffffff00);
    WGPIPE.f = 1.0f;
    WGPIPE.f = 1.0f;
    y = top;
    GXPosition3f32(x, y, z);
    GXColor1u32(0xffffff00);
    WGPIPE.f = 1.0f;
    WGPIPE.f = 0.0f;
}
inline float clampf(float v, float lo, float hi)
{
    v = nw4r::math::FSelect(v - lo, v, lo);
    v = nw4r::math::FSelect(v - hi, hi, v);
    return v;
}
extern "C" void fn_74_46C(DrawOwner* self, unsigned int pass)
{
    float rightPadding;
    float unusedZero = 0.0f;
    float* constants = lbl_74_rodata_0;
    if (pass != 1) {
        reinterpret_cast<gfCamera*>(gfCameraManager::getManager())->setGX();
        Stage* stage = self->stage;
        if (stage != 0) {
            if (stage->fn_74_A18() == 1) {
                gfDrawSetVtxPosColorTexPrimEnvironment();
                void* image = stage->fn_74_A5C(lbl_74_data_C);
                unsigned int texture[8];
                fn_8001AA88(texture, &image);
                fn_801F2C58(texture, 0, 0);
                fn_801F2FB0(texture, 0);
            } else {
                gfDrawSetVtxPosColorPrimEnvironment();
            }
            fn_801EF280(13, 1);
            fn_801EFB44(1, 13, 1, 4, 0);
            GXSetZMode(1, GX_LEQUAL, 0);
            GXSetZCompLoc(1);
            GXSetAlphaCompare(GX_GREATER, 0, GX_AOP_AND, GX_GREATER, 0);
            char* data = reinterpret_cast<char*>(stage);
            float& left = *reinterpret_cast<float*>(data + 0x394);
            float& right = *reinterpret_cast<float*>(data + 0x3a0);
            float& bottom = *reinterpret_cast<float*>(data + 0x3b0);
            float& top = *reinterpret_cast<float*>(data + 0x3bc);
            float width = right - left;
            float margin = 32.0f * (width / 128.0f);
            width += 2.0f * margin;
            GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 4);
            float x = (left - margin) - 100.0f;
            float y = bottom;
            float z = 1.0f;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = top;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 0.0f;
            x = left - margin;
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = top;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 0.0f;

            GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 0x180);
            WaterPoint* point = reinterpret_cast<WaterPoint*>(data + 0x590);
            for (unsigned int i = 0; i < 192; i++) {
                float zz = 1.0f; /*B*/
                if (point == 0)
                    break;
                float t = static_cast<float>(i) / 191.0f;
                t = clampf(t, 0.0f, 1.0f); zz = 1.0f;
                x = (left - margin) + width * t;
                y = bottom;
                GXPosition3f32(x, y, zz);
                GXColor1u32(0xffffffa5);
                WGPIPE.f = t;
                WGPIPE.f = 1.0f;
                y = point->x + top;
                GXPosition3f32(x, y, zz);
                GXColor1u32(0xffffffa5);
                WGPIPE.f = t;
                WGPIPE.f = 0.0f;
                point++; /*tail*/
            }
            GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 8);
            {
            float x; float y; float z; x = left - margin; y = bottom; z = 1.0f;
#define edge 100.0f
            y -= edge; x -= edge;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            x = left - margin;
            y = bottom - edge;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            x = right + margin;
            y = bottom - edge;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            x = edge + (right + margin);
            y = bottom - edge;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 0.0f;
            WGPIPE.f = 1.0f;

#undef edge
            }
            GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 4);
            {
            float y;
            float x;
            float z;
            float edge;
            x = right + margin; y = bottom; z = 1.0f; edge = 100.0f;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 1.0f;
            WGPIPE.f = 1.0f;
            y = top;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffffa5);
            WGPIPE.f = 1.0f;
            WGPIPE.f = 0.0f;
            x = 100.0f + (right + margin);
            y = bottom;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 1.0f;
            WGPIPE.f = 1.0f;
            y = top;
            GXPosition3f32(x, y, z);
            GXColor1u32(0xffffff00);
            WGPIPE.f = 1.0f;
            WGPIPE.f = 0.0f;
            }
        }
    }
}
