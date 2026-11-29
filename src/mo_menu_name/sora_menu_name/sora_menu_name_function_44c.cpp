#include <gm/gm_global.h>
#include <mu/mu_object.h>
#include <memory.h>
#pragma force_active on
struct MenuNameSub {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void setFrame(float);
    virtual void v8(); virtual void v9();
};
struct MenuNameMiddle { char padding[0x18]; MenuNameSub* sub; };
struct MenuNameOuter { char padding[0x14]; MenuNameMiddle* middle; };
struct MenuName {
    char padding0[0x38];
    int field38; int field3C; char padding40[4]; int field44;
    MuObject* objects[5];
    MenuNameOuter* field5C; MuObject* field60;
    int field64; int field68; int field6C; int field70; int field74;
    char padding78[0x10]; u8 field88; char padding89[7]; int field90;
};
extern "C" {
u32 getLanguage__10GameGlobalFv(GameGlobal*);
void setFrameVisible__8MuObjectFf(void*, float);
void fn_16_44C(MenuName* self, int arg1, int arg2, int arg3,
    MuObject** objects, MenuNameOuter* arg5, MuObject* arg6,
    int arg7, int arg8, int arg9, u8 arg10) {
    static const int tblA[4] = {0, 1, 2, 3};
    static const int tblB[3] = {2, 4, 3};
    if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0) {
        memcpy(&self->padding0[0x24], tblA, 0x10);
        self->field38 = 4;
    } else {
        memcpy((char*)self + 0x24, tblB, 0xC);
        self->field38 = 3;
    }
    self->field44 = arg3;
    self->field3C = 0;
    MuObject** input = objects;
    char* output = (char*)self;
    int i = 0;
    do {
        MuObject* object = *input;
        *(MuObject**)(output + 0x48) = object;
        setFrameVisible__8MuObjectFf(object, 1.0f);
        ++i;
        ++input;
        output += 4;
    } while (i < 5);
    self->field5C = arg5;
    self->field60 = arg6;
    if (arg6 != 0) setFrameVisible__8MuObjectFf(arg6, 1.0f);
    self->field64 = arg8;
    self->field68 = arg1;
    self->field6C = arg2;
    self->field70 = arg7;
    self->field74 = arg9;
    arg5->middle->sub->setFrame(1.0f);
    if (arg6 != 0) ((MenuNameOuter*)arg6)->middle->sub->setFrame(1.0f);
    self->field88 = arg10;
    self->field90 = 0;
}
}
