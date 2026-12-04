#include <types.h>
#include <ai/ai_mgr.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct AiInputView {
    char pad00[0x42];
    s8 fighterId;
    char pad43[5];
    s32 mode;
    char pad4C[0x24];
    s32 timer;
    char pad74[0x24];
    u8 level;
};

struct AiFighterView {
    char pad00[0x50];
    u32 flags;
    char pad54[0x20];
    Vec2f position;
    char pad7C[0x50];
    s32 group;
};

struct AiQueryRecordView {
    char pad00[0x28];
    Vec2f position;
    char pad30[0x20];
    float radius;
};

extern "C" {
AiFighterView* fn_27_1F1F58(s8*);
int fn_27_20B6AC(void*, unsigned int, int);
int fn_27_20B63C(void*);
int fn_27_20B668(void*);
int fn_27_20B568(void*);
int fn_27_1F2C78(s8*);
int fn_27_218D40(void*, s8, int);
AiQueryRecordView* fn_27_219188(void*);
float fn_27_21F244(s8*);
float fn_27_21F1BC(s8*);
void fn_27_1F9FBC(void*, int, s8*, unsigned int, int);
}

static inline int action(AiInputView* self, Vec2f* stick, u32* buttons) {
    s8 ids[5];
    int i;
    AiFighterView* state;
    float height;
    float width;
    float size;
    float half;
    float radius;

    // The REL constant pool follows the order in which literals appear.
    (void)0.0f; (void)50.0f; (void)0.6000000238418579f; (void)-0.6000000238418579f;
    (void)10.0f; (void)1.5f; (void)0.10000000149011612f; (void)30.0f;
    (void)1.0f; (void)5.0f; (void)0.009999999776482582f; (void)90.0f;
    (void)0.25f; (void)0.699999988079071f; (void)70.0f; (void)0.375f;
    (void)100.0f; (void)20.0f; (void)15.0f; (void)0.5f;
    (void)0.05000000074505806f; (void)4.0f; (void)998001.0f; (void)500.0f;
    (void)12.0f; (void)0.8999999761581421f; (void)0.20000000298023224f; (void)400.0f;
    (void)0.11874999850988388f; (void)80.0f; (void)120.0f; (void)0.015625f;
    (void)0.30000001192092896f;
    (void)5.0; (void)0.01;
    (void)-10.0f; (void)0.4000000059604645f; (void)0.9900000095367432f; (void)0.75f;
    (void)0.800000011920929f; (void)0.3499999940395355f; (void)0.949999988079071f; (void)0.007000000216066837f;
    (void)2.0f; (void)40.0f; (void)0.3199999928474426f; (void)3.0f;
    (void)0.15000000596046448f; (void)0.550000011920929f; (void)6.0f; (void)8.0f;
    (void)-20.0f; (void)200.0f; (void)25.0f; (void)96.0f;
    (void)0.004166666883975267f; (void)-0.5f; (void)1.2999999523162842f; (void)-50.0f;
    (void)0.03999999910593033f; (void)-1.0f; (void)-0.10000000149011612f; (void)0.125f;
    (void)0.02857142873108387f; (void)0.03750000149011612f; (void)0.015000000596046448f; (void)2500.0f;
    (void)60.0f; (void)0.02199999988079071f; (void)0.00800000037997961f; (void)-5.0f;
    (void)0.014999999664723873f; (void)-40.0f; (void)35.0f; (void)-4.0f;
    (void)0.00699999975040555f; (void)32.0f; (void)256.0f; (void)128.0f;
    (void)28.0f; (void)0.00390625f; (void)0.0009765625f;
    (void)4503601774854144.0;
    (void)4503599627370496.0; (void)7.0f; (void)1.1754943508222875e-38f; (void)-9.999999747378752e-06f;
    (void)0.0625f; (void)150.0f; (void)0.0078125f; (void)2.0;
    (void)2.5; (void)1.100000023841858f; (void)1.2000000476837158f; (void)-9999.900390625f;
    (void)0.0833333358168602f; (void)-0.30000001192092896f; (void)26.0f; (void)9999979520.0f;
    (void)900.0f; (void)10000.0f; (void)1.0; (void)1.5;
    (void)1600.0f; (void)0.004999999888241291f; (void)0.019999999552965164f; (void)0.001500000013038516f;
    (void)0.008999999612569809f; (void)55.0f; (void)0.0010000000474974513f; (void)0.012000000104308128f;
    (void)-5000.0f; (void)-2000.0f; (void)0.03125f; (void)99999.8984375f;
    (void)1000.0f; (void)-80.0f; (void)-90.0f; (void)0.003000000026077032f;
    (void)0.8500000238418579f; (void)0.002199999988079071f; (void)0.44999998807907104f; (void)0.7250000238418579f;
    (void)-1.2999999523162842f; (void)0.009499999694526196f; (void)9.999999747378752e-05f; (void)11.0f;
    (void)-0.4000000059604645f; (void)0.05999999865889549f; (void)0.10999999940395355f; (void)1.7999999523162842f;
    (void)-30.0f; (void)-0.699999988079071f; (void)0.4712389409542084f; (void)1.4137167930603027f;
    (void)1.0610328912734985f; (void)22.0f; (void)-8.0f; (void)3.1415927410125732f;
    (void)0.029999999329447746f; (void)-6.0f; (void)-0.800000011920929f; (void)58.0f;
    (void)2.5f; (void)-180.0f; (void)-60.0f; (void)-0.15000000596046448f;

    state = fn_27_1F1F58(&self->fighterId);
    if (fn_27_20B6AC(state, 1, -1)) {
        switch (self->mode) {
        case 1:
        case 2:
        case 5:
        case 6:
        case 11:
            break;
        default:
            goto fail;
        }

        if ((fn_27_20B63C(state) || fn_27_20B668(state)) &&
            fn_27_20B568(state)) {
            void* manager = *(void**)((char*)g_aiMgr + 0xFC);
            if (fn_27_218D40(
                    manager,
                    (s8)fn_27_1F2C78(&self->fighterId),
                    0x18) > 0) {
                AiQueryRecordView* item = fn_27_219188(manager);
                height = fn_27_21F244(&self->fighterId);
                width = fn_27_21F1BC(&self->fighterId);
                half = 0.5f;
                Vec2f diff;
                float extent;
                float baseRadius;
                float x;
                float fx;
                float y;
                float fy;
                extent = half * (width + height);
                x = item->position.m_x;
                fx = state->position.m_x;
                baseRadius = item->radius;
                y = item->position.m_y;
                fy = state->position.m_y;
                radius = baseRadius + extent;
                radius = 32.0f + radius;
                diff.m_x = x - fx;
                diff.m_y = y - fy;
                float distance = diff.m_x * diff.m_x + diff.m_y * diff.m_y;
                if (distance >= radius * radius) {
                    int timer = self->timer;
                    if (timer > 0) {
                        self->timer = timer - 1;
                        return 0;
                    }

                    for (i = 0; i < 7; i++) {
                        ids[4] = i;
                        AiFighterView* other = fn_27_1F1F58(&ids[4]);
                        if (i == self->fighterId ||
                            (other->flags & 0x8000) ||
                            other->group == state->group) {
                            continue;
                        }

                        height = fn_27_21F244(&ids[4]);
                        width = fn_27_21F1BC(&ids[4]);
                        size = width + height;
                        float extent;
                        float baseRadius;
                        float x;
                        float fx;
                        float y;
                        float fy;
                        extent = half * size;
                        x = item->position.m_x;
                        fx = other->position.m_x;
                        y = item->position.m_y;
                        fy = other->position.m_y;
                        baseRadius = item->radius;
                        radius = baseRadius + extent;
                        diff.m_x = x - fx;
                        diff.m_y = y - fy;
                        radius = 5.0f + radius;
                        float distance = diff.lengthSq();
                        if (distance < radius * radius) {
                            u8 level = self->level;
                            if (100.0f * randf() <= (float)(s8)level) {
                                stick->m_y = -1.0f;
                                *buttons |= soController::getButtonMask(
                                    soController::Pad_Button_Special);
                                u8 actionLevel = self->level;
                                float random = randf();
                                self->timer =
                                    (int)((30.0f + 30.0f * random) +
                                          0.5f * (float)(100 - (s8)actionLevel));
                                ids[0] = -1;
                                fn_27_1F9FBC(self, 0, &ids[0], 0, 0);
                                return 1;
                            }
                            goto fail;
                        }
                    }
                }
            }
        }
    }

fail:
    if (self->timer <= 0) {
        u8 level = self->level;
        float random = randf();
        self->timer =
            (int)((10.0f + 30.0f * random) +
                  0.5f * (float)(100 - (s8)level));
    }
    return 0;
}

extern "C" int fn_27_1FBEE0(
    AiInputView* self, Vec2f* stick, u32* buttons) {
    return action(self, stick, buttons);
}