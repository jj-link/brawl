#include <gf/gf_model.h>
#include <mu/mu_object.h>
#include <gm/gm_global.h>

#pragma force_active on

struct Obj {
    char pad[0x14];
    gfModelAnimation* anim;
};

struct MenuData {
    char pad[0x42];
    unsigned short selection;
    char pad2[0x634 - 0x44];
    int result;
    char pad3[0x64c - 0x638];
    Obj** objects;
    char pad4[0x664 - 0x650];
    int state;
};

class Menu : public MenuData {
public:
    virtual void fn_18_68E0();
    virtual void fn_18_49D0();
    virtual void fn_18_B30();
    virtual void fn_18_519C();
    virtual void fn_18_58E8();
    virtual void fn_18_12D8();
    virtual int fn_18_5974(unsigned);

    unsigned char bytes[5];
    char pad5[0x678 - 0x671];
    float scale[4];
    char pad6[0x69b - 0x688];
    unsigned char flag;
};

struct Animation {
    float firstFrame;
    float lastFrame;
    unsigned options;
    const char* name;
    unsigned flags;
};

struct AnimationEntry {
    Animation animations[6];
};

struct RoData {
    float values[8];
    int ids[4];
    float nine;
    float limit;
};

extern "C" {
extern const RoData lbl_18_rodata_80;
extern AnimationEntry lbl_18_data_1360[];

unsigned fn_18_12E0(Menu*);
void fn_800B3C5C(void*, const void*, int);
char* fn_800B60A8(void*);
void fn_800B798C(void*, float);
float getFrame__16gfModelAnimationFd(gfModelAnimation*);
int strcmp(const char*, const char*);
}

inline void cancel(Menu* self) {
    int i = 0;
    int offset = 0;
    const AnimationEntry* d = lbl_18_data_1360;
    do {
        fn_800B3C5C(
            *(Obj**)((char*)self->objects + offset + 0x48),
            &d->animations[5], 1);
        ++d;
        offset += 4;
        i++;
    } while (i < 6);
}

inline void confirm(Menu* self) {
    int i = 0;
    int offset = 0;
    const AnimationEntry* d = lbl_18_data_1360;
    for (; i < 6; ++d, offset += 4, i++) {
        if (i == (int)self->selection)
            fn_800B3C5C(
                *(Obj**)((char*)self->objects + offset + 0x48),
                &d->animations[4], 1);
        else
            fn_800B3C5C(
                *(Obj**)((char*)self->objects + offset + 0x48),
                &d->animations[5], 1);
    }
}

inline void save(Menu* self) {
    char* p = *(char**)((char*)g_GameGlobal + 0x1c);
    p[8] = self->bytes[0];
    p[9] = self->bytes[1];
    p[10] = self->bytes[2];
    p[11] = self->bytes[3];
    p[12] = self->bytes[4];
    self->state = 4;
}

extern "C" int fn_18_519C(Menu* self, double frame) {
    static const float prefixFirst[] = {1.0f};
    static const struct { float zero; } stopRate = {0.0f};
    static const float prefixLast[] = {4.0f, 0.0f, 176.0f, -0.0f, 176.0f, 0.0f};
#define SAVED_ZERO stopRate.zero
    switch (self->state) {
    case 0: {
        if (9.0f == getFrame__16gfModelAnimationFd(
                            self->objects[self->selection + 0x12]->anim)) {
            fn_800B3C5C(
                self->objects[self->selection + 0x12],
                &lbl_18_data_1360[self->selection].animations[3], 1);
            self->state = 2;
        }
        unsigned flags = fn_18_12E0(self);
        if (self->fn_18_5974(flags)) {
            self->state = 2;
            return 4;
        }
        int mask = 0x20;
        if (self->flag)
            mask |= 0x100;
        if (flags & mask) {
            cancel(self);
            self->result = 0x1e;
            save(self);
            return 1;
        }
        break;
    }
    case 1: {
        if (9.0f == getFrame__16gfModelAnimationFd(
                            self->objects[self->selection + 0x12]->anim)) {
            fn_800B3C5C(
                self->objects[self->selection + 0x12],
                &lbl_18_data_1360[self->selection].animations[3], 1);
            self->state = 2;
        }
        unsigned flags = fn_18_12E0(self);
        if (self->fn_18_5974(flags)) {
            self->state = 2;
            return 4;
        }
        if (flags & 0x200) {
            if (self->selection == 5) {
                confirm(self);
                self->result = 0x21;
                save(self);
                return 2;
            }
        } else {
            int mask = 0x20;
            if (self->flag)
                mask |= 0x100;
            if (flags & mask) {
                cancel(self);
                self->result = 0x1e;
                save(self);
                return 1;
            }
            break;
        }
        break;
    }
    case 2: {
        unsigned short sel = self->selection;
        if (strcmp(fn_800B60A8(self->objects[sel + 0x12]),
                   lbl_18_data_1360[sel].animations[3].name) == 0) {
            if (getFrame__16gfModelAnimationFd(
                    self->objects[self->selection + 0x12]->anim) >= 119.0f) {
                fn_800B3C5C(
                    self->objects[self->selection + 0x12],
                    &lbl_18_data_1360[self->selection].animations[2], 1);
            }
        }
        int ids[4] = {19, 20, 21, 22};
        float threshold = SAVED_ZERO;
        const int* p = ids;
        for (int j = 0; j < 4; j++, p++) {
            if (self->objects[*p]->anim->m_anmObjTexSrtRes->GetUpdateRate() >
                threshold) {
                float current =
                    self->objects[*p]->anim->m_anmObjTexSrtRes->GetFrame();
                if (current >= self->scale[*p - 0x13]) {
                    fn_800B798C(self->objects[*p],
                                *(const float*)((char*)self + *p * 4 + 0x62c));
                    self->objects[*p]->anim->m_anmObjTexSrtRes->SetUpdateRate(
                        SAVED_ZERO);
                    ((MuObject*)self->objects[*p])
                        ->setFrameVisible(self->scale[*p - 0x13]);
                    self->objects[*p]->anim->m_anmObjVisRes->SetUpdateRate(
                        SAVED_ZERO);
                }
            }
        }
        unsigned flags = fn_18_12E0(self);
        (void)self->fn_18_5974(flags);
        if (flags & 0x200) {
            if (self->selection == 5) {
                confirm(self);
                self->result = 0x21;
                save(self);
                return 2;
            }
        } else {
            int mask = 0x20;
            if (self->flag)
                mask |= 0x100;
            if (flags & mask) {
                cancel(self);
                self->result = 0x1e;
                save(self);
                return 1;
            }
            break;
        }
        break;
    }
    case 4:
        if (SAVED_ZERO ==
            self->objects[self->selection + 0x12]->anim->getUpdateRate())
            return 3;
        break;
    }
    return 0;
}
