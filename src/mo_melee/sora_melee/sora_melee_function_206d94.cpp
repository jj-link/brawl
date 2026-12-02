#pragma force_active on

#include <types.h>

extern "C" {
extern char* g_aiMgr;
extern unsigned char lbl_27_bss_5538;
extern const float lbl_27_rodata_2F68;
extern const float lbl_27_rodata_2F6C;
void fn_27_21FF08(char* p);
void fn_27_207074(void);
}

struct Entry { s32 a, b, c, d; };
inline void clrA(Entry* p, Entry* end) {
    do { p->a = 0; p->b = 0; p->c = 0; p->d = 0; ++p; } while (p < end);
}
inline void clrB(s32* p, s32* end) {
    do { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p += 4; } while (p < end);
}
inline void clrC(char* p, char* end) {
    do { *(s32*)(p + 0) = 0; *(s32*)(p + 4) = 0; *(s32*)(p + 8) = 0; *(s32*)(p + 12) = 0; p += 0x10; } while (p < end);
}
inline void init_entries(char* self, int value) {
    char* start = self + 0xc;
    char* end = self + 0x4c;
    self[0] = value;
    do {
        *(s32*)(start + 0x00) = 0;
        *(s32*)(start + 0x04) = 0;
        *(s32*)(start + 0x08) = 0;
        *(s32*)(start + 0x0c) = 0;
        start += 0x10;
    } while (start < end);
}

extern "C" char* fn_27_206D94(char* self) {
    self[0] = -1;
    clrA((Entry*)(self + 0xc), (Entry*)(self + 0x4c));
    fn_27_21FF08(self + 0xe4);
    if (lbl_27_bss_5538 == 0) {
        fn_27_207074();
    }

    self[0] = -1;
    self[1] = 0;
    *(s32*)(self + 0xb0) = -1;
    *(s32*)(self + 0xac) = -1;
    *(s32*)(self + 0x4c) = 0;
    *(s32*)(self + 0x50) = 0x8000;
    *(s32*)(self + 0x54) = 0;
    self[2] = 0;
    *(s32*)(self + 0x8) = 0;
    *(s32*)(self + 0x58) = 0;
    *(f32*)(self + 0x74) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x78) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x7c) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x5c) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x60) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x64) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x68) = lbl_27_rodata_2F6C;
    *(f32*)(self + 0x6c) = lbl_27_rodata_2F6C;
    *(f32*)(self + 0x70) = lbl_27_rodata_2F6C;
    *(f32*)(self + 0x88) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x8c) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x80) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x84) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x98) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x9c) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x90) = lbl_27_rodata_2F68;
    *(f32*)(self + 0x94) = lbl_27_rodata_2F68;
    *(f32*)(self + 0xa0) = lbl_27_rodata_2F6C;
    float a0[3];
    *(float*)(a0 + 0) = lbl_27_rodata_2F68;
    *(float*)(a0 + 1) = lbl_27_rodata_2F68;
    *(float*)(a0 + 2) = lbl_27_rodata_2F68;
    *(f32*)(self + 0xa4) = lbl_27_rodata_2F68;
    *(u16*)(self + 0xa8) = 0;
    *(s32*)(self + 0xb8) = 0;
    *(s32*)(self + 0xb4) = 0;
    *(char**)(self + 0xbc) = g_aiMgr + 0xac;
    *(f32*)(self + 0xc4) = lbl_27_rodata_2F68;
    *(u16*)(self + 0xaa) = 0;
    *(s32*)(self + 0xcc) = -1;
    *(s32*)(self + 0xc8) = -1;
    *(s32*)(self + 0xd0) = 0;
    *(s32*)(self + 0xd8) = 0;
    *(f32*)(self + 0xdc) = lbl_27_rodata_2F68;
    self[4] = 0;
    self[0x1bd] = 0;
    self[0x1bc] = 0;
    float a1[3];
    *(float*)(a1 + 0) = lbl_27_rodata_2F6C;
    *(float*)(a1 + 1) = lbl_27_rodata_2F6C;
    *(float*)(a1 + 2) = lbl_27_rodata_2F6C;
    float a2[2];
    *(float*)(a2 + 0) = lbl_27_rodata_2F68;
    *(float*)(a2 + 1) = lbl_27_rodata_2F68;
    float a3[2];
    *(float*)(a3 + 0) = lbl_27_rodata_2F68;
    *(float*)(a3 + 1) = lbl_27_rodata_2F68;
    return self;
}
