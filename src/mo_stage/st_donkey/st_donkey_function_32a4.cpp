#pragma force_active on
#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_calc_world_callback.h>

struct Obj;
extern "C" Obj* fn_50_1F78(Obj*, const char*);
extern "C" char lbl_50_data_10D0[];
extern "C" const float lbl_50_rodata_78[3];

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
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
    virtual void slot42(void*);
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
    virtual void slot78(const char*);
};

struct Object {
    char storage[0x178];

    Object(const char* name) {
        fn_50_1F78(reinterpret_cast<Obj*>(this), name);
        *(void**)((char*)this + 0x3c) = lbl_50_data_10D0;
        float f = lbl_50_rodata_78[0];
        *(int*)((char*)this + 0x164) = 0;
        *(float*)((char*)this + 0x168) = f;
        *(float*)((char*)this + 0x16c) = f;
        *(float*)((char*)this + 0x170) = f;
        *(float*)((char*)this + 0x174) = f;
        grCalcWorldCallBack* callback = (grCalcWorldCallBack*)((char*)this + 0xd0);
        if (!callback)
            return;
        callback->m_nodeCallbackDatas->m_flags |= 1;
    }
};

extern "C" Object* fn_50_32A4(void* a, const char* b, const char* c) {
    Object* obj = new (Heaps::StageInstance) Object(c);
    if (obj) {
        ((Object_vptr_3c*)obj)->slot42(a);
        ((Object_vptr_3c*)obj)->slot78(b);
    }
    return obj;
}

extern "C" {
void* fn_50_2034(void*, int);
void __dl__FPv(void*);
}

extern "C" void* fn_50_3390(void* p, int n) {
    if (p) {
        fn_50_2034(p, 0);
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#include <mt/mt_vector.h>
#include <gr/gr_yakumono.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>

struct MotionParameters {
    char pad[0x40];
    float speed;
};

struct Endpoints {
    Vec3f first;
    Vec3f second;
};

class DonkeyGround : public grYakumono {
public:
    virtual void* getStageData();
    virtual void fn_50_20F4(float);
    virtual void fn_50_37DC(float);
    unsigned char state;
    char pad3[3];
    float timer;
    char pad4[0x164 - 0x158];
    Endpoints* endpoints;
    float direction;
    Vec3f position;
};

extern "C" void fn_8003DE70(nw4r::math::VEC3*);

static inline void subtractEndpoints(register Vec3f* out, register const Vec3f* lhs,
                                     register const Vec3f* rhs) {
    register float resultZ, rhsZ, lhsZ, rhsXY, lhsXY;
    asm {
        psq_l lhsXY, Vec3f.m_x(lhs), 0, 0
        psq_l rhsXY, Vec3f.m_x(rhs), 0, 0
        psq_l lhsZ, Vec3f.m_z(lhs), 1, 0
        psq_l rhsZ, Vec3f.m_z(rhs), 1, 0
        ps_sub lhsXY, lhsXY, rhsXY
        ps_sub resultZ, lhsZ, rhsZ
        psq_st lhsXY, Vec3f.m_x(out), 0, 0
        psq_st resultZ, Vec3f.m_z(out), 1, 0
    }
}

extern "C" void fn_50_33E8(DonkeyGround* self, float delta) {
    const float* constants = lbl_50_rodata_78;

    if (!self->m_isUpdate)
        return;

    if (self->endpoints) {
        MotionParameters* parameters = static_cast<MotionParameters*>(self->getStageData());
        if (!parameters)
            return;

        self->timer -= delta;
        if (self->timer < constants[0])
            self->timer = constants[0];

        switch (self->state) {
        case 0: {
            Endpoints* ep = self->endpoints;
            if (ep->first.m_y == ep->second.m_y)
                break;

            Vec3f displacement;

            if (self->direction > constants[0]) {
                Vec3f tmp_pos;
                subtractEndpoints(&tmp_pos, &ep->first, &ep->second);
                displacement = tmp_pos;
            }
            if (self->direction < constants[0]) {
                Vec3f tmp_neg;
                ep = self->endpoints;
                subtractEndpoints(&tmp_neg, &ep->second, &ep->first);
                displacement = tmp_neg;
            }

            float magnitude = displacement.m_z * displacement.m_z +
                (displacement.m_x * displacement.m_x +
                 displacement.m_y * displacement.m_y);

            if ((float)(double)nw4r::math::FAbs(magnitude) <= constants[1])
                magnitude = constants[0];
            else
                magnitude = magnitude * rsqrtf(magnitude);

            fn_8003DE70(reinterpret_cast<nw4r::math::VEC3*>(&displacement));

            float absDir = nw4r::ut::Abs(self->direction);
            float scale = magnitude * absDir;
            displacement.m_x *= scale;
            displacement.m_y *= scale;
            displacement.m_z *= scale;

            if (self->direction > constants[0]) {
                float newY = self->endpoints->second.m_y + displacement.m_y;
                float newZ = self->endpoints->second.m_z;
                self->position.m_x = self->endpoints->second.m_x;
                self->position.m_y = newY;
                self->position.m_z = newZ;
            }
            if (self->direction < constants[0]) {
                float newY = self->endpoints->first.m_y + displacement.m_y;
                float newZ = self->endpoints->first.m_z;
                self->position.m_x = self->endpoints->first.m_x;
                self->position.m_y = newY;
                self->position.m_z = newZ;
            }

            self->state = 1;
            break;
        }

        case 1: {
            if (self->direction > constants[0])
                self->position.m_y += parameters->speed * delta;
            if (self->direction < constants[0])
                self->position.m_y -= parameters->speed * delta;

            unsigned int reached = 0;
            if (self->direction > constants[0] &&
                self->position.m_y > self->endpoints->first.m_y)
                reached = 1;
            if (self->direction < constants[0] &&
                self->position.m_y < self->endpoints->second.m_y)
                reached = 1;

            if (reached != 0 && reached == 1) {
                self->setVisibility(0);
                self->setEnableCollisionStatus(false);

                if (self->direction > constants[0])
                    self->position.m_y = self->endpoints->second.m_y;
                if (self->direction < constants[0])
                    self->position.m_y = self->endpoints->first.m_y;

                self->state = 2;
                self->timer = constants[2];
            }
            break;
        }

        case 2:
            if (constants[0] == self->timer) {
                self->setVisibility(1);
                self->setEnableCollisionStatus(true);
                self->state = 1;
            }
            break;
        }
    }

    self->fn_50_20F4(delta);
    self->fn_50_37DC(delta);
}

extern "C" const float lbl_50_rodata_78[3] = {0.0f, 1.1754944e-38f, 1.0f};
