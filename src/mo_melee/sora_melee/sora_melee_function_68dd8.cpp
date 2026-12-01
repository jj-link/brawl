#include <types.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma fp_contract off

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual u32 slot7();
    virtual void slot8();
    virtual float slot9();
};

struct Table {
    Vec2f* values;
};

struct Inner {
    char pad[0xC];
    Object_vptr_0* provider;
};

struct Middle {
    char pad[0xD8];
    Inner* inner;
};

struct Record {
    char pad0[4];
    Table* table;
    char pad8[4];
    u8 index;
    u8 mode;
    char padE[2];
    float x;
    float y;
};

class Handler {
public:
    virtual void v0();
    virtual Record* get(void*);
};

struct Self : Object_vptr_0 {
    Middle* middle;
    char pad8[0xC];
    Handler* handler;
    void* arg;
};

extern "C" int fn_27_6884C(void*, void*);
extern "C" float lbl_27_rodata_92C;
extern "C" float lbl_27_rodata_928;

inline void setVector(Vec2f& destination, float x, float y) {
    destination.m_x = x;
    destination.m_y = y;
}

inline void setVectorYX(Vec2f& destination, float y, float x) {
    destination.m_x = x;
    destination.m_y = y;
}

inline Vec2f calc(Record* record, float scale) {
    Vec2f rotated;
    Vec2f normal;
    Vec2f input;
    input = record->table->values[record->index];
    if (record->mode == 0) {
        normal.m_x = input.m_x * scale;
        normal.m_y = input.m_y;
        return normal;
    }
    float resultY = input.m_y + (-record->x * (input.m_x * scale));
    float resultX = record->y * (input.m_x * scale);
    rotated.m_x = resultX;
    rotated.m_y = resultY;
    return rotated;
}

inline Vec2f wrap(Record* record, float scale) {
    return calc(record, scale);
}

extern "C" u32 fn_27_68DD8(Self* self, Vec2f* out) {
    if (self->slot7() == 1) {
        float scale = self->middle->inner->provider->slot9();
        if (lbl_27_rodata_92C == scale) {
            scale = lbl_27_rodata_928;
        }
        Record* record = self->handler->get(self->arg);
        *out = wrap(record, scale);
        return 1;
    }
    return fn_27_6884C(self, out);
}
