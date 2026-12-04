#include <mu/mu_object.h>
#include <string.h>
#include <stdio.h>
#include <types.h>

#pragma force_active on

extern "C" {
extern f32 lbl_7_rodata_0[];
extern char lbl_7_data_6C8[];
extern char lbl_7_data_6CC[];

int exchangeSrStageKindToMuStageKind__6muMenuFiii(int);
f32 getStageFrameNo__6muMenuFiii(int);
}

struct Src {
    char pad0[0x54];
    u8 kind;
    char pad55[0x92 - 0x55];
    u8 sub92;
    char pad93[0x94 - 0x93];
    u16 stage;
};

struct Ctx {
    char pad0[0xC];
    Src* src;
};

struct Name {
    char s[65];
};

extern "C" int fn_7_D70(void* a, MuObject* obj, const Ctx* ctx) {
    (void)1.798690027750416e-36f;
    (void)0.0625f;
    const Src* src = ctx->src;
    int var = 0;
    f32 f31 = 0.0f;

    switch (src->kind) {
    case 8:
        var = src->sub92 + 2;
        break;
    case 9:
    case 18:
        var = 7;
        break;
    case 10:
    case 16:
        var = 8;
        break;
    default:
        if (src->stage == 0x35) {
            var = 1;
        }
        break;
    }

    switch (var) {
    case 0: {
        int stage = exchangeSrStageKindToMuStageKind__6muMenuFiii(src->stage);
        if (stage < 0x29) {
            f31 = getStageFrameNo__6muMenuFiii(stage);
        }
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        f31 = (f32)(var + 0x3B);
        break;
    case 1:
        f31 = 60.0f;
        break;
    case 7:
        f31 = 67.0f;
        break;
    case 8:
        f31 = 66.0f;
        break;
    }

    obj->setFrameVisible(1.0f);

    char* mdl = reinterpret_cast<char*>(obj->m_resMdl.ptr());
    int off = *(int*)(mdl + 0x3c);
    const char* name = off ? mdl + off : 0;

    Name n;
    n.s[0] = 0;
    strcat(n.s, name);
    Name n2 = n;
    strcat(n2.s, lbl_7_data_6CC);
    Name n3 = n2;
    sprintf(n3.s + strlen(n3.s), lbl_7_data_6C8, 0);
    Name n4 = n3;
    obj->changeTexPatAnimNIf(n4.s);

    obj->m_modelAnim->m_anmObjTexPatRes->SetUpdateRate(0.0f);

    obj->setFrameTex(f31);
    return 1;
}
