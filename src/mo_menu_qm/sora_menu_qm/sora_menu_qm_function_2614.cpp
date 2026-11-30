#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <string.h>
#pragma force_active on

struct Menu {
    char pad0[0xfc];
    MuMsg* msg;
    char pad100[0x1f8];
    MuObject* object;
    char pad2fc[0x78];
    unsigned int value374;
    unsigned int value378;
    unsigned int value37c;
    unsigned int value380;
    unsigned int value384;
};

extern "C" {
void fn_4_35C(Menu*, int);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
extern void* g_GameGlobal;
}

extern "C" void fn_4_2614(Menu* self, int update)
{
    void* size14;
    void* size10;
    void* sizeC;
    void* size8;
    char buf198[0x100];
    char buf118[0x80];
    char buf98[0x80];
    char buf18[0x80];

    self->object->setFrameNode((float)self->value384);
    self->msg->setAlignMode(1, MuMsg::Align_Center);
    self->msg->printIndex(0, self->value384 + 4, 0);
    self->msg->printIndex(1, self->value384 + 0x17, 0);

    if (update) {
        fn_4_35C(self, 4);

        unsigned int value = self->value374;
        unsigned long pos = 0;
        memset(buf118, 0, 0x80);
        if (value >= 10) {
            const char* data = getMsgData__5MuMsgFUlPPv(
                self->msg, (int)value / 10 + 0x1f, &size10);
            memcpy(buf118, data, (unsigned long)size10);
            pos = (unsigned long)size10;
        }
        const char* data = getMsgData__5MuMsgFUlPPv(
            self->msg, (int)value % 10 + 0x1f, &size10);
        memcpy(buf118 + pos, data, (unsigned long)size10);
        pos += (unsigned long)size10;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 6, &size10);
        memcpy(buf118 + pos, data, (unsigned long)size10);
        fn_800B92D8(self->msg, 3, buf118, pos + (unsigned long)size10);

        value = self->value378;
        pos = 0;
        memset(buf98, 0, 0x80);
        if (value >= 10) {
            data = getMsgData__5MuMsgFUlPPv(
                self->msg, (int)value / 10 + 0x1f, &sizeC);
            memcpy(buf98, data, (unsigned long)sizeC);
            pos = (unsigned long)sizeC;
        }
        data = getMsgData__5MuMsgFUlPPv(
            self->msg, (int)value % 10 + 0x1f, &sizeC);
        memcpy(buf98 + pos, data, (unsigned long)sizeC);
        pos += (unsigned long)sizeC;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 7, &sizeC);
        memcpy(buf98 + pos, data, (unsigned long)sizeC);
        fn_800B92D8(self->msg, 4, buf98, pos + (unsigned long)sizeC);

        self->msg->printIndex(5, self->value37c + 8, 0);

        value = self->value380;
        pos = 0;
        memset(buf18, 0, 0x80);
        if (value >= 10) {
            data = getMsgData__5MuMsgFUlPPv(
                self->msg, (int)value / 10 + 0x1f, &size8);
            memcpy(buf18, data, (unsigned long)size8);
            pos = (unsigned long)size8;
        }
        data = getMsgData__5MuMsgFUlPPv(
            self->msg, (int)value % 10 + 0x1f, &size8);
        memcpy(buf18 + pos, data, (unsigned long)size8);
        pos += (unsigned long)size8;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 10, &size8);
        memcpy(buf18 + pos, data, (unsigned long)size8);
        fn_800B92D8(self->msg, 6, buf18, pos + (unsigned long)size8);

        unsigned char* settings = *(unsigned char**)((char*)g_GameGlobal + 0x1c);
        unsigned long switchPos = 0;
        memset(buf198, 0, 0x100);

#define pos switchPos
        switch (settings[2]) {
        case 0:
            if (settings[3] >= 10) {
                data = getMsgData__5MuMsgFUlPPv(
                    self->msg, settings[3] / 10 + 0x1f, &size14);
                memcpy(buf198, data, (unsigned long)size14);
                pos = (unsigned long)size14;
            }
            data = getMsgData__5MuMsgFUlPPv(
                self->msg, settings[3] % 10 + 0x1f, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x29, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x0b, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            break;

        case 1:
            if (settings[4] >= 10) {
                data = getMsgData__5MuMsgFUlPPv(
                    self->msg, settings[4] / 10 + 0x1f, &size14);
                memcpy(buf198, data, (unsigned long)size14);
                pos = (unsigned long)size14;
            }
            data = getMsgData__5MuMsgFUlPPv(
                self->msg, settings[4] % 10 + 0x1f, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x2a, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x0c, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            break;

        case 2:
            if (settings[3] >= 10) {
                data = getMsgData__5MuMsgFUlPPv(
                    self->msg, settings[3] / 10 + 0x1f, &size14);
                memcpy(buf198, data, (unsigned long)size14);
                pos = (unsigned long)size14;
            }
            data = getMsgData__5MuMsgFUlPPv(
                self->msg, settings[3] % 10 + 0x1f, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x29, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            data = getMsgData__5MuMsgFUlPPv(self->msg, 0x0d, &size14);
            memcpy(buf198 + pos, data, (unsigned long)size14);
            pos += (unsigned long)size14;
            break;
        }

        fn_800B92D8(self->msg, 7, buf198, switchPos);
#undef pos

        memset(buf198, 0, 0x100);
        data = getMsgData__5MuMsgFUlPPv(self->msg, 0x0e, &size14);
        memcpy(buf198, data, (unsigned long)size14);
        buf198[(unsigned long)size14] = '\n';
        pos = (unsigned long)size14 + 1;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 0x0f, &size14);
        memcpy(buf198 + pos, data, (unsigned long)size14);
        pos += (unsigned long)size14;
        data = getMsgData__5MuMsgFUlPPv(
            self->msg, self->value374 + 0x1f, &size14);
        memcpy(buf198 + pos, data, (unsigned long)size14);
        pos += (unsigned long)size14;
        data = getMsgData__5MuMsgFUlPPv(self->msg, 0x10, &size14);
        memcpy(buf198 + pos, data, (unsigned long)size14);
        fn_800B92D8(self->msg, 8, buf198, pos + (unsigned long)size14);
    }
}
