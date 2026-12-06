#include <types.h>
#include <gf/gf_model.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_scnmdl.h>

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
    virtual void slot8(f32);
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(void*);
};

struct PositionSource {
    char pad[0x3c];
    Vec3f position;
};

struct S {
    u8 f7 : 1;
    u8 f6 : 1;
    u8 f5 : 1;
    u8 f4b : 1;
    u8 rest : 4;
    u8 b1, b2, b3;
    u32 f4;
    s32 f8, fC, f10, f14;
    u32 f18, f1C;
    s32 f20, f24;
    char z28[8];
    PositionSource *p30, *p34, *p38, *p3c;
    char z40[0x48];
    MuObject* o88;
    char z8c[0x28];
    MuObject* oB4;
    MuObject* oB8;
    char zbc[0xc];
    MuObject* oC8;
    char zcc[0x24];
    nw4r::g3d::ScnMdl *fF0, *fF4;
    char zf8[4];
    Vec3f q[4];
    char z12c[0x17c];
    s32 f2a8, f2ac;
    char z2b0[4];
    s32 f2b4;
    char z2b8[0x94];
    s32 f34c;
    char z350[0x50];
    u8 b3a0;
    char z3a1[0x2b];
    s32 f3cc;
    char z3d0[0x184];
    s32 f554;
    char z558[0x3c];
    u8 b594;
};

struct P {
    s32 p0, p4, p8;
    u8 p0c, p0d;
    s8 p0e;
    char padf;
    s32 p10;
    u32 p14;
    u8 p18;
    char z19[3];
    s32 p1c, p20;
    u8 p24, p25;
    char z26[2];
    s32 p28;
    char z2c[0x10];
    u8 p3c;
    char z3d[3];
    s32 p40;
};

struct E {
    void (*enter)(S*, s32);
    void (*update)(S*);
    void (*exit)(S*);
};

extern "C" {
extern nw4r::g3d::ScnMdl* lbl_805A02DC;
extern const char* lbl_80459CC0[];
extern const E lbl_80408840[];
extern const u8 lbl_805A23A8[4][2];
extern const char lbl_8045A348[];
extern const f32 lbl_805A23B0, lbl_805A23B4, lbl_805A23C0, lbl_805A23C4;

bool fn_801B4CB0(nw4r::g3d::ScnMdl*, nw4r::g3d::ScnMdl*, u32);
void fn_800E0DCC(S*, P*);
void fn_800B70D0(MuObject*, const char*, void*);
void fn_800E1588(S*, u32, s32, s32);
void fn_800E1AFC(S*, s32, s32);
void fn_800E1ED8(S*, s32, s32);
void fn_800E20CC(S*, s32, s32);
void fn_800E22A0(S*, s32);
}

static inline void initializePort(S* s, s32 c, s32 p40) {
    s->b594 = 1;
    s->f2b4 = c;
    s->f34c = c;
    if (p40 == 1)
        s->b2 = s->b1;
    else
        s->b2 = c;
}

extern "C" void fn_800E08A0(S* s, const P* in) {
    P* p = const_cast<P*>(in);
    s8 nodeIndex = p->p0e;
    s->f5 = 1;
    s->f7 = p->p18;
    s->f6 = p->p24;
    s->f4b = p->p3c;
    if ((s8)nodeIndex >= 0)
        s->b3 = nodeIndex;
    else
        s->b3 = s->b1;

    nw4r::g3d::ScnMdlSimple* mdl =
        *reinterpret_cast<nw4r::g3d::ScnMdlSimple**>((char*)lbl_805A02DC + 0xe8);
    nw4r::g3d::ResMdl resource = mdl->m_resMdl;
    nw4r::g3d::ResNode node = resource.GetResNode(lbl_80459CC0[s->b3 + 1]);
    u32 v = node.IsValid() ? node->m_nodeIndex : 0;
    s->f4 = v;
    fn_801B4CB0(lbl_805A02DC, s->fF4, v);
    ((Object_vptr_0*)lbl_805A02DC)->slot13(s->oB4->m_sceneModel);

    nw4r::g3d::ScnMdl* b4 = s->oB4->m_sceneModel;
    if (s->f5)
        fn_801B4CB0(lbl_805A02DC, b4, s->f4);

    MuObject* b8 = s->oB8;
    ((Object_vptr_0*)lbl_805A02DC)->slot13(b8->m_sceneModel);
    if (p->p0 != 2) {
        nw4r::g3d::ScnMdl* sceneModel = b8->m_sceneModel;
        if (s->f5)
            fn_801B4CB0(lbl_805A02DC, sceneModel, s->f4);
    }
    b8->m_modelAnim->setUpdateRate(lbl_805A23B0);

    s->b594 = 1;
    s->f2b4 = p->p0c;
    s->f34c = p->p0c;
    if (p->p40 == 1)
        s->b2 = s->b1;
    else
        s->b2 = p->p0c;

    s32 color = p->p0d;
    s32 slot = p->p20;
    s->f2ac = slot;
    s->f2a8 = color;
    s32 mode = p->p0;
    s32 value = p->p8;
    fn_800E1ED8(s, mode, value);

    if (s->f8 == 0) {
        if (p->p4 == 0)
            s->f24 = s->b2;
        else
            s->f24 = 4;
    } else {
        u32 kind = p->p4;
        const u8* row = lbl_805A23A8[p->p20];
        s->f24 = row[(-kind | kind) >> 31];
    }
    fn_800E20CC(s, s->f24, p->p10);

    switch (s->fC) {
    case 1:
        fn_800E1AFC(s, p->p1c, 0);
        break;
    case 2: {
        fn_800E22A0(s, 0);
        MuObject* o = s->o88;
        ((Object_vptr_0*)o->m_modelAnim->m_anmObjVisRes)->slot8(lbl_805A23B0);
        o->setFrameVisible(lbl_805A23B0);
        break;
    }
    case 0:
        if (s->f6) {
            fn_800E22A0(s, 0);
            MuObject* o = s->o88;
            f32 frame = lbl_805A23C0;
            ((Object_vptr_0*)o->m_modelAnim->m_anmObjVisRes)->slot8(lbl_805A23B0);
            o->setFrameVisible(frame);
        } else {
            MuObject* o = s->o88;
            o->setFrameVisible(lbl_805A23C0);
            ((Object_vptr_0*)o->m_modelAnim->m_anmObjVisRes)->slot8(lbl_805A23B0);
        }
        break;
    }

    MuObject* o = s->oC8;
    f32 frame;
    if (p->p25)
        frame = lbl_805A23B4;
    else if (p->p4 == 0)
        frame = (f32)(s->b2 + 1);
    else
        frame = lbl_805A23C4;

    o->setFrameTex(frame);
    ((Object_vptr_0*)o->m_modelAnim->m_anmObjTexPatRes)->slot8(lbl_805A23B0);
    ((Object_vptr_0*)o->m_modelAnim->m_anmObjVisRes)->slot8(lbl_805A23B0);
    ((Object_vptr_0*)lbl_805A02DC)->slot13(s->fF0);
    nw4r::g3d::ScnMdl* f0 = s->fF0;
    if (s->f5)
        fn_801B4CB0(lbl_805A02DC, f0, s->f4);

    PositionSource* a = s->p30;
    PositionSource* d = s->p3c;
    PositionSource* cPos = s->p38;
    PositionSource* b = s->p34;
    s->q[0] = a->position;
    u32 p14 = p->p14;
    s->q[1] = b->position;
    s->q[2] = cPos->position;
    s->q[3] = d->position;

    if (s->f18 == s->f1C)
        fn_800E1588(s, p14, 1, 0);

    s->f18 = p14;
    void (*exit)(S*) = lbl_80408840[s->f14].exit;
    if (exit)
        exit(s);

    s32 newState = 0;
    s32 oldState = s->f14;
    s->f14 = newState;
    void (*enter)(S*, s32) = lbl_80408840[s->f14].enter;
    if (enter)
        enter(s, oldState);

    if (p->p28) {
        if (!s->f3cc)
            fn_800E0DCC(s, p);
        fn_800B70D0(s->oC8, lbl_8045A348, (char*)s + 0x3ac);
        s->b3a0 = 1;
    } else {
        s->b3a0 = 0;
    }
    s->f554 = 0;
}