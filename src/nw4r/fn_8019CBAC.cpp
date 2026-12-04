#include <types.h>
#include <nw4r/g3d/g3d_anmscn.h>
#pragma force_active on
extern "C" void fn_8019D618(void*);
extern "C" char lbl_80466148[0x90];
extern "C" char lbl_804660B8[0x90];
extern "C" const unsigned int lbl_8059C648[2];
extern "C" const f32 lbl_805A32D0;
extern "C" const f32 lbl_805A32D8;

struct ScnData { char pad[0x30]; unsigned short length; unsigned short pad32; unsigned int loop; };

struct Obj {
    void* vtable; s32 field04; s32 field08;
    f32 frame; f32 rate; f32 start; f32 end;
    u32 update; void* resource; s32 field24; s32 field28;
    s32 field2C; s32 field30; s32 field34;
};

extern "C" Obj* fn_8019CBAC(Obj* self, s32 arg1, nw4r::g3d::ResAnmScn res, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    ScnData* data = *(ScnData**)&res;
    self->field04 = 0;
    self->field08 = arg1;
    self->vtable = lbl_80466148;
    unsigned int update = lbl_8059C648[data->loop];
    float end = (float)(int)data->length;
    self->frame = lbl_805A32D0;
    self->rate = lbl_805A32D8;
    self->start = lbl_805A32D0;
    self->end = end;
    self->update = update;
    self->vtable = lbl_804660B8;
    self->resource = *(void**)&res;
    self->field24 = 0;
    self->field28 = arg3;
    self->field2C = arg4;
    self->field30 = arg5;
    self->field34 = arg6;
    if (arg3 != 0 || arg4 != 0 || arg5 != 0 || arg6 != 0) self->field24 |= 1;
    if (self->field24 & 1) fn_8019D618(self);
    return self;
}
