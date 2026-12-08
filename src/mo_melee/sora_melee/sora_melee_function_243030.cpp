#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

#include <cm/cm_controller_ai.h>
#include <gf/gf_application.h>
#include <gf/gf_camera.h>
#include <gf/gf_task.h>
#include <gm/gm_global.h>

extern "C" {
extern const float lbl_27_rodata_3E08[];

float fn_8004E94C(GameGlobal*);
int fn_8004E958(GameGlobal*);
int fn_27_23AC10(void*);
void fn_27_242A14(void*);
void fn_27_242BAC(void*);
void fn_80018778(gfCamera*);
void fn_8009F8B4(cmAIController*);
}

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual int slot25();
    virtual unsigned int slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual unsigned int slot36();
};

struct State : gfTask {
    virtual void processBegin();
    virtual void fn_27_243D48();
    virtual void fn_27_243D5C();

    unsigned char mode;
    char pad41[2];
    unsigned char flag43;
    char pad44[8];
    float timer;
    char pad50[0x20];
    float value70;
    Object_vptr_3c* objects[7];
    Object_vptr_3c* object90;
    unsigned char count94;
    unsigned char flag95;
    char pad96[0xc2];
    float cameraTarget[3];
    float cameraCenter[3];
    char pad170[0x28];
    float cameraValue;
    char pad19c[0x18];
    unsigned char flag1B4;
};

struct TimingTable {
    float values[5][5];
};

static const float sValues[19] = {0.0f, 1.0f, 10.0f, 430.0f, 50.0f, 140.0f, 200.0f, 450.0f, 230.0f, 350.0f, 300.0f, 170.0f, 150.0f, 25.0f, 205.0f, 75.0f, 35.0f, 25.0f, 55.0f};
static const struct FrameRate { float rate; float a; float b; } sFrameRates = {60.0f, 0.2f, 0.083333336f};
__declspec(force_export) static const float sHalf[1] = {0.5f};

static inline unsigned int objectActive(Object_vptr_3c* object) {
    if (object == 0) {
        return 0;
    } else {
        return object->slot36();
    }
}

static inline void copyTimingTable(
    TimingTable& table,
    const float* const& source
) {
    table = *reinterpret_cast<const TimingTable*>(source);
}

static inline unsigned int timingComplete(
    State* self,
    int index,
    const float* const& base
) {
    TimingTable table = {{
        {2.0f, 0.0f, 0.0f, 0.0f, 3.5f},
        {2.0f, 0.0f, 0.0f, 0.0f, 3.5f},
        {1.5f, 3.0f, 0.0f, 0.0f, 3.5f},
        {0.75f, 1.5f, 2.25f, 0.0f, 3.5f},
        {0.5f, 1.0f, 1.5f, 2.0f, 3.5f},
    }};
    if (index > 4) {
        return 1;
    }
    int count = 0;
    for (int i = 0; i < 4; ++i) {
        if (objectActive(self->objects[i]) == 1) {
            ++count;
        }
    }
    return self->timer >= sFrameRates.rate * table.values[count][index];
}

static inline void updateCamera(State* self, const float* base) {
    gfCamera* camera = (gfCamera*)gfCameraManager::getManager();
    if (camera) {
        camera->m_transformFlag.m_mask = 0x43;
        ((float*)&camera->m_centerPos)[0] = self->cameraCenter[0];
        ((float*)&camera->m_centerPos)[1] = self->cameraCenter[1];
        ((float*)&camera->m_centerPos)[2] = self->cameraCenter[2];
        ((float*)&camera->m_targetPos)[0] = self->cameraTarget[0];
        ((float*)&camera->m_targetPos)[1] = self->cameraTarget[1];
        ((float*)&camera->m_targetPos)[2] = self->cameraTarget[2];
        unsigned short mask = camera->unkFA.m_mask;
        ((float*)&camera->m_rot)[2] = sValues[0];
        camera->unkFA.m_mask = mask | 0x42;
        *(float*)((char*)camera + 0xd4) = self->cameraValue;
        camera->unkD0 = self->value70;
        fn_80018778(camera);
    }
}

#define ADVANCE_OBJECT(index) \
    do { \
        if (!fn_27_23AC10(self->objects[index]) && \
            fn_8004E958(g_GameGlobal)) { \
            self->objects[index]->slot23(); \
            self->objects[index]->slot34(); \
        } \
        if (timingComplete(self, self->count94, base) == 1) { \
            fn_27_242A14(self); \
            ++self->count94; \
        } \
    } while (0)

#define PROCESS_OBJECT(index) \
    do { \
        if (objectActive(self->objects[index])) { \
            if (self->objects[index]->slot26() == 1 || \
                self->objects[index]->slot25() == 0) { \
                goto update; \
            } \
            if (!fn_27_23AC10(self->objects[index]) && \
                fn_8004E958(g_GameGlobal)) { \
                self->objects[index]->slot23(); \
                self->objects[index]->slot34(); \
            } \
        } \
    } while (0)

extern "C" void fn_27_243030(State* self) {
    const float* base = lbl_27_rodata_3E08;

    if (self->flag43 == 0 && self->mode != 0 && self->mode != 7) {
        self->timer += fn_8004E94C(g_GameGlobal);

        if (self->flag95 == 0 && self->mode != 1 && self->object90 &&
            self->timer >= 30.0f) {
            self->flag95 = 1;
            self->object90->slot24();
        }

        switch (self->mode) {
        case 0:
            break;

        case 1: {
            unsigned int ready = 1;
            for (int i = 0; i < 7; ++i) {
                if (objectActive(self->objects[i]) == 1) {
                    if (self->objects[i]->slot26() == 1) {
                        ready = 0;
                        break;
                    }
                    if (self->objects[i]->slot25() == 0) {
                        ready = 0;
                        break;
                    }
                }
            }

            if (ready == 1) {
                self->timer = sValues[0];
                for (int i = 0; i < 4; ++i) {
                    if (!fn_27_23AC10(self->objects[i]) &&
                        fn_8004E958(g_GameGlobal)) {
                        self->objects[i]->slot28();
                    }
                }
                g_gfApplication->unkD0.render();
                fn_27_242A14(self);
            }
            break;
        }

        case 2:
            ADVANCE_OBJECT(0);
            break;

        case 3:
            ADVANCE_OBJECT(1);
            break;

        case 4:
            ADVANCE_OBJECT(2);
            break;

        case 5:
            ADVANCE_OBJECT(3);
            break;

        case 6:
            if (!self->flag1B4) {
                if (!timingComplete(self, 4, base)) {
                    break;
                }
                for (int i = 0; i < 7; ++i) {
                    if (self->objects[0]->slot26() == 1 ||
                        self->objects[0]->slot25() == 0) {
                        break;
                    }
                    if (!fn_27_23AC10(self->objects[0]) &&
                        fn_8004E958(g_GameGlobal)) {
                        self->objects[0]->slot23();
                        self->objects[0]->slot34();
                    }
                }
                PROCESS_OBJECT(1);
                PROCESS_OBJECT(2);
                PROCESS_OBJECT(3);
                PROCESS_OBJECT(4);
                PROCESS_OBJECT(5);
                PROCESS_OBJECT(6);
            }
            updateCamera(self, base);
            *((unsigned char*)g_cmAIController + 0x94) |= 0x10;
            fn_8009F8B4(g_cmAIController);
            fn_27_242A14(self);
            return;

        case 7:
            break;

        default:
            break;
        }

    update:
        if (self->mode != 7) {
            fn_27_242BAC(self);
            updateCamera(self, base);
        }
    }
}
