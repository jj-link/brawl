#include <types.h>
#pragma force_active on
#pragma schedule on

extern "C" const float lbl_27_rodata_370;
extern "C" const float lbl_27_rodata_374;

struct FrameData {
    char pad00[0x1c];
    u16 frame1c;
    char pad1e[2];
    u16 frame20;
    char pad22[0xa];
    u16 frame2c;
};

struct FrameSource {
    char pad00[0x2c];
    FrameData* data;
};

struct FrameState {
    FrameSource* sources[5];
    char pad14[0x10];
    u8 flags;
};

extern "C" float fn_27_20164(const FrameState* self) {
    if (((self->flags >> 5) & 1) == 0) {
        const FrameSource* source = self->sources[0];
        if (source != 0) {
            return (float)(int)source->data->frame1c - lbl_27_rodata_374;
        }
        source = self->sources[1];
        if (source != 0) {
            return (float)(int)source->data->frame1c - lbl_27_rodata_374;
        }
        source = self->sources[2];
        if (source != 0) {
            return (float)(int)source->data->frame2c - lbl_27_rodata_374;
        }
        source = self->sources[3];
        if (source != 0) {
            return (float)(int)source->data->frame1c - lbl_27_rodata_374;
        }
        source = self->sources[4];
        if (source != 0) {
            return (float)(int)source->data->frame20 - lbl_27_rodata_374;
        }
    }
    return lbl_27_rodata_370;
}
