#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>
#pragma force_active on

extern "C" {
void fn_27_20E2EC(void*, u16);
s8 fn_27_1FE1C0(void*, f32*, s32);
f32 fn_27_20BCBC(void*, void*, f32);
s32 fn_27_20B63C(void*);
s32 fn_27_20B694(void*, u32);
s32 fn_27_20B6AC(void*, u32, s32);
f32 fn_27_20B898(void*, s8*, f32);
f32 fn_27_20BC28(void*, void*);
void* fn_27_20C010(void*);
s32 fn_27_20C2FC(void*, void*);
s32 fn_27_20C408(void*);
s32 fn_27_210D38(void*, void*);
void fn_27_210FB0(void*);
s32 fn_27_21A100(void*);
s32 fn_27_21A11C(void*);
f32 fn_27_21F244(void*);
Vec2f fn_27_22009C(void*, s32);
u32 fn_27_2200FC(void*, s32);
void fn_27_1F9FBC(void*, s32, s8*, u32, s32);
void* fn_27_1F1F58(void*);
}

struct FighterState {
    u8 pad0[0x50];
    u32 flags;
    u8 pad54[8];
    f32 x;
    f32 y;
    u8 pad64[8];
    f32 f6c;
    u8 pad70[0x30];
    f32 facing;
    u8 pada4[8];
    s32 action;
    u8 padb0[0x0c];
    void* unkbc;
    u8 padc0[0x1c];
    f32 fdc;
};

struct AiInput {
    u8 pad0[0x48];
    s32 field48;
    u8 pad4c[0x44];
    u8 field90[8];
    s8 level;
    u8 pad99[0x0b];
    f32 fielda4;
    f32 fielda8;
    u8 padac[0x64];
    s8 target;
    u8 pad111[2];
    u8 kind;
    u8 pad114[2];
    u16 flags116;
};

struct PredObject {
    u8 pad0[8];
    u16 flags;
    u8 kind;
    u8 padb[0x1d];
    f32 x28;
    f32 x2c;
    f32 x30;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 x40;
    f32 accel;
    u8 pad48[8];
    f32 size;
};

struct Prediction {
    u8 pad0[8];
    PredObject* object;
    s32 frames;
};

struct AiState {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0c;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1c;
    f32 f20;
    u8 pad24[0x4c];
    AiInput* input;
    FighterState* fighter;
    u16 mode;
    u8 pad7a[2];
    u16 field7c;
    u16 field7e;
    u16 field80;
    u16 field82;
    u8 pad84[0x24];
    s32 initialized;
    s32 fieldac;
    u8 padb0[0x24];
    s16 fieldd4;
    s16 fieldd6;
};

struct IdBox {
    s8 v;
    u8 pad[3];
};

static inline f32 vecLength(const f32* v) {
    f32 sq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if ((f32)(double)nw4r::math::FAbs(sq) <= 1.17549435e-38f)
        return 0.0f;
    return sq * rsqrtf(sq);
}

#define fighter (self->fighter)
#define input (self->input)
#define randf__Fv randf
#define getMask(button) soController::getButtonMask(static_cast<soController::PadButton>(button))

extern "C" void fn_27_220284(AiState* self, f32* stick, u32* buttons) {
                    s8 lv;
    s32 detected = 0;
    s32 unused;
    IdBox t1;
    IdBox t2;
    IdBox t3;
    IdBox t4;
    IdBox t5;
    Vec3f delta;
    s32 flags;
    s32 dir;
    s32 turn;
    s32 limit;
    Prediction* pred;

    if (fighter->flags & 1) {
        fn_27_20E2EC(self, 0);
        return;
    }

    input->target = fn_27_1FE1C0(input, 0, 0);

    switch (self->initialized) {
    case 0: {
        self->f00 = 0.0f;
        self->f1c = 0.0f;
        self->f04 = 1.0f;
        self->f08 = 0.0f;
        self->f0c = 0.0f;

        if ((u8)(input->kind + 0xfc) <= 1)
            self->f18 = 8.0f * randf__Fv();
        else
            self->f18 = 5.0f + 30.0f * randf__Fv();

        self->f20 = -1.0f;
        u32 initDir = 0;
        FighterState* fs = fighter;

        if (fn_27_20BCBC(fs, &fs->x, 1.0f) >= 20.0f)
            initDir = initDir | 1;
        if (fn_27_20BCBC(fighter, &fighter->x, -1.0f) >= 20.0f)
            initDir = initDir | 2;

        if (initDir) {
            if ((initDir & 3) == 3)
                self->f14 = randf__Fv() - 0.5f;
            else
                self->f14 = (initDir & 1) ? 1.0f : -1.0f;
            self->f10 = 4.0f + 28.0f * randf__Fv();
        } else {
            self->f10 = -1.0f;
        }
        self->initialized++;
    }
    }

    switch (self->mode) {
    case 0x3030:
        if (fighter->flags & 4) {
            self->fieldac = self->fieldd4;
        } else if (self->fieldd6 == 0) {
            if (fn_27_20B63C(fighter)) {
                self->f0c += 1.0f;
                if (self->f0c > 4.0f)
                    self->f0c = 0.0f;
                else {
                    *buttons |= getMask(1);
                    switch (fighter->action) {
                    case 0:
                    case 0x23:
                        stick[1] = -1.0f;
                        break;
                    }
                }
            } else {
                self->f0c = 0.0f;
            }
        }
        break;
    case 0x3040:
        if (!(*(u32*)((u8*)fighter->unkbc + 0x40) & 0x20)) {
            if (fn_27_20B63C(fighter) && (self->fieldac & 2))
                stick[1] = -0.7f;
            break;
        }
    case 0x3080:
        if (self->f10 > 0.0f) {
            if ((self->f10 -= 1.0f) <= 6.0f)
                stick[0] = self->f14 > 0.0f ? 1.0f : -1.0f;
        }
        break;
    case 0x30e0:
        stick[0] = 0.6f * fighter->facing;
        break;
    }

    if (self->f00 < 2.5f && input->level >= 0x14) {
        pred = (Prediction*)fn_27_20C010(fighter);
        if (pred && pred->frames >= 0) {
            switch (self->mode) {
            case 0x3030:
                if (pred->frames < 0x1e)
                    self->fieldac = self->fieldd4 + 0x64;
                break;
            default: {
                flags = fn_27_210D38(self, pred->object);
                void* state = fn_27_1F1F58(&input->target);
                switch (*(s32*)((u8*)state + 0xac)) {
                case 0x0a:
                case 0x1a:
                    if (fn_27_20B6AC(state, 1, -1))
                        flags = 0;
                    break;
                }

                if (self->f04 > 0.0f) {
                    if (pred->frames > 0xc && pred->frames < 0x18) {
                        if (self->f04 >= 3.5f) {
                            if (fn_27_20B63C(fighter)) {
                                f32 chance = 0.00125f * (f32)input->level;
                                if (flags)
                                    chance *= 0.75f;
                                if (randf__Fv() < chance) {
                                    stick[0] = fighter->facing;
                                    stick[1] = 1.0f;
                                    u8 lv = input->level;
                                    if (randf__Fv() < 0.008f * (f32)(s8)lv) {
                                        self->field7e =
                                            randf__Fv() < 0.4f ? 0x80 : 0x51;
                                    } else {
                                        self->field7e = 0x52;
                                    }
                                    *(u16*)((u8*)input + 0x8a) = 3;
                                    fn_27_20E2EC(self, 0);
                                    return;
                                }
                            }
                            if (input->level >= 0x23) {
                                switch (fighter->action) {
                                case 0x0a:
                                case 0x1a:
                                    if (fn_27_20B694(fighter, 8) &&
                                        (self->field82 & 0x60) == 0x20) {
                                        if (pred->frames >= (fighter->action == 0x0a ? 0x14 : 0x0e)) {
                                            self->f08 = 2.0f;
                                            fn_27_210FB0(self);
                                            stick[0] = fighter->x < pred->object->x28 ? 1.0f : -1.0f;
                                            stick[1] = 0.0f;
                                            self->f00 = 2.0f;
                                        }
                                        goto f04_done;
                                    }
                                    break;
                                }
                                if (fn_27_20B694(fighter, 1) && (flags & 0x40)) {
                                    self->f08 = 1.0f;
                                    fn_27_210FB0(self);
                                    switch (fighter->action) {
                                    case 0x0c:
                                        self->f00 = 20.0f;
                                        break;
                                    case 0x17:
                                        stick[0] = fighter->x < pred->object->x28 ? 1.0f : -1.0f;
                                        stick[1] = 0.0f;
                                        self->f00 = 20.0f;
                                        break;
                                    default:
                                        stick[0] = 0.0f;
                                        stick[1] = -1.0f;
                                        self->f00 = 40.0f;
                                        break;
                                    }
                                }
                            }
                        f04_done:
                            self->f04 = -1.0f;
                        } else {
                            self->f04 += 1.0f;
                        }
                    } else {
                        self->f04 = 1.0f;
                    }
                }

                if (pred->frames <= 0x18) {
                    dir = 0;
                    turn = 0;
                    detected = 1;
                    f32 distance = vecLength(&pred->object->vx);
                    s32 count = (s32)distance > 3 ? (s32)distance : 3;
                    limit = count < 6 ? count : 6;

                    lv = input->level;
                    if (lv > 0x14 && randf__Fv() < 0.7f * (0.01f * (f32)lv)) {
                        limit = 3;
                    } else {
                        s8 lv2 = input->level;
                        limit += (s32)(12.0f * (0.01f * (f32)(0x6e - lv2)) * randf__Fv());
                    }

                    if (flags & 0x20) {
                        switch (fighter->action) {
                        case 0:
                        case 0x17:
                            dir = 6;
                            turn = 4;
                            break;
                        case 0x0a:
                        case 0x1a:
                            flags = 0;
                            break;
                        }
                    } else {
                        switch (fighter->action) {
                        case 2:
                        case 0x29:
                            dir = 8;
                            break;
                        }
                    }

                    if (pred->frames < limit + dir && self->f00 < 2.5f) {
                        if ((flags & 0x20) && input->level >= 0x23 &&
                            pred->frames > turn && fn_27_20B694(fighter, 8) &&
                            fn_27_20B694(fighter, 1)) {
                            fn_27_210FB0(self);
                            switch (fighter->action) {
                            case 0:
                                stick[0] = fighter->x < pred->object->x28 ? 1.0f : -1.0f;
                                stick[1] = 0.0f;
                                self->f00 = 8.0f;
                                self->f08 = 1.0f;
                                break;
                            case 0x0d:
                                self->f00 = 8.0f;
                                self->f08 = 1.0f;
                                break;
                            case 0x0a:
                            case 0x1a:
                                self->f08 = 2.0f;
                                stick[0] = fighter->x < pred->object->x28 ? 1.0f : -1.0f;
                                stick[1] = 0.0f;
                                self->f00 = 2.0f;
                                break;
                            default:
                                stick[0] = 0.0f;
                                stick[1] = -1.0f;
                                self->f00 = 30.0f;
                                self->f08 = 1.0f;
                                break;
                            }
                        } else if ((input->flags116 & 0x220) == 0) {
                            f32 r = randf__Fv();
                            u32 kind = 0x52;
                            if (r < 0.15f)
                                kind = 0x55;
                            else if (r < 0.4f && (input->flags116 & 2))
                                kind = 0x1072;
                            t1.v = -1;
                            fn_27_1F9FBC(input, 1, &t1.v, kind, 0);
                            self->field7e = 1;
                            return;
                        } else if (fn_27_20B694(fighter, 0x30)) {
                            switch (fighter->action) {
                            case 2:
                            case 0x29:
                                if ((pred->object->flags & 0x10) &&
                                    self->f20 < 0.0f && pred->frames >= 8 &&
                                    pred->frames < 16 &&
                                    fighter->facing * (pred->object->x28 - fighter->x) > 10.0f &&
                                    fn_27_20B63C(fighter)) {
                                    self->f20 = 1.0f;
                                    s8 lv3 = input->level;
                                    if (randf__Fv() < 0.003f * (f32)lv3) {
                                        f32 pos = pred->object->x2c;
                                        f32 vel = pred->object->vy;
                                        s32 i = pred->frames - 1;
                                        f32 target = fn_27_21F244((u8*)input + 0x42);
                                        f32 margin = 1.5f * fighter->f6c + 0.8f * pred->object->size;
                                        for (; i > 0; i--) {
                                            pos += vel;
                                            vel += pred->object->accel;
                                        }
                                        if (pos < 0.28f * target + margin &&
                                            pos > 0.28f * target - margin) {
                                            self->f08 = 4.0f;
                                            self->f1c = 0.0f;
                                            self->f00 = 20.0f;
                                            goto pred_done;
                                        }
                                        if (pos < 0.58f * target + margin &&
                                            pos > 0.58f * target - margin) {
                                            self->f08 = 3.0f;
                                            self->f1c = 0.0f;
                                            self->f00 = 20.0f;
                                            goto pred_done;
                                        }
                                    }
                                }
                                break;
                            }
                            if (pred->frames < limit) {
                                s32 sel = 0;
                                switch (fn_27_21A100(pred->object)) {
                                case 0x4d:
                                case 0x66: {
                                    f32 dx;
                                    if (vecLength(&pred->object->vx) > 0.01f)
                                        dx = pred->object->x28 + 30.0f * pred->object->vx - fighter->x;
                                    else
                                        dx = pred->object->x28 - fighter->x;
                                    if (5.0f + nw4r::ut::Abs(dx) > pred->object->size ||
                                        fighter->fdc < 30.0f) {
                                        sel = dx < 0.0f ? 2 : 3;
                                        if (fn_27_20BCBC(fighter, &fighter->x,
                                                         sel == 2 ? 1.0f : -1.0f) < 20.0f)
                                            sel = 0;
                                    }
                                    break;
                                }
                                case 0x29:
                                case 0x2a:
                                    sel = fn_27_20BC28(fighter, &input->target) > 0.0f ? 2 : 3;
                                    break;
                                default: {
                                    switch (fn_27_21A11C(pred->object)) {
                                    case 8:
                                    case 0x34:
                                    case 0x43:
                                        if (randf__Fv() < 0.6f) {
                                            u32 kind2 = randf__Fv() < 0.8f ? 0x52 : 0x80;
                                            t2.v = -1;
                                            fn_27_1F9FBC(input, 1, &t2.v, kind2, 0);
                                            self->field7e = 1;
                                            return;
                                        }
                                    }
                                    f32 chance = randf__Fv();
                                    if ((s32)pred->object->kind == 3)
                                        chance *= 0.82f;
                                    f32 speed = vecLength(&pred->object->vx);
                                    if (speed < 0.1f) {
                                        if (randf__Fv() < 0.15f) {
                                            t3.v = -1;
                                            fn_27_1F9FBC(input, 1, &t3.v, 0x52, 0);
                                            self->field7e = 1;
                                            return;
                                        }
                                        chance = 0.5f;
                                    } else if (speed < 1.5f) {
                                        chance *= 0.6f;
                                        chance += 0.4f;
                                    }
                                    if (chance < 0.4f)
                                        sel = 1;
                                    else if (chance < 0.8f)
                                        sel = fighter->x < pred->object->x28 ? 2 : 3;
                                    break;
                                }
                                }
                                s8 lv4 = input->level;
                                if (randf__Fv() < 0.008f * (f32)(100 - lv4))
                                    sel = 0;
                                if (*(s32*)((u8*)g_aiMgr + 0x370) == 0x1f &&
                                    (s32)pred->object->kind == 2) {
                                    if (nw4r::ut::Abs(pred->object->vy) < 0.3f)
                                        sel = 0;
                                    else
                                        sel = fighter->x < pred->object->x28 ? 2 : 3;
                                }
                                if (sel == 0) {
                                    if (fighter->fdc < 25.0f ||
                                        !(pred->object->flags & 0x10) ||
                                        !fn_27_20B694(fighter, 0x20) ||
                                        !(input->flags116 & 0x20)) {
                                        f32 r2 = randf__Fv();
                                        if (r2 < 0.4f)
                                            sel = 1;
                                        else if (r2 < 0.6f)
                                            sel = 2;
                                        else
                                            sel = 3;
                                        if (fighter->facing < 0.0f) {
                                            switch (sel) {
                                            case 2:
                                                sel = 3;
                                                break;
                                            case 3:
                                                sel = 2;
                                                break;
                                            }
                                        }
                                    }
                                } else if (!fn_27_20B694(fighter, 0x10)) {
                                    sel = 0;
                                }
                                self->f08 = 0.0f;
                                self->f00 = sel == 0 ? 20.0f : 6.0f;
                                if (sel == 0 &&
                                    *(s32*)((u8*)g_aiMgr + 0x370) == 0x1f &&
                                    (s32)pred->object->kind == 2 &&
                                    fighter->facing * (pred->object->x28 - fighter->x) > 0.0f &&
                                    (input->flags116 & 2) &&
                                    randf__Fv() < 0.4f) {
                                    self->f08 = 2.0f;
                                    self->f00 = 3.0f;
                                }
                                switch (sel) {
                                case 1:
                                    stick[1] = -1.0f;
                                    break;
                                case 2:
                                    self->f1c = fn_27_20BCBC(fighter, &fighter->x, 1.0f) > 15.0f ? 1.0f : -1.0f;
                                    break;
                                case 3:
                                    self->f1c = fn_27_20BCBC(fighter, &fighter->x, -1.0f) > 15.0f ? -1.0f : 1.0f;
                                    break;
                                }
                            }
                        }
                    }
                }
                break;
            }
            }
        }
    }
pred_done:

    if (self->f00 > 0.5f) {
        s32 cap = self->fieldd4 - 5;
        if (self->fieldac > cap)
            self->fieldac = cap;
        if (self->f08 > 2.5f) {
            Prediction* p2 = (Prediction*)fn_27_20C010(fighter);
            stick[0] = 0.0f;
            if (!p2 || p2->frames < 0)
                self->f00 = 1.0f;
            else if (self->f08 > 3.5f)
                stick[1] = -1.0f;
        } else if (self->f08 > 1.5f) {
            *buttons |= getMask(0);
        } else if (self->f08 > 0.5f) {
            *buttons |= getMask(1);
        } else {
            *buttons |= getMask(3);
        }
        self->f00 -= 1.0f;
        if (nw4r::ut::Abs(self->f1c) > 0.1f) {
            if (nw4r::ut::Abs(fn_27_22009C((u8*)fighter + 0xe4, 0).m_x) > 0.1f)
                stick[0] = 0.0f;
            else {
                stick[0] = self->f1c;
                self->f1c = 0.0f;
            }
        }
        return;
    }

    s16 d4 = self->fieldd4;
    s32 ac = self->fieldac;
    f32 zero = 0.0f;
    self->f1c = zero;
    if (ac >= d4) {
        if (self->mode == 0x3030) {
            if (!(fighter->flags & 4) && self->fieldac < self->fieldd4 + 0x32) {
                f32 range = input->fielda8;
                if (fn_27_20B898(fighter, &input->target, zero) > range) {
                    self->fieldac = self->fieldd4 - 1;
                    return;
                }
            }
            self->fieldac = self->fieldd4 - 1;
            u32 mask = getMask(3);
            u32 st = fn_27_2200FC((u8*)fighter + 0xe4, 0);
            if (!(st & mask))
                *buttons |= getMask(3);
            if (fighter->flags & 8)
                return;
        }
        fn_27_20E2EC(self, 0);
        self->field7c = 0;
        return;
    }

    bool hold = *(u16*)((u8*)g_aiMgr + 0x35a) || *(u16*)((u8*)g_aiMgr + 0x35c);
    if (!hold || !fn_27_20C408(fighter)) {
        if (input->kind == 0x15)
            return;
        FighterState* other = (FighterState*)fn_27_1F1F58(&input->target);
        f32 radius;
        if (input->field48 == 1) {
            f32 value = input->fielda8;
            radius = 0.9f * value;
        } else {
            radius = input->fielda4;
        }
        FighterState* f = fighter;
        Vec3fSub_v0420ad(&delta, (Vec3f*)&f->x, (Vec3f*)&other->x);
        f32 sq = delta.m_x * delta.m_x + delta.m_y * delta.m_y + delta.m_z * delta.m_z;
        if (sq > radius * radius || detected) {
            s32 shouldTurn = 0;
            f32 facingDiff = fn_27_20BC28(f, &input->target);
            if (fighter->action == 0x19 && self->mode == 0x3030) {
                if (fn_27_20BCBC(fighter, &fighter->x, -fighter->facing) < 30.0f &&
                    fn_27_20BCBC(fighter, &fighter->x, fighter->facing) > 30.0f)
                    shouldTurn = 1;
            } else if (facingDiff * fighter->facing < 0.0f) {
                switch (self->mode) {
                case 0x3080:
                case 0x30e0:
                    break;
                default:
                    shouldTurn = 1;
                    break;
                }
            }
            if (self->fieldd6 >= 4) {
                if (!(*buttons & getMask(1)))
                    stick[0] = facingDiff * (0.25f * (8.0f - (f32)self->fieldd6));
                self->fieldd6++;
                if (self->fieldd6 >= 8)
                    self->fieldd6 = 0;
            } else if (shouldTurn) {
                self->fieldd6++;
            } else {
                self->fieldd6 = 0;
            }
            return;
        }
    }

    if (self->f18 > 0.0f) {
        self->f18 -= self->mode == 0x3030 ? 5.0f : 1.0f;
    } else if (self->mode == 0x3030) {
        if (randf__Fv() < 0.2f && !(input->flags116 & 0x10)) {
            *buttons |= getMask(1);
            fn_27_20E2EC(self, 0);
        } else {
            self->fieldac = self->fieldd4;
        }
    } else if ((input->field48 != 1 && self->mode == 0x3010) ||
               (u8)(input->kind + 0xfc) <= 1) {
        if (randf__Fv() < 0.5f || !fn_27_20C2FC(fighter, input->field90)) {
            t4.v = -1;
            fn_27_1F9FBC(input, 2, &t4.v, 0x21, 0);
        } else {
            t5.v = -1;
            fn_27_1F9FBC(input, 5, &t5.v, 0, 0);
        }
        self->field7e = 1;
    } else {
        fn_27_20E2EC(self, 0);
    }
}

#undef randf__Fv
#undef getMask
#undef input
#undef fighter
