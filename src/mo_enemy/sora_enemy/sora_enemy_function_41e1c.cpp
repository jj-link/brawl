#include <wn/wn_em_simple.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <em/wnem/wnem_proc_common.h>
#include <nw4r/math/math_arithmetic.h>
#include <math.h>

#pragma force_active on

class Team {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int getTeam();
};

class TeamModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Team* getTeam();
};

struct Params {
    u32 node;
    u32 start;
    float turn;
    u32 duration;
    float radius;
    float unused;
    float maxSpeed;
};

struct Config {
    char pad[0x58];
    float accel;
};

extern "C" {
extern const char lbl_41_data_D188[];

void fn_41_4D14(Vec3f*, const Vec3f*, const Vec3f*);
float fn_41_15FB0(float, float);
float fn_41_10830(float*);
float rsqrtf__Ff(float);
}

extern "C" void fn_41_41E1C(wnemSimple* self, soModuleAccesser* accesser) {
    float c0 = 0.0f, c1 = 0.017453292f, c2 = 1.0f, c3 = 1.5707964f, c4 = 2.0f, c5 = 9.9999997e-06f, c6 = 1.17549435e-38f, c7 = 0.01f, c8 = -3.1415927f, c9 = 6.2831855f, c10 = 3.1415927f, c11 = -1.0f;
    const Config* config = (const Config*)self->unk2184[0];
    const Params* params = 0;
    if (self->unk2234)
        params = (const Params*)self->unk2234;

    if (((TeamModule*)accesser->m_enumerationStart->m_teamModule)->getTeam()->getTeam() != 10000) {
        self->setProcFnc_TouchGround(61);
        self->unk2204 = 0.0f;
        self->unk2200 = 0.0f;
        return;
    }

    bool entering = self->unk2214;
    self->unk2214 = false;
    if (entering) {
        wnemCommonProc::Report(lbl_41_data_D188);
        self->setProcFnc_LifeZero(61);
        self->executeAnimCmd(1);
        self->unk2200 = 0.0f;
        self->unk2204 = 0.0f;

        if (accesser->m_enumerationStart->m_linkModule->isLink(3) == 1) {
            Vec3f target = accesser->m_enumerationStart->m_linkModule->getParentModelNodeGlobalPosition(
                3, params->node, false);
            Vec3f diff;
            fn_41_4D14(&diff, &target, &accesser->m_enumerationStart->m_postureModule->getPos());
            diff.m_x *= 0.01f;
            double y = diff.m_y *= 0.01f;
            diff.m_z *= 0.01f;
            float roundedY = (float)y;
            self->unk21F8 = diff.m_x;
            self->unk21FC = roundedY;
        }
    }

    float angle = fn_41_15FB0(self->unk21FC, self->unk21F8);
    float radius = params->radius;
    float turn = 0.017453292f * params->turn;
    float duration = params->duration;
    u32 node = params->node;

    if (accesser->m_enumerationStart->m_linkModule->isLink(3) == 1 &&
        self->getFrameCounter(1) < duration) {
        Vec3f target = accesser->m_enumerationStart->m_linkModule->getParentModelNodeGlobalPosition(
            3, node, false);
        Vec3f diff;
        fn_41_4D14(&diff, &target, &accesser->m_enumerationStart->m_postureModule->getPos());

        if (self->getFrameCounter(1) >= params->start) {
            float len2 = diff.m_z * diff.m_z +
                         (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
            float len;
            float absLen = (float)(double)nw4r::math::FAbs(len2);
            if (absLen <= 1.17549435e-38f)
                len = 0.0f;
            else
                len = len2 * rsqrtf(len2);

            if (len < radius) {
                UnkLinkEvent event(0x13fe, 3);
                accesser->m_enumerationStart->m_linkModule->sendEventParents(3, event);
                if (event._0x4 == 1)
                    self->RequestDeactive();
            }
        }

        float delta = fn_41_15FB0(diff.m_y, diff.m_x);
        if (delta < -3.1415927f)
            delta += 6.2831855f;
        else if (delta > 3.1415927f)
            delta -= 6.2831855f;

        delta -= angle;
        if (delta < -3.1415927f)
            delta += 6.2831855f;
        else if (delta > 3.1415927f)
            delta -= 6.2831855f;

        if (delta > turn)
            delta = turn;
        else if (delta < -turn)
            delta = -turn;

        angle += delta;
    }

    float speed = -1.0f * config->accel + fn_41_10830(&self->unk21F8);
    if (speed > params->maxSpeed)
        speed = params->maxSpeed;

    self->unk21F8 = speed * (float)cos(angle);
    self->unk21FC = speed * (float)sin(angle);
}
