#pragma force_active on

#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_system.h>
#include <types.h>

extern "C" {
extern const float lbl_46_rodata_0[];
extern char lbl_46_data_0[];
void fn_800777DC(sndSystem* sys, s32 handle, float value, s32 fade);
void fn_8007798C(sndSystem* sys, s32 handle, float value);
void fn_80075F1C(sndSystem* sys, s32 handle, s32 fade);
}

struct GroundBase {
    char pad[0x3c];
};

class Ground : public GroundBase {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void slot2();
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
    virtual void slot22();
    virtual void slot23();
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
    virtual void fn_46_4860();
    virtual void startup();
    virtual void slot38();
    virtual void fn_46_8D0();
    virtual void fn_46_4858();
    virtual void fn_46_4854();
    virtual void fn_46_44AC();
    virtual void fn_46_484C();
    virtual void fn_46_4840();
    virtual void fn_46_4830();
    virtual void fn_46_4820();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2(Vec3f* out, u32 index, const char* name);
};

struct StageRange {
    float m_a;
    float m_b;
    float m_c;
    float m_d;
    float m_e;
};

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
    virtual void fn_46_3FEC();
    virtual void init();
    virtual void fn_46_280();
    virtual void fn_46_354();
    virtual void createObjPokeTrainer();
    virtual void fn_46_4384();
    virtual void fn_46_4380();
    virtual void fn_46_4374();
    virtual void fn_46_436C();
    virtual void fn_46_4364();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_46_34C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_46_435C();
    virtual void fn_46_4354();
    virtual void getZoneLightSetIndex();
    virtual void fn_46_4338();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    char pad0[0x9C - 0x40];
    StageRange* unk9C;
    char pad1[0x1D8 - 0xA0];
    u8 unk1D8;
    char pad2[0x1DC - 0x1D9];
    f32 unk1DC;
    char pad3[0x1F5 - 0x1E0];
    u8 unk1F5;
    char pad4[0x1FC - 0x1F6];
    snd3DGenerator gen0;
    snd3DGenerator gen1;
    snd3DGenerator gen2;
    snd3DGenerator gen3;
    snd3DGenerator gen4;
    char pad5[0x22C - 0x224];
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 h5;
    char pad6[0x248 - 0x244];
    f32 unk248;
    f32 unk24C;

    Ground* getGround(int index);
};

static inline float calcLen(const Vec3f& v, const float* rd) {
    float sq = v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
    if ((float)(double)nw4r::math::FAbs(sq) <= rd[14]) {
        return rd[0];
    }
    return sq * rsqrtf(sq);
}

static inline float clampRange(float v, float lo, float hi) {
    float t = nw4r::math::FSelect(v - lo, v, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" void fn_46_2940(void* object, float dt) {
    Vec3f pos;
    const float* rd = lbl_46_rodata_0;
    Ground* ground;
    StageRange* range;
    Stage* self = (Stage*)object;
    const char* dd = lbl_46_data_0;
    range = self->unk9C;
    if (range != NULL) {
        ground = self->getGround(0);
        if (ground != NULL) {
            ground->getNodePosition_2(&pos, 0, dd + 0x624);
            self->gen0.setPos(&pos);
            if (self->h0 < 0) {
                if (calcLen(pos, rd) < rd[15]) {
                    self->h0 = self->gen0.playSE((SndID)0x1b54, 0, 0x78, -1);
                }
            } else if (calcLen(pos, rd) > rd[15]) {
                self->gen4.stopSE(self->h0, 0xb4);
                self->h0 = -1;
            } else {
                float len = calcLen(pos, rd);
                float v = rd[5] + rd[5] * (len / rd[16]);
                float t = clampRange(v, rd[0], rd[1]);
                switch (self->unk1D8) {
                case 0x18:
                case 0x1c:
                case 0x20:
                    if (self->unk1F5 == 0) {
                        self->unk24C += rd[17];
                    } else if (self->unk1F5 == 2) {
                        self->unk24C -= rd[17];
                    } else {
                        self->unk24C = rd[0];
                    }
                    t += self->unk24C;
                    t = clampRange(t, rd[18], rd[5]);
                    break;
                }
                fn_800777DC(g_sndSystem, self->h0, t, 0);
            }

            ground->getNodePosition_2(&pos, 0, dd + 0x638);
            self->gen1.setPos(&pos);
            if (self->h1 < 0) {
                if (calcLen(pos, rd) < rd[15]) {
                    self->h1 = self->gen1.playSE((SndID)0x1b55, 0, 0x78, -1);
                }
            } else if (calcLen(pos, rd) > rd[15]) {
                self->gen4.stopSE(self->h1, 0xb4);
                self->h1 = -1;
            } else {
                float len = calcLen(pos, rd);
                float v = rd[5] + rd[5] * (len / rd[19]);
                float t = clampRange(v, rd[0], rd[1]);
                switch (self->unk1D8) {
                case 0x18:
                case 0x1c:
                case 0x20:
                    t = rd[18];
                    break;
                }
                fn_800777DC(g_sndSystem, self->h1, t, 0);
            }

            ground->getNodePosition_2(&pos, 0, dd + 0x64c);
            self->gen2.setPos(&pos);
            if (self->h2 < 0) {
                if (calcLen(pos, rd) < rd[15]) {
                    self->h2 = self->gen2.playSE((SndID)0x1b56, 0, 0x78, -1);
                }
            } else if (calcLen(pos, rd) > rd[15]) {
                self->gen4.stopSE(self->h2, 0xb4);
                self->h2 = -1;
            }

            ground->getNodePosition_2(&pos, 0, dd + 0x660);
            self->gen3.setPos(&pos);
            if (self->h3 < 0) {
                if (calcLen(pos, rd) < rd[15]) {
                    self->h3 = self->gen3.playSE((SndID)0x1b56, 0, 0x78, -1);
                }
            } else if (calcLen(pos, rd) > rd[15]) {
                self->gen4.stopSE(self->h3, 0xb4);
                self->h3 = -1;
            }

            ground->getNodePosition_2(&pos, 0, dd + 0x678);
            self->gen4.setPos(&pos);
            if (self->h4 < 0) {
                if (calcLen(pos, rd) < rd[15]) {
                    self->h4 = self->gen4.playSE((SndID)0x1b57, 0, 0x78, -1);
                }
            } else if (calcLen(pos, rd) > rd[15]) {
                self->gen4.stopSE(self->h4, 0xb4);
                self->h4 = -1;
            }

            self->unk248 -= dt;
            if (self->unk248 < rd[0]) {
                self->unk248 = rd[0];
            }
            if (rd[0] == self->unk248) {
                float f30 = rd[20] + rd[21] * randf();
                float f31 = rd[22] + rd[23] * randf();
                s32 flag;
                switch (self->unk1D8) {
                case 2:
                case 12:
                    if (self->unk1DC > range->m_a + range->m_e) {
                        flag = 0;
                    } else {
                        flag = 1;
                    }
                    break;
                case 6:
                case 8:
                case 20:
                    if (self->unk1DC > range->m_a + range->m_e) {
                        flag = 1;
                    } else {
                        flag = 0;
                    }
                    break;
                case 0: case 1: case 3: case 4: case 5: case 7: case 9: case 10: case 11:
                case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                default:
                    flag = 0;
                    break;
                }
                float r = randf();
                s32 id;
                if (!(flag != 0)) {
                    if (r < rd[10]) {
                        id = 0x1b58;
                    } else if (r < rd[10]) {
                        id = 0x1b59;
                    } else if (r < rd[10]) {
                        id = 0x1b5a;
                    } else {
                        id = 0x1b5b;
                    }
                } else {
                    if (r < rd[10]) {
                        id = 0x1b5c;
                    } else if (r < rd[10]) {
                        id = 0x1b5d;
                    } else if (r < rd[10]) {
                        id = 0x1b5e;
                    } else {
                        id = 0x1b5f;
                    }
                }
                s32 const& h = g_sndSystem->playSE((SndID)id, 0, 0, 0, -1);
                if (h > 0) {
                    fn_8007798C(g_sndSystem, h, f30);
                    fn_800777DC(g_sndSystem, h, f31, 0x78);
                }
                float v = rd[24] * (rd[25] + rd[25] * randf());
                self->unk248 = v;
                switch (self->unk1D8) {
                case 2:
                case 4:
                case 6:
                case 8:
                case 10:
                case 12:
                case 32:
                    self->unk248 = v * rd[5];
                    break;
                case 0: case 1: case 3: case 5: case 7: case 9: case 11:
                case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                case 27: case 28: case 29: case 30: case 31:
                default:
                    break;
                }
            }

            float x = self->unk1DC;
            if (!(x > (range->m_a + range->m_d) - range->m_e)) {
                if (x > range->m_a + range->m_e) {
                    if (self->h5 < 0) {
                        self->h5 = g_sndSystem->playSE((SndID)0x1b52, 0, 0x78, 0, -1);
                    }
                } else if (x > range->m_a) {
                    if (self->h5 >= 0) {
                        fn_80075F1C(g_sndSystem, self->h5, 0xb4);
                        self->h5 = -1;
                    }
                }
            }
        }
    }
}
