#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14(float);
};

struct Entry {
    Object_vptr_0* object;
    int id;
    int unk8;
    u32 handle;
    char pad[12];
    u16 count;
    u16 unk1E;

    bool active() const { return handle != (u32)-1 && count != 0; }
    bool present() const {
        if (active()) return true;
        return object != 0;
    }
};

struct System {
    char pad[0x2D4];
    Entry entries[32];

    u32 index(int id) {
        if (id == -1) return -1;
        bool valid = false;
        u32 slot = (u8)id;
        Entry* entry = &entries[slot];
        if (entry->id == id) {
            if (entry->present()) valid = true;
        }
        return valid ? slot : (u32)-1;
    }
};

extern const float lbl_805A1AC8;
extern const float lbl_805A1B04;

inline float clampRange(float x, float hi, float lo) {
    float m = nw4r::math::FSelect(hi - x, x, hi);
    return nw4r::math::FSelect(lo - m, lo, m);
}

extern "C" void fn_8007798C(System* self, int id, float value) {
    u32 slot;
    slot = self->index(id);
    if (slot == (u32)-1) return;
    Entry* entry = &self->entries[slot];
    const float lo = lbl_805A1B04;
    const float hi = lbl_805A1AC8;
    value = clampRange(value, hi, lo);
    Object_vptr_0* object = entry->object;
    if (object) object->slot14(value);
}
