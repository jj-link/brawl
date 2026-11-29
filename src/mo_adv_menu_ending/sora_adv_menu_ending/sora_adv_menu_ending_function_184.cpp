// The checker reports a 99.9% match. Both differences are relocations.
// The compiler's constant-pool base needs to resolve to lbl_37_rodata_0.

#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <cm/cm_camera_controller.h>
#include <nw4r/math/math_types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_resmat.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <revolution/GX.h>

#pragma force_active on

using namespace nw4r::math;
using nw4r::g3d::ResMatData;
using nw4r::g3d::ResMdl;
using nw4r::g3d::ScnGroup;
using nw4r::g3d::ScnObj;

struct Object {
    char pad[0x48];
    ScnGroup* scene;
};

struct Model {
    char pad[8];
    ResMdl res;
    nw4r::g3d::ScnMdl* scn;
    ScnObj* node;
};

struct Param {
    char pad[4];
    float length;
    u16 frames;
};

struct Event {
    float time;
    u8 active, x, show, pad;
};

struct MotionEvent {
    float time;
    u8 active, index;
    char pad[2];
    float x, y;
    int duration;
};

struct Motion {
    VEC3 current;
    u8 active;
    char pad[3];
    VEC3 start, end;
    int duration, frame;
};

struct Ending {
    char pad0[0x50];
    Object* overlay;
    Object* staff;
    Object* names;
    Model* staffModel;
    Model* nameModel[2];
    Model* overlayA;
    Model* overlayB;
    Model** credits;
    char pad74[8];
    u8 flag7c, flag7d;
    char pad7e[10];
    Param* param;
    char pad8c[4];
    Event* events;
    MotionEvent* motionEvents;
    float* nameTimes;
    char pad9c[12];
    int count, eventCount, motionCount;
    float pos, speed;
    int tick;
    float* creditTimes;
    float alpha;
    u8 skip;
    char padc9[3];
    Motion motion[2];
    int state, timer;
};

union ColorWord {
    GXColor color;
    u32 value;
};

struct MatAccess : nw4r::g3d::ScnMdl::CopiedMatAccess {
    char tail[4];

    MatAccess(nw4r::g3d::ScnMdl* m, u32 id)
        : nw4r::g3d::ScnMdl::CopiedMatAccess(m, id) {}
};

extern "C" {
u32 fn_8018F394(ResMdl*);
ResMatData* fn_8018F2EC(ResMdl*, u32);
void* fn_801B01BC(nw4r::g3d::ScnMdl::CopiedMatAccess*);
void fn_80191B9C(void*, u32, GXColor*);
void fn_80191AA4(void*, u32, GXColor*);
void fn_801EC158(void*);
void fn_801EC868(void*, void*, float, float, float);
void fn_801AAF04(void*, int, void*);
void fn_801AAF90(void*, int, void*);
}

inline void updateMotion(Motion* m) {
    if (m->active) {
        int frame = m->frame + 1;
        m->frame = frame;
        VEC3 delta = m->end - m->start;
        VEC3 result = m->start + delta * ((float)frame / (float)m->duration);
        m->current.x = result.x;
        m->current.y = result.y;
        m->current.z = result.z;
        if (m->duration <= frame)
            m->active = 0;
    }
}

inline void applyMotionEvents(Ending* self, Motion** motion, float zero) {
    for (int i = 0; i < self->motionCount; ++i) {
        MotionEvent* e = &self->motionEvents[i];
        if (e->time <= (float)self->tick && e->active == 1) {
            e->active = 0;
            e = &self->motionEvents[i];
            VEC3 target;
            target.z = zero;
            target.x = e->x;
            target.y = e->y;
            Motion* m = motion[e->index];
            const int duration = e->duration;
            m->active = 1;
            m->start.x = m->current.x;
            m->start.y = m->current.y;
            m->start.z = m->current.z;
            m->end = target;
            m->duration = duration;
            m->frame = 0;
        }
    }
}

inline void positionScene(
    Object* o, Mtx m, float x, float y, float z, bool reset
) {
    _VEC3 v = VEC3(x, y, z);
    if (reset)
        fn_801EC158(m);
    else
        fn_801AAF90(o->scene, 0, m);
    fn_801EC868(m, m, v.x, v.y, v.z);
    fn_801AAF04(o->scene, 0, m);
}

inline bool confirmPressed(u32 buttons) {
    if (buttons & GF_PAD_BUTTON_BIT_A)
        return true;
    return (buttons & GF_PAD_BUTTON_BIT_START) != 0;
}

extern "C" void fn_37_184(Ending* self) {
    // Preserve the compiler's floating-point constant order.
    float pool;
    double bias;
    pool = 0.0f;
    bias = 4503601774854144.0;
    pool = 1550.0f;
    pool = 1.14f;
    pool = 30.0f;
    pool = 0.03333333507180214f;
    pool = 1.0f;
    pool = 0.008333333767950535f;
    pool = 255.0f;
    bias = 4503599627370496.0;

    gfPadStatus pad;

    g_gfPadSystem->getSysPadStatus(GF_PAD_SYSTEM_GET_ALL_PADS, &pad);

    switch ((u32)self->state) {
    case 0:
    case 2:
    case 24:
    case 25:
        break;

    case 1:
        self->flag7d = 1;
        self->state = 2;
        break;

    case 3:
        CameraController::getInstance()->changeInput(CameraController::MenuPad);
        self->tick = 0;
        self->state = 4;
        break;

    case 4:
        for (int step = 0; step < 1; ++step) {
            Motion* m0 = &self->motion[0];
            Motion* m1 = &self->motion[1];
            Motion* motion[2] = {m0, m1};

            Param* param = self->param;
            if (param->length <= self->pos)
                self->state = 5;

            self->pos += self->speed;
            self->tick++;

            if (1550.0f <= self->pos) {
                self->speed = self->param->length / (float)self->param->frames;
                self->speed *= 1.14f;
            }

            updateMotion(m0);
            updateMotion(m1);

            for (int i = 0, offset = 0; i < self->eventCount;
                 offset += 8, ++i) {
                Event* e = (Event*)((char*)self->events + offset);
                if (e->time <= (float)self->tick && e->active == 1) {
                    e->active = 0;
                    if (((Event*)((char*)self->events + offset))->show == 1) {
                        ScnGroup* s = self->staff->scene;
                        s->Insert(s->sceneItemsCount, self->staffModel->node);
                        self->flag7c = 1;
                    } else {
                        self->staff->scene->Remove(self->staffModel->node);
                        self->flag7c = 0;
                    }
                }
            }

            applyMotionEvents(self, motion, 0.0f);

            for (int i = 0, offset = 0; i < self->count;
                 offset += 4, ++i) {
                float pos = self->pos;
                float t = *(float*)((char*)self->creditTimes + offset);
                float lo = t - 30.0f;
                float hi = 30.0f + t;
                if (lo <= pos && pos <= hi) {
                    ScnGroup* s = self->names->scene;
                    Model* model = *(Model**)((char*)self->credits + offset);
                    s->Insert(s->sceneItemsCount, model->node);
                } else {
                    Model* model = *(Model**)((char*)self->credits + offset);
                    self->names->scene->Remove(model->node);
                }
            }

            {
                int i = 0, offset = 0;
                char* modelBase = (char*)self;
                for (; i < 2; ++i, offset += 4, modelBase += 4) {
                    float pos = self->pos;
                    float t = *(float*)((char*)self->nameTimes + offset);
                    float lo = t - 30.0f;
                    float hi = 30.0f + t;
                    if (lo <= pos && pos <= hi) {
                        ScnGroup* s = self->names->scene;
                        Model* model = *(Model**)(modelBase + 0x60);
                        s->Insert(s->sceneItemsCount, model->node);
                    } else {
                        Model* model = *(Model**)(modelBase + 0x60);
                        self->names->scene->Remove(model->node);
                    }
                }
            }

            {
                float m[3][4];
                Object* o = self->names;
                positionScene(o, m, 0.0f, 0.0f, 0.0f, true);
            }
            {
                float m[3][4];
                Object* o = self->names;
                positionScene(o, m, 0.0f, self->pos, 0.0f, false);
            }
            {
                float m[3][4];
                VEC3 v(self->motion[0].current);
                Object* o = self->names;
                fn_801AAF90(o->scene, 0, m);
                fn_801EC868(m, m, v.x, v.y, v.z);
                fn_801AAF04(o->scene, 0, m);
            }
            {
                float m[3][4];
                VEC3 v(self->motion[1].current);
                Object* o = self->staff;
                fn_801EC158(m);
                fn_801EC868(m, m, v.x, v.y, v.z);
                fn_801AAF04(o->scene, 0, m);
            }
        }
        break;

    case 5:
        CameraController::getInstance()->changeInput(CameraController::MenuFixed);
        self->speed = 0.0f;
        if (self->skip == 1)
            self->state = 15;
        else
            self->state = 6;
        break;

    case 6: {
        ScnGroup* s = self->overlay->scene;
        s->Insert(s->sceneItemsCount, self->overlayA->node);
        self->state = 7;
        self->alpha = 0.0f;
        self->timer = 0;
        break;
    }

    case 7:
        self->alpha += 0.03333333507180214f;
        if (self->timer >= 30)
            self->state = 8;
        break;

    case 8:
        self->state = 9;
        break;

    case 9:
        self->state = 10;
        self->alpha = 1.0f;
        self->timer = 0;
        break;

    case 10:
        if (self->timer >= 300)
            self->state = 11;
        break;

    case 11:
        self->state = 12;
        break;

    case 12:
        self->state = 13;
        self->alpha = 1.0f;
        self->timer = 0;
        break;

    case 13:
        self->alpha -= 0.03333333507180214f;
        if (self->timer >= 30)
            self->state = 14;
        break;

    case 14:
        self->overlay->scene->Remove(self->overlayA->node);
        self->state = 15;
        break;

    case 15: {
        ScnGroup* s = self->overlay->scene;
        s->Insert(s->sceneItemsCount, self->overlayB->node);
        self->state = 16;
        self->alpha = 0.0f;
        self->timer = 0;
        break;
    }

    case 16:
        self->alpha += 0.008333333767950535f;
        if (self->timer >= 120)
            self->state = 17;
        break;

    case 17:
        self->state = 18;
        break;

    case 18:
        self->state = 19;
        self->alpha = 1.0f;
        break;

    case 19:
        if (confirmPressed(pad.m_buttonsPressedThisFrame.bits) == true)
            self->state = 20;
        break;

    case 20:
        self->state = 21;
        break;

    case 21:
        self->state = 22;
        self->alpha = 1.0f;
        self->timer = 0;
        break;

    case 22:
        self->alpha -= 0.008333333767950535f;
        if (self->timer >= 120)
            self->state = 23;
        break;

    case 23:
        self->flag7d = 0;
        self->overlay->scene->Remove(self->overlayB->node);
        self->state = 24;
        break;
    }

    switch (self->state) {
    case 7:
    case 10:
    case 13: {
        Model* model = self->overlayA;
        float alpha = self->alpha;
        u32 i;
        ResMdl* res = &model->res;
        u32 count = fn_8018F394(res);

        for (i = 0; i < count; ++i) {
            nw4r::g3d::ScnMdl* scn = model->scn;
            ResMatData* mat = fn_8018F2EC(res, i);
            MatAccess access(scn, mat->m_id);
            ColorWord updatedColor;
            ColorWord color;
            void* channels = fn_801B01BC(&access);
            fn_80191B9C(&channels, 2, &color.color);
            color.color.a = (u8)(int)(255.0f * alpha);
            updatedColor.value = color.value;
            fn_80191AA4(&channels, 2, &updatedColor.color);
        }
        break;
    }
    }

    switch (self->state) {
    case 16:
    case 19:
    case 22: {
        Model* model = self->overlayB;
        float alpha = self->alpha;
        u32 i;
        ResMdl* res = &model->res;
        u32 count = fn_8018F394(res);

        for (i = 0; i < count; ++i) {
            nw4r::g3d::ScnMdl* scn = model->scn;
            ResMatData* mat = fn_8018F2EC(res, i);
            MatAccess access(scn, mat->m_id);
            ColorWord updatedColor;
            ColorWord color;
            void* channels = fn_801B01BC(&access);
            fn_80191B9C(&channels, 2, &color.color);
            color.color.a = (u8)(int)(255.0f * alpha);
            updatedColor.value = color.value;
            fn_80191AA4(&channels, 2, &updatedColor.color);
        }
        break;
    }
    }

    self->timer++;
}
