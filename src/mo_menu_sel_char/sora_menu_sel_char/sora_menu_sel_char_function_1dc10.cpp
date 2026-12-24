#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>

#pragma force_active on

extern "C" {
void fn_800B3C5C(void*, const void*, int);
int fn_10_1CD6C(void*, char*, int);
extern char lbl_10_data_DE0[];
extern const float lbl_10_rodata_8CC;
}

inline const char* animationBase(const char* data) {
    return data + 0x18;
}

struct AnimationCursor {
    const char* begin;

    explicit AnimationCursor(const char* blob) : begin(blob + 0x18) {}
    const char* at(s32 entry) const { return begin + entry * 0x14; }
    void advance(s32 entry) { begin += entry * 0x14; }
};

inline AnimationCursor animationCursor(const char* data) {
    return AnimationCursor(data);
}

inline const char* selectAnimation(AnimationCursor cursor, s32 entry) {
    return cursor.at(entry);
}

inline void setAnimationAddress(const char*& location, const char* data) {
    location = animationBase(data);
}

inline void advanceAnimationAddress(const char*& location, s32 offset) {
    location += offset;
}

struct Data {
    s32 f00;
    char p04[4];
    void* f08;
    char p0c[16];
    MuObject* f1c;
    char p20[16];
    MuObject* f30;
    char p34[12];
    s32 f40;
    s32 f44;
    char p48[4];
    MuMsg* f4c;
    char p50[28];
    s32 f6c;
};

extern "C" void fn_10_1DC10(void* arg0, s32 arg1) {
    char local[0x20];
    const char* data = lbl_10_data_DE0;
    s32 idx;
    s32 base;
    s32 ret;
    MuObject* obj;
    Data* self = (Data*)arg0;

    const s32 offset = 0x14L * (arg1 == 0);
    union { u32 number; const char* bytes; } entryOffset;
    entryOffset.number = offset;
    union { u32 address; const char* bytes; } tableAddress;
    tableAddress.address = reinterpret_cast<u32>(data) + 0x18;
    fn_800B3C5C(self->f08, tableAddress.bytes + reinterpret_cast<s32>(entryOffset.bytes), 0);

    if (self->f00 == 0 && self->f44 == -1)
        obj = self->f30;
    else
        obj = self->f1c;

    obj->setFrameMatCol(lbl_10_rodata_8CC);

    if (self->f44 < 0)
        return;

    switch (self->f00) {
    case 0:
        idx = self->f6c + 1;
        break;
    case 1:
        idx = 9;
        break;
    case 2:
        idx = 31;
        break;
    case 3:
        idx = 31;
        break;
    }

    if (self->f44 >= idx)
        return;

    base = self->f40 + 4;
    self->f4c->setFontColor(base, 0x50, 0x50, 0x50, 0xff);
    self->f4c->setFontColor(base + 9, 0x50, 0x50, 0x50, 0xff);
    self->f4c->setFontColor(base + 18, 0x50, 0x50, 0x50, 0xff);

    ret = fn_10_1CD6C(self, local, self->f44);
    if (ret >= 0) {
        if (self->f00 == 1) {
            self->f4c->printf(base, data + 0x4c);
            self->f4c->printf(base + 9, data + 0x40, self->f44 + 1);
            self->f4c->printIndex(base + 18, ret, 0);
        } else {
            self->f4c->printIndex(base, ret, 0);
            self->f4c->printf(base + 9, data + 0x4c);
            self->f4c->printf(base + 18, data + 0x4c);
        }
    } else {
        self->f4c->printf(base, local);
        self->f4c->printf(base + 9, data + 0x4c);
        self->f4c->printf(base + 18, data + 0x4c);
    }
}
