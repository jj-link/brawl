#include <gm/gm_global.h>
#include <gr/gr_gimmick.h>
#include <gr/gr_gimmick_motion_path.h>
#include <gr/gr_yakumono.h>
#include <gf/gf_model.h>

#pragma force_active on

struct AdvStageDataView {
    unsigned char pad0[0x5FD];
    unsigned char current;
    unsigned char pad1[0x4916 - 0x5FE];
    unsigned char previous;
};

struct SV2 {
    float x;
    float y;
};

struct EffectOffsetWords {
    unsigned long x;
    unsigned long y;
};

extern "C" void startup__9grGimmickFP9gfArchiveUlUl(
    void*, gfArchive*, unsigned long, unsigned long);
extern "C" void fn_40_2CE34(void*);

extern "C" const char lbl_40_data_AFE8[];
extern "C" const char lbl_40_data_AFF0[];
extern "C" const char lbl_40_data_4BF0[];

static inline void areaFloatCopy(char* s, const char* r8)
{
    *(float*)(s + 0x19C) = *(float*)(r8 + 0x260);
    *(float*)(s + 0x1A0) = *(float*)(r8 + 0x264);
    *(float*)(s + 0x1A4) = *(float*)(r8 + 0x268);
    *(float*)(s + 0x1A8) = *(float*)(r8 + 0x26C);
}

struct EffectInput {
    int id;
    unsigned short repeat;
    unsigned short node;
    unsigned short end;
};

#define PB() (*(char**)(s + 0xB0))

extern "C" void fn_40_2C760(
    grGimmick* self, gfArchive* arg1, unsigned long arg2, unsigned long arg3)
{
    char* s = (char*)self;

    startup__9grGimmickFP9gfArchiveUlUl(self, arg1, arg2, arg3);
    *(void**)(s + 0x150) = *(void**)(s + 0xBC);

    AdvStageDataView* adv = (AdvStageDataView*)g_GameGlobal->m_advData;
    unsigned char current = adv->current;
    unsigned char previous = adv->previous;
    int value = current - previous;
    int lower = current - 5;
    if (value < lower)
        value = lower;
    if (value < 0)
        value = 0;
    if (value > 14)
        value = 14;

    char* t = *(char**)(s + 0x150);
    *(float*)t = *(float*)(t + ((value << 2) & 0x3FC) + 8);

    if (*(void**)(s + 0x48) != 0) {
        (**(gfModelAnimation***)(s + 0x48))->unbindNodeAnim(
            **(nw4r::g3d::ScnMdl***)(s + 0x44));
    }

    self->makeCalcuCallback(2, (Heaps::HeapType)0xF);
    self->setCalcuCallbackRoot(3);

    static const float kZero[1] = {0.0f};
    static const float kScale[1] = {1.0f};
    float zero = kZero[0];
    float initial = -120.0f;
    Vec3f v88(initial, zero, zero);
    *(Vec3f*)(s + 0x160) = v88;

    unsigned long sp8 = 0;
    if (self->getNodeIndex(&sp8, 0, lbl_40_data_AFE8)) {
        *(unsigned long*)(*(char**)(s + 0xD4) + 0x80) = sp8;
    }

    *(int*)(*(char**)(s + 0xD4) + 0x84) = 2;
    {
        char* d4 = *(char**)(s + 0xD4);
        *(Vec3f*)(d4 + 0x94) = *(Vec3f*)(s + 0x160);
    }

    struct MotionPathInit {
        gfArchive* archive;
        grGimmickMotionPathData* data;
        unsigned long words[7];
    };
    MotionPathInit info = {0, 0, {0x03000000, 0, 0, 0, 0, 0, 0}};
    info.archive = arg1;
    info.data = *(grGimmickMotionPathData**)(s + 0x150);
    self->createAttachMotionPath((grGimmickMotionPathInfo*)&info, 0, lbl_40_data_AFF0);

    self->m_gimmickMotionPath->clearFrame();

    *(unsigned char*)(s + 0x18C) = 0;
    *(unsigned char*)(s + 0x18D) = 0x15;
    *(int*)(s + 0x190) = 0;
    *(int*)(s + 0x194) = 0;
    *(short*)(s + 0x18E) = 0;
    *(int*)(s + 0x198) = 0;
    *(float*)(s + 0x19C) = *(float*)(*(char**)(s + 0x150) + 0x260);
    *(float*)(s + 0x1A0) = *(float*)(*(char**)(s + 0x150) + 0x264);
    *(float*)(s + 0x1A4) = *(float*)(*(char**)(s + 0x150) + 0x268);
    *(float*)(s + 0x1A8) = *(float*)(*(char**)(s + 0x150) + 0x26C);
    ((grYakumono*)self)->grYakumono::setAreaGimmick(
        (soAreaData*)(s + 0x18C),
        (soSet<soAreaData>*)(s + 0x1AC),
        (ykAreaData*)(s + 0x1B4),
        true);

    stTrigger* trig =
        g_stTriggerMng->createTrigger((Gimmick::AreaKind)0x3A, -1);
    trig->setObserveYakumono(*(Yakumono**)(s + 0x14C));
    g_gfSceneRoot->remove(
        *(nw4r::g3d::ScnMdl**)(*(char**)(s + 0x44) + 4));
    self->createIsValidTrigger(
        (stTriggerData*)(*(char**)(s + 0x150) + 0x1E0));
    fn_40_2CE34(self);
    self->createEffectWork(6);

    {
        SV2 b1, a1, a2, a3, a4, b5, a5, a6, b6, b4, b3, b2;
#define INPUT_DECL(start) const EffectInput* effectData = (const EffectInput*)(*(char**)(s + 0x150) + (start))
#define INPUT_VALUE(start, offset, field) (effectData->field)
#define INPUT_SHORT(start, offset, field) (effectData->field)
#define INPUT_DECL_FIRST(start) arg1 = *(gfArchive**)(s + 0x150)
#define INPUT_VALUE_FIRST(start, offset, field) (*(int*)((char*)arg1 + (start) + (offset)))
#define INPUT_SHORT_FIRST(start, offset, field) (*(unsigned short*)((char*)arg1 + (start) + (offset)))
        {
            a1.x = kZero[0];
            a1.y = kZero[0];
            *(EffectOffsetWords*)&b1 = *(const EffectOffsetWords*)&a1;
            INPUT_DECL_FIRST(0x15C);
            int n = INPUT_VALUE_FIRST(0x15C, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0xC) = n;
                *(int*)(PB() + 0x10) = INPUT_SHORT_FIRST(0x15C, 4, repeat);
                unsigned short v = INPUT_SHORT_FIRST(0x15C, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0x18) = r;
                } else {
                    *(short*)(PB() + 0x18) = v;
                }
                *(int*)(PB() + 0x14) = INPUT_SHORT_FIRST(0x15C, 8, end);
                float* effectOffset = (float*)(PB() + 0x1C);
                effectOffset[0] = b1.x;
                effectOffset[1] = b1.y;
                *(float*)(PB() + 0x24) = kScale[0];
            }
        }
        {
            a2.x = kZero[0];
            a2.y = kZero[0];
            *(EffectOffsetWords*)&b2 = *(const EffectOffsetWords*)&a2;
            INPUT_DECL(0x168);
            int n = INPUT_VALUE(0x168, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0x34) = n;
                *(int*)(PB() + 0x38) = INPUT_SHORT(0x168, 4, repeat);
                unsigned short v = INPUT_SHORT(0x168, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0x40) = r;
                } else {
                    *(short*)(PB() + 0x40) = v;
                }
                *(int*)(PB() + 0x3C) = INPUT_SHORT(0x168, 8, end);
                float* effectOffset = (float*)(PB() + 0x44);
                effectOffset[0] = b2.x;
                effectOffset[1] = b2.y;
                *(float*)(PB() + 0x4C) = kScale[0];
            }
        }
        {
            a3.x = kZero[0];
            a3.y = kZero[0];
            *(EffectOffsetWords*)&b3 = *(const EffectOffsetWords*)&a3;
            INPUT_DECL(0x174);
            int n = INPUT_VALUE(0x174, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0x5C) = n;
                *(int*)(PB() + 0x60) = INPUT_SHORT(0x174, 4, repeat);
                unsigned short v = INPUT_SHORT(0x174, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0x68) = r;
                } else {
                    *(short*)(PB() + 0x68) = v;
                }
                *(int*)(PB() + 0x64) = INPUT_SHORT(0x174, 8, end);
                float* effectOffset = (float*)(PB() + 0x6C);
                effectOffset[0] = b3.x;
                effectOffset[1] = b3.y;
                *(float*)(PB() + 0x74) = kScale[0];
            }
        }
        {
            a4.x = kZero[0];
            a4.y = kZero[0];
            *(EffectOffsetWords*)&b4 = *(const EffectOffsetWords*)&a4;
            INPUT_DECL(0x180);
            int n = INPUT_VALUE(0x180, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0x84) = n;
                *(int*)(PB() + 0x88) = INPUT_SHORT(0x180, 4, repeat);
                unsigned short v = INPUT_SHORT(0x180, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0x90) = r;
                } else {
                    *(short*)(PB() + 0x90) = v;
                }
                *(int*)(PB() + 0x8C) = INPUT_SHORT(0x180, 8, end);
                float* effectOffset = (float*)(PB() + 0x94);
                effectOffset[0] = b4.x;
                effectOffset[1] = b4.y;
                *(float*)(PB() + 0x9C) = kScale[0];
            }
        }
        {
            a5.x = 5.0f;
            a5.y = 5.0f;
            *(EffectOffsetWords*)&b5 = *(const EffectOffsetWords*)&a5;
            INPUT_DECL(0x18C);
            int n = INPUT_VALUE(0x18C, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0xAC) = n;
                *(int*)(PB() + 0xB0) = INPUT_SHORT(0x18C, 4, repeat);
                unsigned short v = INPUT_SHORT(0x18C, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0xB8) = r;
                } else {
                    *(short*)(PB() + 0xB8) = v;
                }
                *(int*)(PB() + 0xB4) = INPUT_SHORT(0x18C, 8, end);
                float* effectOffset = (float*)(PB() + 0xBC);
                effectOffset[0] = b5.x;
                effectOffset[1] = b5.y;
                *(float*)(PB() + 0xC4) = kScale[0];
            }
        }
        {
            a6.x = kZero[0];
            a6.y = kZero[0];
            *(EffectOffsetWords*)&b6 = *(const EffectOffsetWords*)&a6;
            INPUT_DECL(0x1BC);
            int n = INPUT_VALUE(0x1BC, 0, id);
            if (n > 0) {
                *(int*)(PB() + 0xD4) = n;
                *(int*)(PB() + 0xD8) = INPUT_SHORT(0x1BC, 4, repeat);
                unsigned short v = INPUT_SHORT(0x1BC, 6, node);
                if ((int)v == 0) {
                    short r = (short)self->getNodeIndex(0, lbl_40_data_4BF0);
                    *(short*)(PB() + 0xE0) = r;
                } else {
                    *(short*)(PB() + 0xE0) = v;
                }
                *(int*)(PB() + 0xDC) = INPUT_SHORT(0x1BC, 8, end);
                float* effectOffset = (float*)(PB() + 0xE4);
                effectOffset[0] = b6.x;
                effectOffset[1] = b6.y;
                *(float*)(PB() + 0xEC) = kScale[0];
            }
        }
    }

    char* obj = *(char**)(s + 0xCC);
    Vec3f rot = ((grGimmick*)obj)->getRot();
    *(Vec3f*)(s + 0x174) = rot;
    Vec3f pos = (*(grGimmick**)(s + 0xCC))->getPos();
    *(Vec3f*)(s + 0x180) = pos;
}

#undef PB
