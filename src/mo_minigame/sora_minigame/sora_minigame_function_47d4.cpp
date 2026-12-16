#pragma force_active on
#pragma opt_lifetimes on
#pragma opt_common_subs off

#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <nw4r/math/math_types.h>
#include <ec/ec_mgr.h>
#include <gf/gf_model.h>
#include <orch_helpers.h>

struct SoraState {
    char pad0[0x24];
    void* model;
    void* node;
    void* animNode;
    gfModelAnimation* anim;
    float x, y, z;
    int unk40;
    int state;
    float timer;
    int mode;
    int group;
    int subgroup;
    int frame;
    float time;
    float rate;
    int unk64;
    float addX, addY;
    u32 effect;
    float posX, posY, posZ;
    float deltaX, deltaY, deltaZ;
};

class Target {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
};

struct TargetRow {
    void* entries[7];
};

extern "C" {
extern void* lbl_20_bss_8;
extern const float lbl_20_rodata_50[];
extern char lbl_20_data_460[];

void fn_802EFFA0(void*, void*);
void fn_802EFFA4(void*);
int fn_80060F3C(ecMgr*, u32);
void fn_8003F074(Matrix*, float, float, float);
void fn_801AAF04(void*, int, Matrix*);
void fn_801AF9F4(void*);
void fn_802E34D8(void*, float*);
void fn_8003EA50(Matrix*, const Vec3f*);
void fn_8003E828(Matrix*, const Vec3f*, Matrix*);
void fn_20_DB9C(void*, float);
void fn_20_DBA4(void*, float*, float*, float*);
void fn_20_5370(void*);
void setFrame__16gfModelAnimationFd(void*, double);
}

inline void setVector(float* dst, float x, float y, float z, const float* c) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = c[1];
}

inline void scaleVector(float* dst, float x, float y, float z, const float* c) {
    float rx = c[36] * x;
    float ry = c[36] * y;
    float rz = c[36] * z;
    dst[2] = rz;
    dst[0] = rx;
    dst[1] = ry;
}

extern "C" void fn_20_47D4(SoraState* s) {
    char work[0x150] __attribute__((aligned(16)));
    const float* c = lbl_20_rodata_50;

#define m130 ((Matrix*)(work + 0x120))
#define m100 ((Matrix*)(work + 0xF0))
#define ma0 ((Matrix*)(work + 0x90))
#define md0 ((Matrix*)(work + 0xC0))
#define scratch (work - 0x10)

    void* p = *(void**)((char*)lbl_20_bss_8 + 0x4C0);
    p = *(void**)((char*)p + 0x10);
    p = *(void**)((char*)p + 0x0C);
    fn_802EFFA0(p, lbl_20_bss_8);

    void* base = lbl_20_bss_8;
    if (*(unsigned char*)((char*)base + 0x43) != 0 ||
        *(unsigned char*)((char*)base + 0x42) == 0) {
        return;
    }

    switch (s->state) {
    case 0:
        s->effect = 0;
        if (s->timer <= c[1]) {
            s->state = 1;
            s->timer = *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                 s->subgroup * 0x18 + s->frame * 4);
        } else {
            s->timer -= c[2];
        }
        break;

    case 1:
        if (s->timer <= c[1]) {
            s->state = 2;
        } else {
            s->timer -= c[2];
            if (s->mode == 2) {
                s->time += c[2];
            }
        }
        break;

    case 2:
        if (s->group == 4) {
            s->anim->setUpdateRate(s->rate);
        } else {
            s->anim->setUpdateRate(c[2]);
        }

        switch (s->mode) {
        case 1: {
            if (s->x < c[28]) {
                s->x = c[3];
            } else {
                s->x -= c[29];
            }

            m130->setIdentity();
            float tz = s->z;
            float ty = s->y;
            float tx = s->x;
            *(float*)(scratch + 0x94) = ty;
            *(float*)(scratch + 0x90) = tx;
            *(float*)(scratch + 0x98) = tz;
            fn_8003F074(m130, tx, ty, tz);
            fn_801AAF04(s->animNode, 0, m130);
            setVector((float*)(scratch + 0x80), s->x, s->y, s->z, c);
            fn_802E34D8(s->model, (float*)(scratch + 0x80));
            break;
        }

        case 2: {
            void* obj = ((TargetRow*)((char*)base + 0x244))
                            [s->group].entries[s->subgroup];
            if (obj != 0) {
                if (s->group == 0 &&
                    s->time - *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                        s->subgroup * 0x18 + s->frame * 4) >= c[30])
                    goto threshold_hit;
                if (s->group == 1 &&
                    s->time - *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                        s->subgroup * 0x18 + s->frame * 4) >= c[31])
                    goto threshold_hit;
                if (s->group == 2 &&
                    s->time - *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                        s->subgroup * 0x18 + s->frame * 4) >= c[32])
                    goto threshold_hit;
                if (s->group == 3 &&
                    s->time - *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                        s->subgroup * 0x18 + s->frame * 4) >= c[33])
                    goto threshold_hit;
                if (s->group == 4 &&
                    s->time - *(float*)(lbl_20_data_460 + s->group * 0xA8 +
                                        s->subgroup * 0x18 + s->frame * 4) >= c[34])
                    goto threshold_hit;
                goto check_flag;

            threshold_hit:
                s->x = c[3];
                s->y = c[12];
                s->z = c[35];
                *(float*)(scratch + 0x70) = c[3];
                *(float*)(scratch + 0x74) = c[12];
                *(float*)(scratch + 0x78) = c[35];
                *(float*)(scratch + 0x7C) = c[1];
                fn_802E34D8(s->model, (float*)(scratch + 0x70));
                s->state = 4;
                goto mode2_done;

            check_flag:
                if (*(unsigned char*)((char*)obj + 0x21) != 0) {
                    fn_20_DB9C(obj, s->time);

                    if (s->group == 1 && s->subgroup >= 2) {
                        int frame = s->frame;
                        switch (frame) {
                        case 0:
                        case 1:
                            *(int*)((char*)obj + 0x28) = frame + 1;
                            break;
                        case 2:
                        case 3:
                            *(int*)((char*)obj + 0x28) = frame + 2;
                            break;
                        case 4:
                        case 5:
                            *(int*)((char*)obj + 0x28) = frame + 3;
                            break;
                        }
                    } else {
                        *(int*)((char*)obj + 0x28) = s->frame;
                    }

                    ((Target*)obj)->v58();
                    fn_20_DBA4(obj, (float*)(scratch + 0x58),
                               (float*)(scratch + 0x4C),
                               (float*)(scratch + 0x10));

                    if (s->group == 2 && s->subgroup >= 3) {
                        *(float*)(scratch + 0x58) += s->addX;
                        *(float*)(scratch + 0x5C) += s->addY;
                    }

                    s->x = *(float*)(scratch + 0x58);
                    s->y = *(float*)(scratch + 0x5C);
                    s->z = *(float*)(scratch + 0x60);
                    m100->setIdentity();
                    fn_8003F074(m100, s->x, s->y, s->z);
                    scaleVector((float*)(scratch + 0x40),
                                *(float*)(scratch + 0x4C),
                                *(float*)(scratch + 0x50),
                                *(float*)(scratch + 0x54), c);
                    fn_8003EA50(m100, (Vec3f*)(scratch + 0x40));
                    *(float*)(scratch + 0x40) = *(float*)(scratch + 0x10);
                    *(float*)(scratch + 0x44) = *(float*)(scratch + 0x10);
                    *(float*)(scratch + 0x48) = *(float*)(scratch + 0x10);
                    fn_8003E828(m100, (Vec3f*)(scratch + 0x40), m100);
                    fn_801AAF04(s->animNode, 0, m100);
                    setVector((float*)(scratch + 0x30), s->x, s->y, s->z, c);
                    fn_802E34D8(s->model, (float*)(scratch + 0x30));

                    if (s->group == 4) {
                        s->time += s->rate;
                    } else {
                        s->time += c[2];
                    }
                } else {
                    s->x = c[3];
                    s->y = c[12];
                    s->z = c[35];
                    *(float*)(scratch + 0x20) = c[3];
                    *(float*)(scratch + 0x24) = c[12];
                    *(float*)(scratch + 0x28) = c[35];
                    *(float*)(scratch + 0x2C) = c[1];
                    fn_802E34D8(s->model, (float*)(scratch + 0x20));
                    s->state = 4;
                }
            }
            break;
        }
        }

    mode2_done:
        fn_801AF9F4(s->animNode);
        fn_20_5370(s);
        break;

    case 3:
        if (fn_80060F3C(g_ecMgr, s->effect) != 0) {
            register Vec3f* pos = (Vec3f*)&s->posX;
            register SoraState* state = s;
            register f32 posXY, posZ, deltaXY, deltaZ;
            asm { psq_l deltaXY, SoraState.deltaX(state), 0, 0 }
            asm { psq_l posXY, Vec3f.m_x(pos), 0, 0 }
            asm { psq_l posZ, Vec3f.m_z(pos), 1, 0 }
            asm { psq_l deltaZ, SoraState.deltaZ(state), 1, 0 }
            asm { ps_add posXY, posXY, deltaXY }
            asm { ps_add posZ, posZ, deltaZ }
            asm { psq_st posXY, Vec3f.m_x(pos), 0, 0 }
            asm { psq_st posZ, Vec3f.m_z(pos), 1, 0 }
            g_ecMgr->setPos(s->effect, pos);
        }
        md0->setIdentity();
        fn_8003F074(md0, s->x, s->y, s->z);
        fn_801AAF04(s->animNode, 0, md0);
        setFrame__16gfModelAnimationFd(s->anim, c[1]);
        s->anim->setUpdateRate(c[1]);
        fn_801AF9F4(s->animNode);
        break;

    case 4:
        ma0->setIdentity();
        fn_8003F074(ma0, s->x, s->y, s->z);
        fn_801AAF04(s->animNode, 0, ma0);
        setFrame__16gfModelAnimationFd(s->anim, c[1]);
        s->anim->setUpdateRate(c[1]);
        fn_801AF9F4(s->animNode);
        break;
    }

    void* q = *(void**)((char*)lbl_20_bss_8 + 0x4C0);
    q = *(void**)((char*)q + 0x10);
    q = *(void**)((char*)q + 0x0C);
    fn_802EFFA4(q);
}
