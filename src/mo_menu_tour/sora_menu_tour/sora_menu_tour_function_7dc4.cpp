#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <string.h>

#pragma force_active on

extern "C" {
void* getMsgData__5MuMsgFUlPPv(MuMsg* self, unsigned long index, void** size);
void fn_800B92D8(void* msg, unsigned long index, char* buffer, unsigned long len);
}

extern "C" const f32 lbl_3_rodata_8160[];
/* constant definitions */
struct Tour {
    char pad[0xF8];
    MuMsg* msg;
    MuMsg* msgColor;
    char pad2[0x634 - 0x100];
    MuObject* obj;
    char pad3[0xA1C - 0x638];
    s32 state;
    s32 value;
};

extern "C" void fn_3_7DC4(Tour* self) {
    const u32 prefix[] = {
    0, 1, 2, 3, 4, 5, 6, 7,
    8, 9, 10, 11, 12, 13, 14, 29,
    30, 15, 16, 17, 18, 19, 20, 21,
    22, 27, 23, 28, 24, 25, 31, 32,
    33, 26, 34, 0, 6, 7, 8,
};
    f32 seed = 5.0f;
    seed = 2.0f;
    seed = 1.0f;
    seed = 3.0f;
    seed = 4.0f;
    seed = 9.0f;
    seed = -25.5f;
    seed = -5.6f;
    seed = 0.25f;
    seed = 0.05f;
    seed = 0.0f;
    u32 diff = self->state - self->value;
    s32 frame = self->value * 0xA;
    s32 i;
    unsigned long pos;
    char buf[0x40];
    unsigned long size;
    void* data;

    for (i = 0; i < 5; i++) {
        pos = 0;
        memset(buf, 0, 0x40);
        if (frame >= 0x64U) {
            data = getMsgData__5MuMsgFUlPPv(self->msg, frame / 100 + 0x2B, (void**)&size);
            memcpy(buf, data, size);
            pos = size;
        }
        if (frame >= 0xAU) {
            data = getMsgData__5MuMsgFUlPPv(self->msg, (s32)((u32)frame % 100) / 10 + 0x2B, (void**)&size);
            memcpy(buf + pos, data, size);
            pos += size;
        }
        data = getMsgData__5MuMsgFUlPPv(self->msg, frame % 10 + 0x2B, (void**)&size);
        memcpy(buf + pos, data, size);
        pos += size;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 0x37, (void**)&size);
        memcpy(buf + pos, data, size);
        pos += size;
        if (diff == i) {
            self->msgColor->setFontColor(i, 0x19, 0x19, 0x19, 0xFF);
        } else {
            self->msgColor->setFontColor(i, 0x80, 0x80, 0x80, 0xFF);
        }
        fn_800B92D8(self->msgColor, i, buf, pos);
        frame += 0xA;
    }

    self->obj->setFrameNode((float)diff);
    if (self->state == 0) {
        self->obj->setFrameVisible(1.0f);
    } else if ((u32)self->state == 0x1E) {
        self->obj->setFrameVisible(2.0f);
    } else {
        self->obj->setFrameVisible(3.0f);
    }
}
