#include <gf/gf_model.h>
#include <gf/gf_application.h>
#include <mu/mu_msg.h>
#include <string.h>
#pragma force_active on

struct ModelObject {
    char pad0[0x14];
    gfModelAnimation* animation;
    char pad18[0x24];
    float x;
    float y;
    float z;
};

struct MessageObject {
    char pad0[0x44];
    void* resource;
    char pad48[4];
    int state;
    char pad50[4];
    ModelObject* model;
    char pad58[4];
    MuMsg* message;
    int index;
    unsigned char flag;
    char pad65[3];
    float value68;
    float value6c;
    char buffer[0x100];
    int length;
    int firstId;
    int secondId;
    void* firstText;
    void* secondText;
    unsigned short* firstName;
    unsigned short* secondName;
    void* nameObject;
    char pad190[4];
    int value194;
};

struct Application {
    char pad0[0xf8];
    unsigned short frameRate;
};

extern "C" {
extern const unsigned char lbl_27_data_7B204[];
extern void* g_GameGlobal;

int fn_8004D9E8(void*);
int fn_8006A470(void*);
void fn_8006BCA8(char*, const unsigned short*, void*);
char* fn_8006BD48(char*, void*);
void fn_8007B0A4(void*, void*);
void fn_8007B0AC(void*);
int fn_800B5854(void*, int, int, int, int);
void fn_800B6838(void*, float*);
void fn_800B92D8(MuMsg*, unsigned long, void*, int);
void fn_800B932C(MuMsg*, unsigned long);
void* fn_27_2B2764(void*, int, int, int, int);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, int*);
}

extern "C" void fn_27_2C3870(
    MessageObject* self, int index, float a, float b, float c,
    float d, float e, float y)
{
    struct PoolHeader {
        unsigned int sample;
        unsigned int reserved;
        const void* table;
        unsigned int reserved0c;
    };
    static const PoolHeader poolHeader = { 0x43670000, 0, lbl_27_data_7B204, 0 };
    (void)0.0f;
    (void)(6.7624355110735369e-131 * 2.4099198651028841e-181);
    (void)(1.3593202436405281e-138 * 2.4099198651028841e-181);
    (void)(8.8052545737604677e-134 * 2.4099198651028841e-181);
    (void)0.0625f;
    (void)1.3333333730697632f;
    (void)3.0f;
    (void)4.0f;
    (void)1.0f;
    (void)4503599627370496.0;
    (void)2.0f;
    (void)6.0f;
    (void)0.5f;
    (void)60.0f;
    struct NameTemps {
        char first[24];
        char second[24];
        char third[24];
        char padding[4];
    } nameTemps;

    if (0.0f == a)
        a = 2.0f;
    if (0.0f == d)
        d = 6.0f;

    self->value68 = e;
    self->value6c = e;
    if (self->index < 0) {
        self->state = 1;
        fn_800B5854(self->model, 0, 3, 0, 0);
        self->model->animation->setUpdateRate(1.0f);
        self->message->printIndex(0, 0, 0);
        fn_800B932C(self->message, 0);
    }

    self->index = index;
    self->flag = 0;
    self->value194 = 0;

    if (fn_8004D9E8(g_GameGlobal) == 0) {
        a *= 0.5f;
        b *= 0.5f;
        d *= 0.5f;
    }

    gfApplication* app = g_gfApplication;
    float frameRate = (float)(unsigned long)app->m_frameRate;
    if (frameRate <= 60.0f) {
        frameRate = 60.0f;
    } else {
        float scale = 60.0f / frameRate;
        a *= scale;
        b *= scale;
        d *= scale;
    }

    if (self->index < 0) {
        self->state = 3;
        fn_800B5854(self->model, 1, 3, 0, 0);
        self->model->animation->setUpdateRate(1.0f);
        return;
    }

    self->state = 2;
    if (self->nameObject && self->resource) {
        int language;
        fn_8007B0AC(self->nameObject);
        int mapped = 0;
        if (index >= 4 && index <= 0x1b)
            mapped = index + 0x128;
        else if (index >= 0x1c && index <= 0x3d)
            mapped = index - 0x1c;
        else if (index >= 0x3e && index <= 0x5f)
            mapped = index + 0x26;
        else if (index >= 0x63 && index <= 0x82)
            mapped = index + 0x65;
        else if (index >= 0x85 && index <= 0xb9)
            mapped = index + 0x10a;
        else if (index >= 1 && index <= 3)
            mapped = index + 0x1f3;

        language = 0x32;
        if (fn_8004D9E8(g_GameGlobal) == 0)
            language = 0x33;
        void* result = fn_27_2B2764(self->resource, 1, 1, mapped, language);
        if (result && fn_8004D9E8(g_GameGlobal) == 0)
            fn_8007B0A4(self->nameObject, result);
    }

    float position[3];
    float* modelPosition = &self->model->x;
    position[0] = modelPosition[0];
    position[1] = modelPosition[1];
    position[2] = modelPosition[2];
    position[1] = y;
    fn_800B6838(self->model, position);
    self->message->setDelayPrint(1, a, d, b, c);

    switch (index) {
    case 0x4f: {
        int size3;
        int secondDefaultSize;
        int size2;
        int firstDefaultSize;
        int size1;
        char* buffer = self->buffer;
        self->length = 0;
        self->length += fn_8006A470(buffer);

        const char* data1 = getMsgData__5MuMsgFUlPPv(self->message, 0x60, &size1);
        memcpy(self->buffer + self->length, data1, size1);
        self->length += size1;

        char* firstBuffer = self->buffer;
        unsigned short* name1 = self->firstName;
        void* text1 = self->firstText;
        int id1 = self->firstId;
        if (name1 && *name1) {
            fn_8006BCA8(nameTemps.second, name1, text1);
            int len = strlen(nameTemps.second);
            memcpy(firstBuffer + self->length, nameTemps.second, len);
            self->length += len;
        } else if (id1 == -1 || !text1) {
            const char* data = getMsgData__5MuMsgFUlPPv(
                self->message, 0, &firstDefaultSize);
            memcpy(self->buffer + self->length, data, firstDefaultSize);
            self->length += firstDefaultSize;
        } else {
            self->length += strlen(fn_8006BD48(firstBuffer + self->length, text1));
        }

        const char* data2 = getMsgData__5MuMsgFUlPPv(self->message, 0x61, &size2);
        memcpy(self->buffer + self->length, data2, size2);
        self->length += size2;

        int secondLength;
        char* secondBuffer = self->buffer;
        unsigned short* name2 = self->secondName;
        void* text2 = self->secondText;
        int id2 = self->secondId;
        if (name2 && *name2) {
            fn_8006BCA8(nameTemps.third, name2, text2);
            secondLength = strlen(nameTemps.third);
            memcpy(secondBuffer + self->length, nameTemps.third, secondLength);
            self->length += secondLength;
        } else if (id2 == -1 || !text2) {
            const char* data = getMsgData__5MuMsgFUlPPv(
                self->message, 0, &secondDefaultSize);
            memcpy(self->buffer + self->length, data, secondDefaultSize);
            self->length += secondDefaultSize;
        } else {
            self->length += strlen(fn_8006BD48(secondBuffer + self->length, text2));
        }

        const char* data3 = getMsgData__5MuMsgFUlPPv(self->message, 0x62, &size3);
        memcpy(self->buffer + self->length, data3, size3);
        self->length += size3;
        buffer[self->length] = 0;
        fn_800B92D8(self->message, 1, self->buffer, self->length);
        break;
    }
    case 0x6f: {
        int size2;
        int defaultSize;
        int size1;
        char* buffer = self->buffer;
        self->length = 0;
        self->length += fn_8006A470(buffer);

        const char* data1 = getMsgData__5MuMsgFUlPPv(self->message, 0x83, &size1);
        memcpy(self->buffer + self->length, data1, size1);
        self->length += size1;

        char* firstBuffer = self->buffer;
        unsigned short* name = self->firstName;
        void* text = self->firstText;
        int id = self->firstId;
        if (name && *name) {
            fn_8006BCA8(nameTemps.first, name, text);
            int len = strlen(nameTemps.first);
            memcpy(firstBuffer + self->length, nameTemps.first, len);
            self->length += len;
        } else if (id == -1 || !text) {
            const char* data = getMsgData__5MuMsgFUlPPv(
                self->message, 0, &defaultSize);
            memcpy(self->buffer + self->length, data, defaultSize);
            self->length += defaultSize;
        } else {
            self->length += strlen(fn_8006BD48(firstBuffer + self->length, text));
        }

        const char* data2 = getMsgData__5MuMsgFUlPPv(self->message, 0x84, &size2);
        memcpy(self->buffer + self->length, data2, size2);
        self->length += size2;
        buffer[self->length] = 0;
        fn_800B92D8(self->message, 1, self->buffer, self->length);
        break;
    }
    default:
        self->message->printIndex(1, index, 0);
        break;
    }

    fn_800B932C(self->message, 1);
}
