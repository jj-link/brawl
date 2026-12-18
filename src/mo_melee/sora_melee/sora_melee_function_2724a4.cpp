#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct Input {
    void* owner;
    Vec2f pos;
    f32 extra;
    s32 serial;
    u8 id;
    s32 kind;
    u8 active;
    Input();
};

extern void* lbl_27_bss_6148;
extern const f32 lbl_27_rodata_4490;
extern "C" s32 fn_27_271944(void*, Input*);

inline Input::Input() {
    owner = 0;
    pos = Vec2f(lbl_27_rodata_4490, lbl_27_rodata_4490);
    extra = lbl_27_rodata_4490;
    serial = -1;
    id = 0;
    kind = -1;
    active = 1;
}

extern "C" s32 fn_27_2724A4(void* self, const Vec2f* pos, u8 id, s32 kind, f32 extra) {
    s32 result = 0;
    void* manager = lbl_27_bss_6148;
    if (manager) {
        Input input;
        input.owner = self;
        input.pos = *pos;
        input.extra = extra;
        input.id = id;
        input.kind = kind;
        s32 key = fn_27_271944(manager, &input);
        ((u8*)self)[4] = id;
        result = key;
        ((u8*)self)[5] = 1;
    }
    return result;
}