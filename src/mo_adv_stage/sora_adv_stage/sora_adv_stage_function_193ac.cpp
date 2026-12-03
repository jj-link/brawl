#include <types.h>
#pragma force_active on
#pragma opt_lifetimes off

extern "C" void exit__6gfTaskFv(void*);
extern float lbl_40_rodata_25C;

struct Self {
    char _0[0x40];
    float m_40;
    char* m_44;
    void* m_48;
    void* m_4c;
    char _50[0xbc - 0x50];
    u32 m_bc;
    u8 m_c0;
    u8 m_c1;
    float m_c4;
    char _c8[0xd0 - 0xc8];
    u8 m_d0;
    s8 m_d1;
};

extern "C" void fn_40_193AC(Self* self, s8 arg1, int arg2) {
    if (self->m_48 != 0) {
        exit__6gfTaskFv(self->m_48);
    }
    void* t = self->m_4c;
    self->m_48 = 0;
    self->m_d1 = arg1;
    if (t != 0) {
        exit__6gfTaskFv(t);
    }
    self->m_4c = 0;
    self->m_bc = 0;
    self->m_40 = 0.0f;
    self->m_c0 = 0;
    self->m_c1 = 0;
    self->m_c4 = 0.0f;
    self->m_d0 = 0;
    if (arg2 == 0) {
        self->m_44[0x603] = 0;
    }
}
