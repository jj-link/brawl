#include <types.h>
#include <gf/gf_scene.h>
#include <gf/gf_task_scheduler.h>
#include <ef/ef_screen.h>
#include <snd/snd_system.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113(int);
};

struct Data {
    int id;
    unsigned short delay;
};

struct Self {
    char pad[12];
    void* owner;
    Data* data;
    unsigned char state;
    char pad15[3];
    float timer;
    float duration;
};

struct SceneInner {
    char pad[0x40];
    unsigned char flag;
};

struct SceneView {
    char pad[0x6c];
    SceneInner* inner;
};

extern "C" {
extern float lbl_27_data_547E0;
extern int lbl_40_bss_400;
extern char lbl_40_data_1E08[];
extern char lbl_40_data_1E60[];
extern char lbl_40_data_1E70[];
extern Object_vptr_3c* lbl_27_bss_5668;
extern void* g_ftManager;

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_27_10A1AC(void*, int);
void* fn_40_16DD8();
void fn_40_173B0();
void fn_40_1FF8(void*, int);
}

extern "C" void fn_40_E56C(Self* self) {
    u8 tbl[0x2c] = {
    0x00, 0x01, 0x02, 0x03, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0a,
    0x0b, 0x0c, 0x0d, 0x0d, 0x0e, 0x0e, 0x0e, 0x0f, 0x10, 0x11, 0x12, 0x13,
    0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x1a,
    0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22};
    static const struct { f32 value; } zero = {0.0f};

    if (self->state) {
        unsigned char* adv = (unsigned char*)g_GameGlobal->m_advData;
        if (adv[0x605] != 3) {
            switch (self->state) {
            case 1:
                if (self->timer >= (float)self->data->delay) {
                    if (*(unsigned int*)(adv + 0x620) == 0x8010500) {
                        gfScene* scene =
                            gfSceneManager::getInstance()->searchScene(lbl_40_data_1E08);
                        SceneView* v = (SceneView*)__dynamic_cast(
                            scene, 4, lbl_40_data_1E60, lbl_40_data_1E70, 0);
                        if (v->inner->flag) {
                            int t = lbl_40_bss_400 + 1;
                            lbl_40_bss_400 = t;
                            if (t > 600) {
                                lbl_40_bss_400 = 0;
                                goto fill;
                            }
                            return;
                        } else {
                            lbl_40_bss_400 = 0;
                        }
                    } else {
                        lbl_40_bss_400 = 0;
                    }

                fill:
                    if (((unsigned int)((unsigned char*)g_GameGlobal->m_advData)[0x4924]
                         >> 7 & 1) == 1) {
                        fn_27_10A1AC(g_ftManager, 0);
                        self->duration = 30.0f;
                        g_sndSystem->playSE((SndID)0x21, 0x10000, 0, 0, -1);
                    } else {
                        self->duration = 60.0f;
                    }

                    float d = self->duration;
                    GXColor color = {0, 0, 0, 255};
                    g_efScreen->requestFill(d, 7, 0, &color);
                    self->state = 2;
                    self->timer = zero.value;

                    if (fn_40_16DD8() != 0) {
                        fn_40_16DD8();
                        fn_40_173B0();
                    }
                    if (lbl_27_bss_5668 != 0) {
                        lbl_27_bss_5668->slot113(1);
                    }
                }
                break;

            case 2:
                if (self->timer >= self->duration) {
                    fn_40_1FF8(self->owner, self->data->id);
                    self->state = 3;
                    self->timer = zero.value;

                    if (((unsigned int)((unsigned char*)g_GameGlobal->m_advData)[0x4924]
                         >> 7 & 1) == 1) {
                        gfTaskScheduler::getInstance()->setPauseCategory(
                            (gfTask::Category)0, false);
                        gfTaskScheduler::getInstance()->setPauseCategory(
                            (gfTask::Category)10, false);
                        gfTaskScheduler::getInstance()->setPauseCategory(
                            (gfTask::Category)12, false);
                    }
                }
                break;
            }

            float k = lbl_27_data_547E0;
            self->timer = self->timer + k;
        }
    }
}
