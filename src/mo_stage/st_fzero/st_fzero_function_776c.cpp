#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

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
    virtual void fn_61_248();
    virtual void fn_61_2C8();
    virtual void createObjPokeTrainer();
    virtual void fn_61_21E4();
    virtual void fn_61_21E0();
    virtual void fn_61_21D4();
};

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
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
    virtual void fn_61_70E4();
    virtual void fn_61_7174();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
};

struct Matrix {
    unsigned int v[12];
};

struct Data {
    unsigned int id;
    char pad[0x4c];
    Matrix matrix;
};

struct Callback {
    void* vtable;
    Data* data;
    unsigned int b;
    unsigned int c;
};

struct Motion {
    Matrix* matrix;
    Vec3f pos;
};

struct Object {
    char pad[0x44];
    nw4r::g3d::ScnMdlSimple** models;
    char pad48[0x24];
    unsigned char flags;
    char pad6d[0x57];
    unsigned int id;
    char padc8[8];
    Callback callback;
    char pade0[0x80];
    Motion* motion;
    char pad164[0x10];
    snd3DGenerator sound;
};

extern "C" const float lbl_61_rodata_118;
extern "C" const float lbl_61_rodata_11C;

inline int isSmallMagnitude(float value) {
    int small = 0;
    if (static_cast<float>(static_cast<double>(value)) < lbl_61_rodata_11C)
        small = 1;
    return small;
}

inline int isSmallRoundedMagnitude(float value) {
    int small = 0;
    if (value < lbl_61_rodata_11C)
        small = 1;
    return small;
}

inline int isNearlyZero(float value) {
    int zero = 0;
    if (static_cast<float>(static_cast<double>(
            nw4r::math::FAbs(value))) < lbl_61_rodata_11C)
        zero = 1;
    return zero;
}

extern "C" void fn_61_776C(Object* self, float delta) {
    Callback* cb = &self->callback;
    if (cb) {
        nw4r::g3d::ScnMdlSimple* model = self->models[0];
        if (model) {
            if (!model->m_calcWorldCallBack) {
                cb->c = 0;
                cb->data->id = self->id;
                model->m_calcWorldCallBack =
                    (nw4r::g3d::ICalcWorldCallBack*)cb;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = cb->data->id;
            }

            if (self->motion) {
                unsigned int same;
                Matrix* matrix = self->motion->matrix;
                if (matrix) {
                    same = false;
                    cb->data->matrix = *matrix;
                    Data* data = cb->data;
                    Vec3f pos;
                    float zpos = *(float*)&data->matrix.v[11];
                    float ypos = *(float*)&data->matrix.v[7];
                    float xpos = *(float*)&data->matrix.v[3];
                    pos.m_z = zpos;
                    pos.m_x = xpos;
                    pos.m_y = ypos;

                    Vec3f diff;
                    Vec3f result;
                    Vec3fSub(&result, &pos, &self->motion->pos);
                    const float absX = static_cast<float>(static_cast<double>(nw4r::math::FAbs(result.m_x)));
                    diff.m_x = result.m_x;
                    diff.m_y = result.m_y;
                    diff.m_z = result.m_z;

                    if (isSmallRoundedMagnitude(absX)) {
                        bool y = false;
                        if (static_cast<float>(static_cast<double>(
                                nw4r::ut::Abs(diff.m_y))) < lbl_61_rodata_11C)
                            y = true;
                        if (y) {
                            bool z = false;
                            if (static_cast<float>(static_cast<double>(
                                    nw4r::ut::Abs(diff.m_z))) < lbl_61_rodata_11C)
                                z = true;
                            if (z)
                                same = true;
                        }
                    }

                    if (same == 1 && lbl_61_rodata_118 != delta) {
                        if ((((unsigned int)self->flags >> 7) & 1) == 1)
                            ((Ground*)self)->setVisibility(0);
                    } else if (!(((unsigned int)self->flags >> 7) & 1)) {
                        ((Ground*)self)->setVisibility(1);
                    }

                    self->motion->pos = pos;
                    self->sound.setPos(&pos);
                }
            }
        }
    }
}
