#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>

struct Vec3 {
    f32 x, y, z;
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
    virtual void fn_81_570();
    virtual void fn_81_620();
    virtual void createObjPokeTrainer();
    virtual void fn_81_4050();
    virtual void fn_81_404C();
    virtual void fn_81_4040();
    virtual void fn_81_4038();
    virtual void fn_81_4030();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_81_618();
    virtual void process();
    virtual void* updateStagePositions();
};

extern f32 lbl_81_rodata_CC;

inline void updateValues(f32* d, f32* s, Vec3& v, f32 f1, f32 f6) {
    d[2] = s[1];
    f1 = f1 - v.z;
    d[3] = s[2];
    f1 = f1 * f6;
    d[4] = s[3];
    v.z = v.z + f1;
}

extern "C" void fn_81_5C20(Stage* self) {
                    f32* e;
    u8* sb = (u8*)self;
    u8* p = sb + 0xd0;
    if (p != 0) {
        u8* m = *(u8**)(*(u8**)(sb + 0x44));
        if (m != 0) {
            if (*(u32*)(m + 0x11c) == 0) {
                *(u32*)(p + 0xc) = 0;
                u32* q = *(u32**)(p + 4);
                *q = *(u32*)(sb + 0xc4);
                *(u8**)(m + 0x11c) = p;
                ((nw4r::g3d::ScnMdlSimple*)m)->EnableScnMdlCallbackTiming(1);
                q = *(u32**)(p + 4);
                *(u16*)(m + 0x122) = (u16)*q;
            }
            if (*(u32*)(sb + 0x164) != 0) {
                void* sc = self->updateStagePositions();
                if (sc != 0) {
                    f32* s = *(f32**)(sb + 0x164);
                    f32* d = *(f32**)(p + 4);
                    f32 v[3];
                    v[0] = d[5];
                    v[1] = d[6];
                    v[2] = d[7];
                    f32 f1 = s[9] + *(f32*)(sb + 0x170);
                    f32 f6 = *(f32*)((u8*)sc + 0x9c);
                    d[2] = s[1];
                    f1 = f1 - v[2];
                    f1 = f1 * f6;
                    d[3] = s[2];
                    f1 = v[2] + f1;
                    d[4] = s[3];
                    (*(f32**)(p + 4))[4] = -160.0f;
                    v[2] = f1;
                    d = *(f32**)(p + 4);
                    d[5] = v[0];
                    d[6] = v[1];
                    d[7] = f1;
                }
            }
        }
    }
}
