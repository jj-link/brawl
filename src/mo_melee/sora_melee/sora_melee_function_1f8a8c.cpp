#include <types.h>
#include <string.h>
#pragma force_active on

#pragma fp_contract off

struct Stick {
    f32 x, y;

    Stick(f32 x, f32 y) : x(x), y(y) {}
    Stick& operator=(const Stick& rhs) {
        x = rhs.x;
        y = rhs.y;
        return *this;
    }
    void copyFrom(Stick value) {
        x = value.x;
        y = value.y;
    }
    void scale(f32 value) {
        x *= value;
        y *= value;
    }
};

struct Position {
    f32 x, y, z;
};

struct Fighter {
    u8 pad00[0x50];
    u32 flags;
    u8 pad54[8];
    Position position;
    f32 scale;
    u8 pad6C[0x14];
    f32 velocityX, velocityY;
    u8 pad88[0x18];
    f32 facing;
    u8 padA4[0x10];
    s32 kind;
    u8 padB8[4];
    u32 ground;
    u8 padC0[0x24];
    u8 history[0xD6];
    u8 status;
};

struct Settings {
    f32 nearRange, farRange, offset;
    u8 pad0C[0x12];
    s8 delay;
};

struct Action {
    u8 pad00[0x78];
    u16 id;
};

struct Controller {
    u8 pad00[0xC];
    u32 buttons;
    Stick stick;
    u8 pad18[0x2A];
    u8 fighterId[2];
    Action* action;
    s32 state;
    u8 pad4C[4];
    s32 timer, frames;
    s16 cooldown;
    u8 pad5A[0x10];
    s16 timer6A;
    u8 pad6C[4];
    s32 delay;
    u8 pad74[3];
    u8 timer77;
    f32 timer78, timer7C, timer80;
    u8 pad84[8];
    f32 adjustment;
    u8 actions[0x44];
    u8 waitBase, waitRandom, waitBonus, waitChance;
    u8 padD8[0x38];
    u8 targetId;
    u8 pad111[2];
    u8 targetMode;
    u8 pad114[2];
    u16 targetParameter;
};

extern "C" {
extern const f32 lbl_27_rodata_2CF0[];
extern f32 lbl_805A17F0;

Fighter* fn_27_1F1F58(const u8*);
const Settings* fn_27_1F21B8();
void fn_27_1F9FBC(Controller*, s32, s8*, s32, s32);
void fn_27_1FAE10(Stick*);
void fn_27_1FAEDC(Controller*, Stick*, u32*, f32, f32, f32);
void fn_27_1FB0A8(Controller*, Stick*, u32*);
void fn_27_1FE78C(Controller*, Stick*, u32*);
void fn_27_1FFDC0(Controller*, Stick*, u32*);
void fn_27_203274(Controller*, Stick*, u32*);
void fn_27_205E2C(Controller*, Stick*, u32*);
void fn_27_2061B8(Controller*, Stick*, u32*);
s32 fn_27_20B568(Fighter*);
s32 fn_27_20B63C(Fighter*);
s32 fn_27_20B668(Fighter*);
s32 fn_27_20B6AC(Fighter*, s32, s32);
f32 fn_27_20BC28(Fighter*, const u8*);
void fn_27_20C77C(Action*, Stick*, u32*);
void fn_27_20DB40(Action*, u16, s8*, s32, s32);
s32 fn_27_21DC0C(void*, s32, const u8*, const u8*, u16, Action*, bool);
void fn_27_21FFE4(void*, Stick*, u32*);
Stick fn_27_22009C(void*, s32);
u32 getButtonMask__12soControllerFQ212soController9PadButton(s32);
long randi__Fl(long);
f32 rsqrtf__Ff(f32);
}

union StateParameter {
    s8 value;
    s32 alignment;
};

#define K(offset) (constants[(offset) / 4])
#define CHANGE_STATE(state) do { StateParameter parameter; parameter.value = -1; fn_27_1F9FBC(self, (state), &parameter.value, 0, 0); } while (0)
#define SCALE_STICK() do { stick->scale(lbl_805A17F0); fn_27_1FAE10(stick); } while (0)
#define CLAMP_X() do { if (stick->x > K(0x20)) stick->x = K(0x20); else if (stick->x < K(0xFC)) stick->x = K(0xFC); } while (0)

extern "C" void fn_27_1F8A8C(Controller* self, Stick* stick, u32 buttons, const u8* targetId, s32 hold) {
    const f32* constants = lbl_27_rodata_2CF0;
    register Fighter* own = fn_27_1F1F58(self->fighterId);
    register Fighter* target = fn_27_1F1F58(targetId);
    f32 nearRange = own->scale * fn_27_1F21B8()->nearRange;
    f32 farRange = own->scale * fn_27_1F21B8()->farRange;
    f32 offset = own->scale * fn_27_1F21B8()->offset;
    f32 tolerance = K(0x14) * own->scale;
    f32 horizontal = K(0x44) * own->scale;
    f32 range50 = K(0x04) * own->scale;
    f32 range10 = K(0x10) * own->scale;
    f32 range7 = K(0x168) * own->scale;
    f32 range5 = K(0x24) * own->scale;
    int resetDelay = 1;
    unsigned int useInput = 0;

    if (own->flags & 0x80000000) {
        Position delta;
        Position difference;
        register f32 targetXY, ownXY, targetZ, ownZ, xy, z;
        asm { psq_l targetXY, 0x5C(target), 0, 0 }
        asm { psq_l ownXY, 0x5C(own), 0, 0 }
        asm { psq_l targetZ, 0x64(target), 1, 0 }
        asm { ps_sub xy, targetXY, ownXY }
        asm { psq_l ownZ, 0x64(own), 1, 0 }
        asm { ps_sub z, targetZ, ownZ }
        register f32* result = &difference.x;
        asm { psq_st xy, 0(result), 0, 0 }
        delta.x = difference.x;
        delta.y = difference.y;
        asm { psq_st z, 8(result), 1, 0 }
        delta.z = difference.z;
        f32 squaredLength = delta.z * delta.z + (delta.x * delta.x + delta.y * delta.y);
        f32 distance;
        if ((f32)__fabs(squaredLength) <= K(0x16C)) {
            distance = K(0);
        } else {
            distance = squaredLength * rsqrtf__Ff(squaredLength);
        }

        f32 facingProduct = own->facing * target->facing;
        if (self->state == 0) {
            CHANGE_STATE(0x79);
        }
        if ((distance <= nearRange && delta.y < K(0x34) * nearRange) || fn_27_20B6AC(target, 1, -1) != 0) {
            if (self->state != 0x79) {
                CHANGE_STATE(0x79);
            }
        } else {
            if (self->state != 0x7B && (own->status == 4 || own->status == 6)) {
                CHANGE_STATE(0x7B);
            }
            if (self->state != 0x7D && own->status == 8 && self->state != 0x79) {
                CHANGE_STATE(0x7D);
            }
            if (own->status == 10 && self->state != 0x7E) {
                CHANGE_STATE(0x7E);
            }
            if (self->state != 0x7F && own->status == 12 && self->state != 0x79) {
                CHANGE_STATE(0x7F);
            }
            switch (self->state) {
            case 0x7B:
            case 0x7D:
            case 0x7E:
            case 0x7F:
                break;
            default:
                if (self->state != 0x7C) {
                    if (fn_27_20B6AC(own, 1, 0x10) != 0) {
                        if (fn_27_20B568(own) == 0) {
                            CHANGE_STATE(0x7C);
                        }
                    } else if (self->cooldown < 0) {
                        ++self->cooldown;
                    } else if (fn_27_20B568(own) == 0) {
                        if (self->cooldown == 0) {
                            u8 bonus = randi__Fl(100) < self->waitChance ? self->waitBonus : 0;
                            s16 wait = self->waitBase + (bonus + randi__Fl(self->waitRandom + 1));
                            self->cooldown = wait + 1;
                        }
                        if (--self->cooldown == 0 &&
                            (distance > K(0xC4) * farRange ||
                             (fn_27_20B568(target) != 0 && distance > nearRange))) {
                            CHANGE_STATE(0x7C);
                        }
                    } else {
                        self->cooldown = 0;
                    }
                }

                s32 state = self->state;
                switch (state) {
                case 0x7C:
                    if (!(own->flags & 1)) {
                        CHANGE_STATE(0x79);
                    }
                    break;
                default: {
                    if (state == 0x7A) {
                        break;
                    }
                    int step = 0;
                    if (distance > nearRange) {
                        step = 8;
                        self->delay = 0;
                    } else if (own->ground != target->ground) {
                        if (self->delay < 0) {
                            self->delay = fn_27_1F21B8()->delay * 2;
                        }
                        if (distance < nearRange) {
                            step = 1;
                        } else {
                            step = 2;
                            if (distance > K(0x4C) * (nearRange + farRange)) {
                                self->delay = 0;
                            }
                        }
                    } else if (!(target->flags & 1) &&
                               target->facing * fn_27_20BC28(target, self->fighterId) > K(0)) {
                        if (__fabs(fn_27_22009C(target->history, 0).x) < K(0x28)) {
                            step = 2;
                        }
                    }
                    if (step > 0) {
                        if (self->delay > 0) {
                            self->delay -= step;
                            resetDelay = 0;
                            if (self->delay < 0) {
                                self->delay = 0;
                            }
                        } else if (self->delay == 0) {
                            CHANGE_STATE(0x7A);
                        }
                    }
                    break;
                }
                }
                break;
            }
            if (resetDelay && self->delay >= 0) {
                self->delay = fn_27_1F21B8()->delay * 2;
            }
        }

        switch (self->state) {
        case 0x7A: {
            *stick = Stick(K(0), K(0));
            buttons = 0;
            self->targetId = *targetId;
            if (own->ground != target->ground) {
                fn_27_1FFDC0(self, stick, &buttons);
                if (self->state < 0x79) {
                    CHANGE_STATE(0x79);
                }
            } else {
                if (own->status == 0x16) {
                    stick->y = K(0x20);
                } else if ((target->flags & 1) && target->position.y > own->position.y + horizontal &&
                           (fn_27_20B63C(own) || (fn_27_20B668(own) && own->velocityY < K(0)))) {
                    if (fn_27_22009C(own->history, 0).y <= K(0x18)) {
                        stick->y = K(0x20);
                    }
                }
                f32 dx = (target->position.x - offset * target->facing) - own->position.x;
                f32 relativeX = target->facing * dx;
                horizontal = dx > K(0) ? K(0x20) : K(0xFC);
                if (fn_27_20B568(target) && !(__fabs(relativeX) > range50)) {
                    if (relativeX > range10 || relativeX < K(0)) {
                        horizontal *= K(0xA4);
                    } else {
                        horizontal *= K(0x08);
                    }
                }
                if (stick->x * horizontal > K(0x170)) {
                    stick->x = horizontal;
                } else {
                    stick->x = K(0xA8) * stick->x + K(0x68) * horizontal;
                }
                if (__fabs(relativeX) < nearRange) {
                    if (relativeX >= K(0)) {
                        CHANGE_STATE(0x79);
                    } else if ((horizontal > K(0) && (own->flags & 0x10000000)) ||
                               (horizontal < K(0) && (own->flags & 0x08000000))) {
                        s32 cancel = -1;
                        StateParameter parameter;
                        parameter.value = cancel;
                        fn_27_1F9FBC(self, 0x79, &parameter.value, 0, 0);
                        self->delay = cancel;
                    }
                }
            }
            SCALE_STICK();
            break;
        }
        case 0x7B: {
            if (own->status != 4 && own->status != 6) {
                CHANGE_STATE(0x79);
                break;
            }
            int stop = 0;
            if (distance <= farRange) {
                if (target->status == 4 || target->status == 6) {
                    stop = 1;
                } else {
                    switch (target->kind) {
                    case 0x51: case 0x52: case 0x53:
                    case 0x76: case 0x77: case 0x78: case 0x79: case 0x7A: case 0x7B:
                    case 0x8E: case 0x8F: case 0x90: case 0x91:
                    case 0xBE:
                        stop = 1;
                        break;
                    }
                }
            }
            if (stop) {
                self->timer = 100;
            } else if (self->timer >= 100) {
                self->timer = 0;
                self->frames = 0;
            }
            if (self->timer < 100) {
                *stick = Stick(K(0), K(0));
                buttons = 0;
                fn_27_1FE78C(self, stick, &buttons);
                if (self->state < 0x79) {
                    CHANGE_STATE(0x79);
                }
                SCALE_STICK();
            }
            break;
        }
        case 0x7C: {
            *stick = Stick(K(0), K(0));
            buttons = 0;
            if (self->action->id == 0) {
                self->targetId = *targetId;
                StateParameter parameter;
                parameter.value = -1;
                u16 actionId = fn_27_21DC0C(self->actions, 0, self->fighterId, &self->targetId,
                                             self->targetParameter, self->action, self->targetMode == 0x1A);
                fn_27_20DB40(self->action, actionId, &parameter.value, 0, 0);
            }
            fn_27_20C77C(self->action, stick, &buttons);
            SCALE_STICK();
            break;
        }
        case 0x7D: {
            if (target->status == 8 && distance <= nearRange - K(0x4C)) {
                CHANGE_STATE(0x79);
                break;
            }
            *stick = Stick(K(0), K(0));
            buttons = 0;
            self->targetId = *targetId;
            fn_27_203274(self, stick, &buttons);
            if (self->state < 0x79) {
                CHANGE_STATE(0x79);
            }
            SCALE_STICK();
            break;
        }
        case 0x7E: {
            if (own->status != 10) {
                CHANGE_STATE(0x79);
                break;
            }
            *stick = Stick(K(0), K(0));
            buttons = 0;
            fn_27_205E2C(self, stick, &buttons);
            if (self->state < 0x79) {
                CHANGE_STATE(0x79);
            } else {
                fn_27_20C77C(self->action, stick, &buttons);
            }
            SCALE_STICK();
            break;
        }
        case 0x7F: {
            if (distance <= nearRange - K(0x4C)) {
                CHANGE_STATE(0x79);
                break;
            }
            *stick = Stick(K(0), K(0));
            buttons = 0;
            self->targetId = *targetId;
            fn_27_2061B8(self, stick, &buttons);
            if (self->state < 0x79) {
                CHANGE_STATE(0x7C);
            }
            SCALE_STICK();
            break;
        }
        default:
            if (self->state != 0x79 && (target->status == 4 || target->status == 6)) {
                *stick = Stick(K(0), K(0));
                buttons = 0;
            }
            useInput = 1;
            break;
        }

        if (self->state != 0x79 && buttons == 0) {
            switch (self->state) {
            case 0x79:
            case 0x7A:
                if (!(own->flags & 1)) {
                    if (distance < farRange) {
                        switch (target->kind) {
                        case 3: case 4: case 5: case 8:
                            switch (own->kind) {
                            case 3: case 4: case 5: case 8:
                                stick->x = fn_27_22009C(target->history, 2).x;
                                if (__fabs(delta.x) < range7) {
                                    stick->x *= K(0xA8);
                                }
                                break;
                            default:
                                if (distance < nearRange && delta.x * target->velocityX <= offset) {
                                    stick->x = K(0);
                                }
                                break;
                            }
                            break;
                        case 1:
                            switch (own->kind) {
                            case 1:
                                if (distance < nearRange && distance > range5) {
                                    stick->x = fn_27_22009C(target->history, 2).x;
                                    stick->x += K(0x80) * target->facing;
                                }
                                break;
                            }
                            break;
                        }
                        if (facingProduct > K(0)) {
                            if (!(target->velocityX * target->facing < K(0x50)) &&
                                !(delta.x * target->facing > offset)) {
                                stick->x = K(0);
                            }
                            switch (target->kind) {
                            case 3: case 4:
                                if (own->kind >= 9 || own->kind < 3) {
                                    if (stick->x * fn_27_22009C(own->history, 0).x > K(0x30)) {
                                        stick->x = K(0);
                                    } else {
                                        bool adjust = __fabs(stick->x) > K(0x28);
                                        if (adjust) {
                                            adjust = __fabs(fn_27_22009C(own->history, 0).x) < K(0x28);
                                        }
                                        if (adjust) {
                                            if (stick->x > K(0)) {
                                                stick->x = K(0x20);
                                            } else {
                                                stick->x = K(0xFC);
                                            }
                                        }
                                    }
                                }
                                break;
                            case 1:
                                if (distance < nearRange) {
                                    switch (own->kind) {
                                    case 3: case 4:
                                        stick->x = K(0);
                                        break;
                                    default: {
                                        bool adjust = __fabs(stick->x) > K(0xA8);
                                        if (adjust) {
                                            adjust = __fabs(fn_27_22009C(own->history, 0).x) < K(0x34);
                                        }
                                        if (adjust) {
                                            stick->x = K(0x30) * stick->x + K(0xA4) * fn_27_22009C(own->history, 0).x;
                                        }
                                        break;
                                    }
                                    }
                                }
                                break;
                            case 2:
                                break;
                            }
                        }
                    } else {
                        switch (own->kind) {
                        case 3: case 4: case 5: case 6: case 7: case 8: case 0x98: case 0x9A:
                            break;
                        default:
                            if (stick->x * fn_27_22009C(own->history, 0).x > K(0x30)) {
                                stick->x = K(0);
                            } else {
                                bool adjust = __fabs(stick->x) > K(0x28);
                                if (adjust) {
                                    adjust = __fabs(fn_27_22009C(own->history, 0).x) < K(0x28);
                                }
                                if (adjust) {
                                    if (stick->x > K(0)) {
                                        stick->x = K(0x20);
                                    } else {
                                        stick->x = K(0xFC);
                                    }
                                }
                            }
                            break;
                        }
                    }
                } else {
                    if (distance < nearRange) {
                        f32 dx = delta.x - target->facing * offset;
                        if (__fabs(dx) > tolerance) {
                            stick->x += K(0x174) * dx;
                        }
                    }
                    if (target->status == 6) {
                        stick->y = K(0);
                    }
                }
                CLAMP_X();
                break;
            }
        }

        if (self->state != 0x7A && fn_27_20B568(target)) {
            u32 flags = own->flags;
            u32 special = flags & 0x20;
            if (special || (buttons == 0 && (flags & 1) && own->velocityY < K(0))) {
                if (special) {
                    fn_27_1FAEDC(self, stick, &buttons, K(0x1C), K(0xB8), K(0x14));
                } else {
                    fn_27_1FAEDC(self, stick, &buttons, K(0x44), K(0x20), K(0x34));
                }
                CLAMP_X();
            } else {
                goto clear_adjustment;
            }
        } else {
        clear_adjustment:
            self->adjustment = K(0);
        }

        if (self->state != 0x79) {
            fn_27_1FB0A8(self, stick, &buttons);
        }

        if (self->state != 0x7C) {
            if (fn_27_20B6AC(own, 1, 0x10) || target->status == 0xF || target->status == 0x11) {
                stick->x = stick->y = K(0);
                buttons = 0;
            } else if (self->state == 0x79) {
                switch (target->kind) {
                case 0x9B: case 0x9C: case 0x9D:
                    buttons &= ~getButtonMask__12soControllerFQ212soController9PadButton(0);
                    break;
                }
            }
        }

        self->stick.copyFrom(*stick);
        if (useInput == 1 && hold == 0) {
            self->buttons = (u16)buttons;
        } else {
            self->buttons = (u16)(buttons | 0x8000);
        }

        fn_27_21FFE4(own->history, stick, &buttons);
        if (self->timer6A > 0) {
            --self->timer6A;
        }
        if (self->timer77 != 0) {
            --self->timer77;
        }
        switch (self->action->id) {
        case 0x71: case 0x72: case 0x30A0: case 0x30B0:
            self->timer77 = 10;
            break;
        }
        if (own->status != 5 && own->status != 9) {
            if (self->timer78 > K(0)) {
                self->timer78 -= K(0x14C);
                if (self->timer78 < K(0)) self->timer78 = K(0);
            }
            if (self->timer7C > K(0)) {
                self->timer7C -= K(0x150);
                if (self->timer7C < K(0)) self->timer7C = K(0);
            }
            if (self->timer80 > K(0)) {
                self->timer80 -= K(0x150);
                if (self->timer80 < K(0)) self->timer80 = K(0);
            }
        }
        ++self->frames;
    }
}
