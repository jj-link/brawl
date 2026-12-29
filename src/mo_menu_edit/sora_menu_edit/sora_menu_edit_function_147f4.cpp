#include <types.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <ms/ms_message.h>
#include <snd/snd_system.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

extern "C" int fn_8001BCFC();
extern "C" void fn_6_535C(void*, const char*, u32);
extern int lbl_5_data_9AC;
extern const char lbl_5_data_E20[];

struct State {
    char pad[0x17c];
    MuObject* inner;
    char pad180[0x20];
    int mode;
    char pad1a4[0x1c90 - 0x1a4];
    gfFileIOHandle primaryMessages;
    char pad1c94[0x1cc0 - 0x1c94];
    gfFileIOHandle secondaryMessages;
};
struct Self : gfTask {
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual u32 test();
    virtual void slotA4();
    virtual void slotA8();
    virtual void slotAc();
    virtual void slotB0();
    virtual void set(nw4r::g3d::ScnMdl*);

    char pad40[0x16c];
    State* state;

    int mode() const { return state->mode; }
};
struct Temp {
    char data[512];
    u32 unused;

    Temp() { data[0] = '\0'; }

    char* format() {
        sprintf(data + strlen(data), lbl_5_data_E20, lbl_5_data_9AC);
        return data;
    }

    operator char*() { return data; }

    u32 length() const { return strlen(data); }
};
struct Buffer {
    char data[512]; u32 size;
    Buffer() : size(0) {}
    void append(const char* text, const u32& amount) {
        u32 length = amount; u32 offset = size;
        memcpy(data + offset, text, length); size = offset + length;
    }
    void appendFirst(const char* text, const u32& amount) {
        u32 offset = size; u32 length = amount;
        memcpy(data + offset, text, length); size = offset + length;
    }
    void appendNumber(char* const& finalText, const u32& finalSize) {
        Temp temp;
        u32 length = 0;
        char* text = temp.format();
        length += strlen(text);
        appendFirst(text, length);
        appendFirst(finalText, finalSize);
    }
};
extern "C" int fn_5_147F4(Self* self) {
    self->set(self->state->inner->m_sceneModel);
    bool allowed = !self->test();
    if (self->mode() == 1 && !fn_8001BCFC()) allowed = 0;
    if (!allowed) return 0;
    Buffer buffer;
    if (self->mode() == 0) {
        u32 secondSize; char* second; u32 firstSize; char* first;
        Message::getPrintIndexData(self->state->primaryMessages.getBuffer(), 4, &first, &firstSize);
        Message::getPrintIndexData(self->state->primaryMessages.getBuffer(), 3, &second, &secondSize);
        u32 offset = buffer.size;
        u32 length = 0;
        length += secondSize;
        memcpy(buffer.data + offset, second, length);
        buffer.size = offset + length;
        buffer.appendNumber(first, firstSize);
    } else {
        u32 length; char* text;
        Message::getPrintIndexData(self->state->secondaryMessages.getBuffer(), 0x50, &text, &length);
        buffer.append(text, length);
    }
    g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
    fn_6_535C(self, buffer.data, buffer.size);
    return 1;
}