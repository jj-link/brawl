#pragma force_active on

#include <gf/gf_task.h>
#include <string.h>

extern "C" {
extern const char lbl_10_data_0[];
extern const char lbl_10_data_B4[];

gfTask* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    gfTask*, const char*, gfTask::Category, int, int, bool);
void __construct_array(
    void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_10_3D0(void*);
void* fn_10_3F4(void*, int);
}

struct LoopData {
    char pad[0x13C];
    int words[188];
};

extern "C" void* fn_10_60(void* self)
{
    unsigned char* p = (unsigned char*)self;
    LoopData* data = (LoopData*)self;
    int i;
#define W(o) *(int*)(p + o)

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        (gfTask*)self, lbl_10_data_0, gfTask::Category_Menu, 0xF, 8, true);

    *(void**)(p + 0x3C) = (void*)lbl_10_data_B4;
    *(int*)(p + 0x40) = 0;
    *(int*)(p + 0x64) = 0;
    *(int*)(p + 0x68) = 0;
    *(int*)(p + 0x6C) = 0;
    *(int*)(p + 0x138) = 0;

    __construct_array(
        p + 0x50C,
        (void (*)(void*))fn_10_3D0,
        (void (*)(void*))fn_10_3F4,
        0xC,
        0xF);

    *(int*)(p + 0x5C0) = 0;
    *(int*)(p + 0x5C4) = 0;
    p[0x5C8] = 0;
    p[0x5C9] = 0;
    *(int*)(p + 0x5CC) = 0;
    p[0x5D0] = 0;
    p[0x5D1] = 0;
    *(int*)(p + 0x5D4) = 0;
    *(int*)(p + 0x5D8) = 0;
    *(int*)(p + 0x5DC) = 0;
    *(int*)(p + 0x5E0) = 0;
    *(int*)(p + 0x5E4) = 5;
    *(int*)(p + 0x5E8) = 0;
    p[0x5EC] = 0;
    *(int*)(p + 0x5F0) = 0;
    *(int*)(p + 0x5F4) = 0;
    *(int*)(p + 0x5F8) = 0;
    p[0x5FC] = 0;
    *(int*)(p + 0x600) = 0;
    *(int*)(p + 0x604) = 0;
    *(int*)(p + 0x60C) = 0;
    *(int*)(p + 0x614) = 0;
    *(int*)(p + 0x618) = 0;
    p[0x61C] = 0;
    *(int*)(p + 0x620) = 0;
    *(int*)(p + 0x624) = 0;
    *(int*)(p + 0x628) = 0;
    *(int*)(p + 0x62C) = 0;
    *(int*)(p + 0x630) = 0;
    p[0x634] = 1;
    p[0x635] = 0;
    p[0x636] = 0;
    *(int*)(p + 0x63C) = 0xB4;
    p[0x640] = 0;
    *(int*)(p + 0x644) = 0;
    *(int*)(p + 0x64C) = 0;
    *(int*)(p + 0x650) = 0;

    unsigned int flags = p[0x2C];
    flags &= 0xFFFFFFFDu;
    p[0x2C] = (unsigned char)flags;

    *(int*)(p + 0x44) = 0;
    *(int*)(p + 0x48) = 0;
    *(int*)(p + 0x4C) = 0;
    *(int*)(p + 0x50) = 0;
    *(int*)(p + 0x54) = 0;
    *(int*)(p + 0x58) = 0;
    *(int*)(p + 0x5C) = 0;
    *(int*)(p + 0x60) = 0;
    *(int*)(p + 0x70) = 0;
    *(int*)(p + 0x74) = 0;
    *(int*)(p + 0x78) = 0;
    *(int*)(p + 0x7C) = 0;
    *(int*)(p + 0x80) = 0;
    *(int*)(p + 0x84) = 0;
    *(int*)(p + 0x88) = 0;
    *(int*)(p + 0x8C) = 0;
    *(int*)(p + 0x90) = 0;
    *(int*)(p + 0x94) = 0;
    *(int*)(p + 0x98) = 0;
    *(int*)(p + 0x9C) = 0;
    *(int*)(p + 0xA0) = 0;
    *(int*)(p + 0xA4) = 0;
    *(int*)(p + 0xA8) = 0;
    *(int*)(p + 0xAC) = 0;
    *(int*)(p + 0xB0) = 0;
    *(int*)(p + 0xB4) = 0;
    *(int*)(p + 0xB8) = 0;
    *(int*)(p + 0xBC) = 0;
    *(int*)(p + 0xC0) = 0;
    *(int*)(p + 0xC4) = 0;
    *(int*)(p + 0xC8) = 0;
    *(int*)(p + 0xCC) = 0;
    *(int*)(p + 0xD0) = 0;
    *(int*)(p + 0xD4) = 0;
    *(int*)(p + 0xD8) = 0;
    *(int*)(p + 0xDC) = 0;
    *(int*)(p + 0xE0) = 0;
    *(int*)(p + 0xE4) = 0;
    *(int*)(p + 0xE8) = 0;
    *(int*)(p + 0xEC) = 0;
    *(int*)(p + 0xF0) = 0;
    *(int*)(p + 0xF4) = 0;
    *(int*)(p + 0xF8) = 0;
    *(int*)(p + 0xFC) = 0;
    *(int*)(p + 0x100) = 0;
    *(int*)(p + 0x104) = 0;
    *(int*)(p + 0x108) = 0;
    *(int*)(p + 0x10C) = 0;
    *(int*)(p + 0x110) = 0;
    *(int*)(p + 0x114) = 0;
    *(int*)(p + 0x118) = 0;
    *(int*)(p + 0x11C) = 0;
    *(int*)(p + 0x120) = 0;
    *(int*)(p + 0x124) = 0;
    *(int*)(p + 0x128) = 0;
    *(int*)(p + 0x12C) = 0;
    *(int*)(p + 0x130) = 0;
    *(int*)(p + 0x134) = 0;

    for (int j = 0; j < 56; j++) { ((int*)(p + 0x42C))[j] = 0; }

    for (i = 0; i < 188; ++i) {
        data->words[i] = 0;
    }

    memset(p + 0x637, 0, 4);
    return self;
}
