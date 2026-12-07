#include <types.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>

struct Pos {
    char pad[0x3c];
    float x, y, z;
};

struct Menu {
    char pad0[0x5c];
    MuObject* a;
    char pad60[0x184];
    MuObject* b;
    MuObject* c;
    char pad1ec[4];
    MuObject* d;
    MuObject* e;
    char pad1f8[4];
    MuObject* f;
    Pos* pos;
    char pad204[0x24];
    unsigned int mode;
    char pad22c[0x18];
    int current;
};

struct V2 {
    float x, y;
};

struct V3 {
    float x, y, z;
};

extern "C" int fn_11_6524(Menu*, V2*);
extern "C" void fn_11_5C00(Menu*, int);
extern "C" void fn_11_5F24(Menu*, int);
extern "C" void fn_800B753C(MuObject*, float);

struct StageRodata {
    float zero;
    char pad[0x110 - sizeof(float)];
    u8 indices[4];
    float one;
    float two;
};

extern "C" const StageRodata lbl_11_rodata_0;

#pragma force_active on

inline int getStage(Menu* self) {
    Pos* pos = self->pos;
    V3 d = {pos->x, pos->y, pos->z};
    V2 a = {d.x, d.y};
    V2 b = a;
    V2 c = {b.x, b.y};
    return fn_11_6524(self, &c);
}

extern "C" void fn_11_58E8(Menu* menu) {
    long stage;
    Menu* const self = menu;
    const StageRodata* rodata = &lbl_11_rodata_0;
    stage = getStage(self);
    if (self->mode <= 1) {
        fn_11_5C00(self, stage);
    } else {
        fn_11_5F24(self, stage);
    }

    if (stage != self->current) {
        MuObject* obj;

        switch (self->current) {
        case 0x37:
            obj = self->a;
            obj->setFrameMatCol(rodata->zero);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(rodata->zero);
            break;
        case 0x35:
            obj = self->e;
            obj->setFrameMatCol(rodata->zero);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(rodata->zero);
            break;
        case 0x36:
            obj = self->f;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->zero);
            break;
        case 0x30:
            obj = self->b;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->zero);
            break;
        case 0x31:
            obj = self->c;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->zero);
            break;
        case 0x32:
            obj = self->d;
            obj->setFrameVisible(rodata->zero);
            obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(rodata->zero);
            break;
        }

        switch (stage) {
        case 0x37:
            obj = self->a;
            obj->setFrameMatCol(rodata->zero);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(rodata->one);
            break;
        case 0x35:
            obj = self->e;
            obj->setFrameMatCol(rodata->zero);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(rodata->one);
            break;
        case 0x36:
            obj = self->f;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->one);
            break;
        case 0x30:
            obj = self->b;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->one);
            break;
        case 0x31:
            obj = self->c;
            fn_800B753C(obj, rodata->zero);
            obj->m_modelAnim->setUpdateRate(rodata->one);
            break;
        case 0x32:
            obj = self->d;
            obj->setFrameVisible(rodata->two);
            obj->m_modelAnim->m_anmObjVisRes->SetUpdateRate(rodata->zero);
            break;
        }

        if (stage != 0) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
        self->current = stage;
    }
}
