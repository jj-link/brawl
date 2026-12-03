#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/controller/so_controller_impl.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct Vec2 {
    float x;
    float y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Env {
    char padding[0x40];
    unsigned int flags;
};

struct Fighter {
    char pad00[0x50];
    int flags;
    char pad54[8];
    Vec2f position;
    char pad64[0x10];
    Vec2f reference;
    char pad7c[4];
    Vec2 velocity;
    char pad88[0x18];
    float facing;
    char pada4[4];
    short count;
    char padaa[2];
    int action;
    char padb0[4];
    int status;
    char padb8[4];
    Env* environment;
    unsigned char environmentKind;
    char padc1[0xf9];
    unsigned char situation;
};

struct LInput {
    char pad00[0x42];
    signed char fighterId;
    char pad43[0x29];
    int mode;
    char pad70[0x28];
    signed char level;
    char pad99[7];
    float range;
    char pada4[4];
    float height;
    char padac[0x64];
    signed char targetId;
    char pad111[5];
    unsigned short flags;
};

struct State {
    float timer;
    float special;
    char pad08[0x68];
    LInput* input;
    Fighter* fighter;
    unsigned short current;
    unsigned short pad7a;
    unsigned short previous;
    unsigned short result;
    char pad80[0x14];
    int delay;
    char pad98[0x10];
    int phase;
    int counter;
    char padb0[0x30];
    float targetX;
    float targetY;
};

struct Pair {
    unsigned int x;
    unsigned int y;
};

union LId {
    signed char v;
    int w;
};

extern "C" {
extern void* g_aiMgr;
void fn_27_1FAC54(void*, int);
void fn_27_1F9FBC(void*, int, signed char*, unsigned int, int);
int fn_27_1ED3D8(void*, const Vec2f&, const Vec2f&, int, Vec2f*, int);
int fn_27_20B568(Fighter*);
int fn_27_20B668(Fighter*);
float fn_27_20B898(Fighter*, signed char*, float);
void fn_27_20B9E0(Fighter*, Vec3*, signed char*, float);
Pair fn_27_20BDE8(Fighter*);
void fn_27_210AE4(State*, float*, float*);
float fn_27_21F1BC(signed char*);
float fn_27_21F244(signed char*);
float rsqrtf__Ff(float);
}

static inline void subtract(Vec2f& a, const Vec2f& b) {
    a.m_x -= b.m_x;
    a.m_y -= b.m_y;
}

static inline bool inReach(State* self) {
    LInput* in = self->input;
    float h = in->height;
    return fn_27_20B898(self->fighter, &in->targetId, 0.30000001192092896f * in->range) < 1.2000000476837158f * h;
}

inline float magnitudeV(const Vec2& v) {
    float squared = v.x * v.x + v.y * v.y;
    if ((float)(double)nw4r::ut::Abs(squared) <= 1.1754943508222875e-38f)
        return 0.0f;
    return squared * rsqrtf__Ff(squared);
}

inline float magnitude(float x, float y) {
    float squared = x * x + y * y;
    if ((float)(double)nw4r::ut::Abs(squared) <= 1.1754943508222875e-38f)
        return 0.0f;
    return squared * rsqrtf__Ff(squared);
}

extern "C" void fn_27_2158D4(State* self, Vec2* stick, unsigned int* buttons) {
    f32 k000 = 0.0f, k004 = -1.0f, k008 = 1.0f, k00c = 0.5f;
    f32 k010 = 1.1754943508222875e-38f, k014 = 9.999999747378752e-05f, k018 = 0.20000000298023224f, k01c = 0.4000000059604645f;
    f32 k020 = 0.009999999776482582f;
    f64 d028 = 4503601774854144.0;
    f32 k030 = 0.699999988079071f, k034 = 0.800000011920929f, k038 = 0.8999999761581421f, k03c = 40.0f;
    f32 k040 = 20.0f, k044 = -40.0f, k048 = -20.0f, k04c = 0.75f;
    f32 k050 = 8.0f, k054 = 5.0f, k058 = 30.0f, k05c = 10.0f;
    f32 k060 = 1.2000000476837158f, k064 = 0.6000000238418579f, k068 = 70.0f, k06c = 80.0f;
    f32 k070 = 90.0f, k074 = 0.019999999552965164f, k078 = 50.0f, k07c = 150.0f;
    f32 k080 = 0.004999999888241291f, k084 = 0.10000000149011612f, k088 = 0.006000000052154064f, k08c = 100.0f;
    f32 k090 = 120.0f, k094 = 15.0f, k098 = 24.0f, k09c = -0.10000000149011612f;
    f32 k0a0 = -24.0f, k0a4 = 60.0f, k0a8 = 110.0f, k0ac = 0.30000001192092896f;
    f32 k0b0 = 0.05000000074505806f, k0b4 = 0.15000000596046448f;
    f64 d0b8 = 4503599627370496.0;
    f32 k0c0 = 0.9800000190734863f, k0c4 = 0.8500000238418579f, k0c8 = -0.8999999761581421f, k0cc = -0.949999988079071f;
    f32 k0d0 = 4.0f, k0d4 = 0.0625f, k0d8 = -0.5f, k0dc = -0.800000011920929f;
    f32 k0e0 = -0.20000000298023224f, k0e4 = 0.008333333767950535f, k0e8 = 0.00800000037997961f, k0ec = -0.4000000059604645f;
    f32 k0f0 = -0.30000001192092896f, k0f4 = -0.699999988079071f, k0f8 = 1.7999999523162842f, k0fc = 1.399999976158142f;
    f32 k100 = 1.034999966621399f, k104 = 89128.9609375f, k108 = -0.6000000238418579f, k10c = -10.0f;
    f32 k110 = -12.0f, k114 = -30.0f, k118 = 2.0f, k11c = -2.0f;
    f32 k120 = -0.9900000095367432f, k124 = 180.0f, k128 = 0.0033333334140479565f, k12c = -0.03125f;
    f32 k130 = 1.5f, k134 = 35.0f, k138 = -0.0625f, k13c = 0.25f;
    f32 k140 = 9999.900390625f, k144 = 0.009499999694526196f, k148 = 0.3499999940395355f, k14c = 0.3799999952316284f;
    f32 k150 = 14.0f, k154 = 25.0f, k158 = -50.0f, k15c = -300.0f;
    f32 k160 = -60.0f, k164 = 0.2142857164144516f, k168 = 0.22857142984867096f, k16c = 0.009800000116229057f;
    f32 k170 = 0.3199999928474426f, k174 = 0.0066000004298985004f, k178 = 16.0f, k17c = 6.0f;
    f32 k180 = 0.6499999761581421f, k184 = -5.0f, k188 = 0.03333333507180214f, k18c = 10.889999389648438f;
    f32 k190 = 12.0f;
    float distance;
    float radius;
    Vec3 direction;
    LInput* in;
    float h;
    float rr;

    if (!(self->fighter->flags & 1)) {
        unsigned short value = self->current;
        if (value != 0)
            self->previous = value;
        self->current = 0;
        fn_27_1FAC54(self->input, 0);
        return;
    }

    if (self->phase == 0) {
        self->input->mode = 2;
        self->delay = 100;
        if (self->input->level < 40) {
            self->timer = 100.0f;
        } else {
            self->timer = -1.0f;
            signed char level = self->input->level;
            self->timer += 0.3199999928474426f * (float)(100 - level) * randf();
        }
        self->special = -1.0f;
        self->phase++;
    }

    if (self->phase != 100) {
        if (self->timer > 0.0f) {
            self->timer -= 1.0f;
        } else if (self->fighter->situation == 5) {
            signed char level = self->input->level;
            if (randf() < 0.0066000004298985004f * (float)level) {
                Fighter* fighter = self->fighter;
                float squared = fighter->velocity.x * fighter->velocity.x +
                                fighter->velocity.y * fighter->velocity.y;
                float speed;
                if ((float)(double)nw4r::ut::Abs(squared) <= 1.1754943508222875e-38f)
                    speed = 0.0f;
                else
                    speed = squared * rsqrtf__Ff(squared);
                if (speed > 0.5f) {
                    Vec2 velocity1 = self->fighter->velocity;
                    velocity1.x *= 16.0f;
                    velocity1.y *= 16.0f;
                    if (fn_27_1ED3D8(g_aiMgr, Vec2f(self->fighter->position.m_x, self->fighter->position.m_y), Vec2f(self->fighter->position.m_x + velocity1.x, self->fighter->position.m_y + velocity1.y), 0xff, 0, 0)) {
                        self->delay = 40;
                        self->phase = 100;
                        self->counter = 0;
                    }
                }
            } else {
                self->timer = 6.0f;
            }
        }
    }

    if (self->phase == 100) {
        if (self->counter < 16) {
            Vec2 velocity2 = self->fighter->velocity;
            float scale = 16.0f - (float)self->counter;
            Vec2f hit;
            velocity2.x *= scale;
            velocity2.y *= scale;
            if (!fn_27_1ED3D8(g_aiMgr, Vec2f(self->fighter->reference.m_x, self->fighter->reference.m_y), Vec2f(self->fighter->reference.m_x + velocity2.x, self->fighter->reference.m_y + velocity2.y), 0xff, &hit, 0)) {
                self->counter = 16;
            } else {
                subtract(hit, Vec2f(self->fighter->reference.m_x, self->fighter->reference.m_y));
                float sq = hit.m_x * hit.m_x + hit.m_y * hit.m_y;
                if ((float)(double)nw4r::ut::Abs(sq) <= 1.1754943508222875e-38f)
                    distance = 0.0f;
                else
                    distance = sq * rsqrtf__Ff(sq);
                float remaining = distance - 0.6499999761581421f * (fn_27_21F1BC(&self->input->fighterId) + 0.5f * fn_27_21F244(&self->input->fighterId));
                if (remaining < magnitudeV(self->fighter->velocity))
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
            }
        }
        if (self->counter >= 16) {
            self->delay = 20;
            self->timer = -1.0f;
            self->phase = 1;
            self->counter = 0;
        }
    }

    if (self->phase == 100)
        return;
    switch (self->phase) {
    case 1: {
        fn_27_210AE4(self, &self->targetX, &self->targetY);
        float r = 20.0f * randf();
        self->phase++;
        self->counter = (int)-(10.0f + r);

        if (self->fighter->situation == 5) {
            float limit = -5.0f;
            switch (self->fighter->action) {
            case 0x22:
                limit = 10.0f;
                break;
            }

            Vec2f point = *(Vec2f*)&fn_27_20BDE8(self->fighter);
            if (fn_27_20B568(self->fighter) ||
                self->fighter->position.m_y + 10.0f * self->fighter->velocity.y >
                    point.m_y + limit) {
                signed char level = self->input->level;
                if (randf() < 0.03333333507180214f * (float)(level - 40)) {
                    self->special = -1.0f;
                    if (self->input->flags & 2) {
                        switch (self->fighter->action) {
                        case 0x22:
                            if (randf() < 0.15000000596046448f)
                                self->special = 1.0f;
                            break;
                        default:
                            if (randf() < 0.6000000238418579f)
                                self->special = 1.0f;
                            break;
                        }
                    }
                    self->phase = 10;
                    self->counter = (int)(0.5f * (float)(self->input->level - 100));
                }
            }
        } else if (!fn_27_20B568(self->fighter)) {
            unsigned short value = self->current;
            if (value != 0)
                self->previous = value;
            self->current = 0;
            fn_27_1FAC54(self->input, 0);
            LId id;
            id.v = -1;
            fn_27_1F9FBC(self->input, 3, &id.v, 0, 0);
            self->result = 1;
            return;
        }
        break;
    }
    }

    stick->x = 0.0625f * (self->targetX - self->fighter->position.m_x);

    Fighter* fighter = self->fighter;
    if (fighter->velocity.y < 0.0f &&
        fighter->position.m_y < self->targetY &&
        fighter->environmentKind == 1 &&
        (fighter->environment->flags & 0x10000)) {
        stick->y = 1.0f;
        fighter = self->fighter;
        if (fighter->count <= 0 && fighter->status != 12) {
            switch (fighter->action) {
            case 0x0a:
            case 0x1a:
            case 0x1f:
            case 0x25:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
                break;
            case 0x18:
                stick->y = -1.0f;
                *buttons |= soController::getButtonMask((soController::PadButton)1);
                break;
            default:
                *buttons |= soController::getButtonMask((soController::PadButton)1);
                break;
            }
        }
    }

    if (self->phase == 2) {
        if (self->counter >= 0) {
            self->phase = 1;
            if ((self->input->flags & 2) &&
                self->fighter->action == 3 &&
                fn_27_20B568(self->fighter) &&
                fn_27_20B668(self->fighter) &&
                randf() < 0.10000000149011612f) {
                stick->x = 0.0f;
                stick->y = 0.0f;
                *buttons |= soController::getButtonMask((soController::PadButton)1);
            }
        }
        return;
    }

    if (self->counter >= 0 && !(self->counter & 3)) {
        stick->x = 0.0f;
        if (self->special > 0.5f &&
            self->fighter->velocity.x * self->fighter->velocity.x +
                self->fighter->velocity.y * self->fighter->velocity.y < 10.889999389648438f &&
            ((in = self->input), (rr = in->range), (h = in->height), fn_27_20B898(self->fighter, &in->targetId, 0.30000001192092896f * rr) < 1.2000000476837158f * h)) {
            fn_27_20B9E0(self->fighter, &direction, &self->input->targetId, 0.0f);

            if (nw4r::ut::Abs(direction.x) > nw4r::ut::Abs(direction.y)) {
                if (direction.x < -12.0f)
                    stick->x = -1.0f;
                else if (direction.x > 12.0f)
                    stick->x = 1.0f;
                else if (direction.y < -12.0f)
                    stick->y = -1.0f;
                else if (direction.y > 12.0f)
                    stick->y = 1.0f;
            } else {
                if (direction.y < -12.0f)
                    stick->y = -1.0f;
                else if (direction.x < -12.0f)
                    stick->x = -1.0f;
                else if (direction.x > 12.0f)
                    stick->x = 1.0f;
                else if (direction.y > 12.0f)
                    stick->y = 1.0f;
            }

            if (stick->y > 0.5f) {
                switch (self->fighter->action) {
                case 0x12:
                case 0x1f:
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                }
            } else if (stick->y < -0.5f) {
                switch (self->fighter->action) {
                case 0:
                case 2:
                case 4:
                case 5:
                case 11:
                case 14:
                case 15:
                case 16:
                case 18:
                case 24:
                case 41:
                case 47:
                case 48:
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                case 26:
                case 30:
                case 46:
                    if (randf() < 0.6000000238418579f)
                        *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                }
            } else if (stick->x * self->fighter->facing > 0.5f) {
                switch (self->fighter->action) {
                case 1:
                case 3:
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                case 6:
                case 46:
                    if (randf() < 0.6000000238418579f)
                        *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                }
            } else if (stick->x * self->fighter->facing < -0.5f) {
                switch (self->fighter->action) {
                case 7:
                case 11:
                case 48:
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                case 6:
                    if (randf() < 0.6000000238418579f)
                        *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                }
            } else {
                switch (self->fighter->action) {
                case 0x23:
                case 0x2e:
                    *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                case 0x22:
                case 0x2c:
                    if (randf() < 0.6000000238418579f)
                        *buttons |= soController::getButtonMask((soController::PadButton)3);
                    break;
                }
            }

            if (!(*buttons & soController::getButtonMask((soController::PadButton)3))) {
                *buttons |= soController::getButtonMask((soController::PadButton)0);
            } else if (self->fighter->environmentKind == 1 &&
                       (self->fighter->environment->flags & 0x10000)) {
                *buttons &= ~soController::getButtonMask((soController::PadButton)3);
            }
        } else if (self->fighter->environmentKind != 1 ||
                   !(self->fighter->environment->flags & 0x10000)) {
            *buttons |= soController::getButtonMask((soController::PadButton)3);
        }
    }

    if (self->fighter->situation != 5) {
        LId id;
        id.v = -1;
        fn_27_1F9FBC(self->input, 0x66, &id.v, 0, 0);
        self->result = 1;
    }
}
