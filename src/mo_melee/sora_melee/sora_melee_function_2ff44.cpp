#include <types.h>
#pragma force_active on

struct Result {
    u8 pad[0x10];
    f32 x;
    f32 y;
    u8 pad2[0x20];
};

struct Vec2 {
    f32 x;
    f32 y;
    Vec2() {}
    Vec2(f32 a, f32 b) : x(a), y(b) {}
};

struct Obj {
    u8 pad0[0x4];
    void* m_04;
    u8 pad1[0x8];
    f32 m_10;
    f32 m_14;
    u8 pad2[0xC];
    f32 m_24;
    u8 pad3[0xE];
    u16 m_36;
    u32 m_38;
};

extern "C" void fn_801341D8(void*, Result*);

extern "C" void fn_27_2FF44(Obj* self, f32* out, f32 f) {
    Result r80;
    Result r48;
    Result r10;
    f32 off[2];
    u32 mode;

    mode = (self->m_38 >> 12) & 0xF;
    f32 a = self->m_14;
    off[1] = f * a;
    f32 b = self->m_10;
    off[0] = f * b;
    switch (mode) {
    case 1:
        fn_801341D8(self->m_04, &r80);
        out[0] = r80.x - off[0];
        if (!(self->m_36 & 2)) {
            out[1] = (r80.y - (self->m_24 * f)) - off[1];
            return;
        }
        out[1] = (r80.y - self->m_24) - off[1];
        return;
    case 0:
        fn_801341D8(self->m_04, &r48);
        out[0] = r48.x - off[0];
        if (self->m_36 & 0x100) {
            out[1] = (r48.y - self->m_24) - off[1];
            return;
        }
        out[1] = r48.y - off[1];
        return;
    case 2:
        fn_801341D8(self->m_04, &r10);
        out[0] = r10.x - off[0];
        if (!(self->m_36 & 2)) {
            out[1] = (r10.y - (self->m_24 * f)) - off[1];
            return;
        }
        out[1] = (r10.y - self->m_24) - off[1];
        return;
    }
}