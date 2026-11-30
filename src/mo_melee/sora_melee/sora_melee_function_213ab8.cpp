#include <types.h>
#include <ai/ai_mgr.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

struct StageLink {
    char pad0[0x1c];
    u32 id;
};

struct StageInfo {
    char pad0[0x18];
    float left;
    char pad1[4];
    float right;
    char pad2[0x1c];
    u32 flags;
    StageLink* link;
    u32 id;
};

struct FighterState {
    char pad0[4];
    u8 kind;
    char pad1[0x4b];
    u32 flags;
    char pad2[8];
    float x;
    char pad3[0x20];
    float vx;
    float vy;
    char pad4[0x24];
    u32 action;
    u32 padAction;
    u32 status;
    u32 padStatus;
    StageInfo* stage;
    u8 stageState;
    char pad5[0xb];
    int team;
    char pad6[0xea];
    u8 state;
};

struct AIData {
    char pad0[0x42];
    s8 selfId;
    char pad1[0x4d];
    char parameters[0x10];
    float scale;
    char pad2[0x6c];
    s8 targetId;
    char pad3[5];
    u16 flags;
};

struct Context {
    char pad0[0x70];
    AIData* ai;
    FighterState* fighter;
    u16 value78;
    u16 value7a;
    char pad1[0x30];
    int timer;
    char pad2[0x48];
    u32 id1;
    u32 id2;
};

struct Command {
    u8 op;
    u8 count;
    char pad[2];
    u32 type;
    int a;
    int b;
};

extern "C" {
extern const float lbl_27_rodata_3000[];

FighterState* fn_27_1F1F58(s8*);
int fn_27_1F2CF8(s8*);
int fn_27_1F2D2C(aiMgr*, int);
int fn_27_20B568(FighterState*);
int fn_27_20B63C(FighterState*);
int fn_27_20B668(FighterState*);
int fn_27_20B694(FighterState*, int);
float fn_27_20B758(FighterState*, s8*, float);
float fn_27_20B898(FighterState*, s8*, float);
int fn_27_20C514(FighterState*);
float fn_27_2135B0(Context*, int, int);
int fn_27_21E24C(void*, unsigned int, s8*, s8*);

int fn_27_213AB8(Context* self, void* arg1) {
    Command* cmd = (Command*)arg1;
    aiMgr* manager;
    FighterState* target;
    FighterState* other;
    const float* c = lbl_27_rodata_3000;
    int result = 0;
    s8 sid[4];
    s8 sid2[4];
    s8 sid3[4];
    s8 sid4[4];
    s8 sid5[4];
    s8 sid6[4];

    if (cmd->type < 0x1000) {
        AIData* ai = self->ai;
        result = fn_27_21E24C(
            ai->parameters, (u8)cmd->type, &ai->selfId, &ai->targetId);
    } else {
        target = fn_27_1F1F58(&self->ai->targetId);

        switch (cmd->type) {
        case 0x1000:
        case 0x1001:
        case 0x1010:
        case 0x1016: {
            int start, end;
            int teamCheck = 0;

            switch ((int)cmd->type) {
            case 0x1000:
            case 0x1001:
                end = self->ai->targetId;
                start = end;
                break;
            default: {
                s8 id = self->ai->selfId;
                manager = g_aiMgr;
                start = 0;
                end = 6;
                s8 type;
                if (id < 0 || (unsigned int)id >= 14)
                    type = -1;
                else
                    type = (reinterpret_cast<s8*>(manager) + id)[0x84];
                teamCheck = type == 1;
                break;
            }
            }


            for (; start <= end; ++start) {
                sid[0] = (s8)start;
                other = fn_27_1F1F58(&sid[0]);
                u32 flags = other->flags;

                if ((flags & 0x8000) && !(flags & 0x40000000))
                    continue;
                if (other->team == self->fighter->team)
                    continue;

                if (cmd->type == 0x1016) {
                    if (start == self->ai->targetId ||
                        other->state == 5 ||
                        other->state == 4 ||
                        (flags & 0x40000000) ||
                        other->state == 9 ||
                        (flags & 0x400000) ||
                        other->state == 14)
                        continue;
                }

                if (teamCheck) {
                    manager = g_aiMgr;
                    s8 type2;
                    if (start < 0 || (unsigned int)start >= 14)
                        type2 = -1;
                    else
                        type2 = (reinterpret_cast<s8*>(manager) + start)[0x84];

                    if (type2 == 1 &&
                        self->ai->targetId == fn_27_1F2D2C(manager, start))
                        continue;
                }

                float distance;
                if (other->vx * other->vx + other->vy * other->vy > c[0x13C / 4]) {
                    if (cmd->type == 0x1000) {
                        float offset = c[0xAC / 4] * self->ai->scale;
                        sid2[0] = (s8)start;
                        distance = fn_27_20B758(
                            self->fighter, &sid2[0], offset);
                    } else {
                        float offset = c[0xAC / 4] * self->ai->scale;
                        sid3[0] = (s8)start;
                        distance = fn_27_20B898(
                            self->fighter, &sid3[0], offset);
                    }
                } else if (cmd->type == 0x1000) {
                    sid4[0] = (s8)start;
                    distance = fn_27_20B758(self->fighter, &sid4[0], c[0]);
                } else {
                    sid5[0] = (s8)start;
                    distance = fn_27_20B898(self->fighter, &sid5[0], c[0]);
                }

                float magnitude = nw4r::math::FAbs(distance);
                if (cmd->count >= 3) {
                    if (magnitude < fn_27_2135B0(self, cmd->b, 0) &&
                        magnitude >= fn_27_2135B0(self, cmd->a, 0)) {
                        result = 1;
                        break;
                    }
                } else if (magnitude < fn_27_2135B0(self, cmd->a, 0) &&
                           magnitude >= c[0]) {
                    result = 1;
                    break;
                }
            }
            break;
        }

        case 0x1002:
            result = (int)fn_27_2135B0(self, cmd->a, 0) <= self->timer;
            break;
        case 0x1003:
            result = fn_27_20B63C(self->fighter);
            break;
        case 0x1012:
            if (fn_27_20B568(self->fighter)) {
                result = fn_27_20B668(self->fighter);
            } else {
                result = 0;
                if (fn_27_20B668(self->fighter) ||
                    fn_27_20B694(self->fighter, 0x400))
                    result = 1;
            }
            break;
        case 0x1004:
            result = self->fighter->state == 3;
            break;
        case 0x1005:
            result = self->fighter->flags & 1;
            break;
        case 0x101B:
            result = target->flags & 1;
            break;
        case 0x101C:
            result = target->state == 9;
            break;
        case 0x100D:
            result = fn_27_20B568(self->fighter) == 0;
            break;
        case 0x1014:
            result = (self->fighter->flags >> 14) & 1;
            break;
        case 0x1013:
            result = (self->fighter->flags >> 9) & 1;
            break;
        case 0x100E: {
            unsigned int match;
            StageInfo* s;
            StageLink* l;
            FighterState* f = self->fighter;
            s = f->stage;
            l = s->link;
            if (!l) {
                match = 0;
            } else {
                match = 0;
                if (self->id2 == s->id && self->id1 == l->id)
                    match = 1;
            }
            if (match == 1 && f->stageState == 1)
                result = 1;
            else
                result = 0;
            break;
        }
        case 0x1009: {
            float b = fn_27_2135B0(self, cmd->b, 0);
            result = fn_27_2135B0(self, cmd->a, 0) >= b;
            break;
        }
        case 0x100A: {
            float b = fn_27_2135B0(self, cmd->b, 0);
            result = fn_27_2135B0(self, cmd->a, 0) <= b;
            break;
        }
        case 0x1007: {
            float b = fn_27_2135B0(self, cmd->b, 0);
            result = fn_27_2135B0(self, cmd->a, 0) > b;
            break;
        }
        case 0x1008: {
            float b = fn_27_2135B0(self, cmd->b, 0);
            result = fn_27_2135B0(self, cmd->a, 0) < b;
            break;
        }
        case 0x100B:
            result = fn_27_20C514(self->fighter);
            break;
        case 0x100C:
            result = cmd->a == self->value78;
            break;
        case 0x1011:
            result = cmd->a == self->value7a;
            break;
        case 0x100F:
            switch (cmd->a) {
            case 1:
                result = self->fighter->status == 0x1d;
                break;
            case 2:
                result = self->fighter->status == 0x1e;
                break;
            }
            break;
        case 0x1015:
            result = (self->ai->flags >> 1) & 1;
            break;
        case 0x1017: {
            int kind = target->kind;
            if (cmd->count == 0) {
                result = kind == 2;
            } else if ((int)cmd->type == 0) {
                result = kind == 0;
            } else if (kind != 0) {
                switch (cmd->type) {
                case 1:
                    result = kind == 2;
                    break;
                case 2:
                    result = kind == 3;
                    break;
                case 3:
                    result = (unsigned int)kind <= 3U;
                    break;
                case 4:
                    result = kind == 4;
                    break;
                case 5:
                    result = kind != 3;
                    break;
                case 6:
                    result = (unsigned int)kind >= 3U;
                    break;
                default:
                    result = 1;
                    break;
                }
            }
            break;
        }
        case 0x101A:
            result = (target->flags >> 18) & 1;
            break;
        case 0x1018: {
            FighterState* f = self->fighter;
            StageInfo* s = f->stage;
            int mask;
            float center = c[3] * (s->left + s->right);
            if (f->x < center) {
                mask = 0x40;
            } else {
                mask = 0x80;
            }
            result = (s->flags & mask) != 0;

            if (result) {
                int left = mask & 0x40;
                for (int i = 0; i < 14; ++i) {
                    sid6[0] = (s8)i;
                    other = fn_27_1F1F58(&sid6[0]);
                    if (other->state == 6) {
                        if (left) {
                            if (other->x < center) {
                                result = 0;
                                break;
                            }
                        } else if (other->x > center) {
                            result = 0;
                            break;
                        }
                    }
                }
            }
            break;
        }
        case 0x1019:
            result = self->fighter->kind == 3;
            break;
        case 0x101D:
            result = 1;
            if (fn_27_1F2CF8(&self->ai->targetId) &&
                self->ai->selfId != self->ai->targetId)
                result = 0;
            break;
        case 0x101E:
            result = cmd->a == self->fighter->action;
            break;
        case 0x101F:
            result = cmd->a == target->action;
            break;
        }
    }

    if (cmd->op == 7 || cmd->op == 0x17 || cmd->op == 0x19)
        result = !result;
    return result;
}
}
