#include <gf/gf_3d_scene.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <nw4r/math/math_types.h>
#include <types.h>

#pragma fp_contract off
#pragma force_active on

class Object_vptr_0 {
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
    virtual void slot13(nw4r::g3d::ScnMdl*);
};

typedef nw4r::math::VEC3 V3;

struct Models {
    char pad[0x1c];
    MuObject* mainModel;
    char pad20[0xc];
    MuObject* coins[64];
};

struct Coin {
    bool active;
    char pad1[3];
    Vec3f velocity;
    V3 origin;
    bool bounced;
    char pad1d[3];
    float ground;
    float dx;
    float dy;
    float pad2c;
    unsigned short frame;
    char pad32[2];
};

static inline void scaleVelocity(register Coin* coin, register f32 scale) {
    register f32 z, xy;
    asm { psq_l xy, 4(coin), 0, 0 }
    asm { psq_l z, 12(coin), 1, 0 }
    asm { ps_muls0 xy, xy, scale }
    asm { ps_muls0 z, z, scale }
    asm { psq_st xy, 4(coin), 0, 0 }
    asm { psq_st z, 12(coin), 1, 0 }
}

static inline void addVelocity(register Vec3f* rotation, register const Coin* coin) {
    register f32 velocityZ;
    register f32 velocityXY;
    register f32 z;
    register f32 xy;
    asm { psq_l xy, 0(rotation), 0, 0 }
    asm { psq_l velocityXY, 4(coin), 0, 0 }
    asm { psq_l z, 8(rotation), 1, 0 }
    asm { psq_l velocityZ, 12(coin), 1, 0 }
    asm { ps_add xy, xy, velocityXY }
    asm { ps_add z, z, velocityZ }
    asm { psq_st xy, 0(rotation), 0, 0 }
    asm { psq_st z, 8(rotation), 1, 0 }
}

struct Task {
    char pad[0x40];
    unsigned int frame;
    unsigned int duration;
    unsigned int remaining;
    Models* models;
    Coin coins[64];
    unsigned int next;
    V3 position;
};

extern "C" {
extern char lbl_8045B368[];
extern const float lbl_805A251C;
extern const float lbl_805A2548;
extern const float lbl_805A2558;
extern const float lbl_805A255C;
extern const float lbl_805A2560;
extern const float lbl_805A2564;
extern const float lbl_805A2568;
extern const float lbl_805A256C;
extern const float lbl_805A2570;
extern const float lbl_805A2574;
extern const float lbl_805A2578;
extern const float lbl_805A257C;
extern const float lbl_805A2580;
extern const float lbl_805A2584;
extern const float lbl_805A2588;
extern const float lbl_805A258C;

void fn_800B3C5C(MuObject*, const void*, int);
void fn_800B6838(MuObject*, const V3*);
void fn_800B6F6C(MuObject*, const V3*);
}

extern "C" void fn_800EF6C8(Task* self) {
    if (self->frame == (unsigned int)(lbl_805A2558 * (float)self->duration)) {
        fn_800B3C5C(self->models->mainModel, lbl_8045B368, 0);
        g_gfSceneRoot->add(gfSceneRoot::Layer_Info, self->models->mainModel->m_scnMdl);
    }

    if (self->frame == self->next) {
        for (int i = 0; i < 64; ++i) {
            if (!self->coins[i].active) {
                self->coins[i].active = true;
                self->coins[i].origin = self->position;
                self->coins[i].origin.x += lbl_805A255C * randaf();
                self->coins[i].origin.y += lbl_805A2548 + lbl_805A2560 * randaf();
                float y = lbl_805A2564 * randaf();
                self->coins[i].velocity.m_x = lbl_805A2564 * randaf();
                self->coins[i].velocity.m_y = y;
                self->coins[i].velocity.m_z = lbl_805A251C;
                self->coins[i].bounced = false;
                self->coins[i].ground = lbl_805A2568 + lbl_805A256C * randaf();
                self->coins[i].frame = 0;
                g_gfSceneRoot->add(gfSceneRoot::Layer_Info, self->models->coins[i]->m_scnMdl);
                --self->remaining;
                break;
            }
        }

        unsigned int remaining = self->remaining;
        if (remaining)
            self->next += (unsigned int)(lbl_805A2570 * (float)self->duration) / remaining;
    }

    for (unsigned int i = 0; i < 64; ++i) {
        Coin* c = &self->coins[i];
        if (c->active) {
            V3 pos;
            if (!c->bounced) {
                unsigned short frame = c->frame;
                float t = lbl_805A2574 * (float)(int)((unsigned int)frame * frame);
                pos = c->origin;
                pos.y += t * lbl_805A2578;
                if (pos.y <= c->ground) {
                    c->bounced = true;
                    c->dy = (lbl_805A2574 * (float)-(int)c->frame) / lbl_805A2558 + lbl_805A257C * randaf();
                    float r = randaf();
                    c->dx = r * lbl_805A2580;
                    c->origin = pos;
                    scaleVelocity(c, lbl_805A2584);
                    c->frame = 0;
                }
            } else {
                unsigned short frame = c->frame;
                float dyTerm = c->dy * (float)frame;
                float t2 = lbl_805A2588 * (float)(int)((unsigned int)frame * frame);
                pos = c->origin;
                pos.y += dyTerm + t2 * lbl_805A2578;
                pos.x += c->dx * (float)c->frame;
                if (pos.y <= lbl_805A258C) {
                    c->active = false;
                    Object_vptr_0* group =
                        *(Object_vptr_0**)((char*)g_gfSceneRoot + 0x450);
                    group->slot13(self->models->coins[i]->m_scnMdl);
                }
            }

            fn_800B6838(self->models->coins[i], &pos);
            Vec3f rot;
            rot = *reinterpret_cast<const Vec3f*>(self->models->coins[i]->unk2 + 0x30);
            addVelocity(&rot, c);
            fn_800B6F6C(self->models->coins[i], reinterpret_cast<V3*>(&rot));
            ++c->frame;
        }
    }

    ++self->frame;
}
