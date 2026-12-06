#include <gf/gf_application.h>
#include <gf/gf_3d_scene.h>
#include <ut/ut_list.h>
#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_8045C9BC[];
extern char lbl_8045C9CC[];
extern char lbl_8045CD90[];
extern char lbl_8045B500[];
extern char lbl_8045B4B8[];
extern char lbl_8045C4BC[];
extern utList lbl_8049E550;

void fn_800FB408(void* self, char* str, int a, int b);
int fn_80052DB0(char* p);
void fn_80100FA8(void* p);
void fn_800C1D2C(void* p);
void __construct_array(void* p, void* ctor, void* dtor, unsigned long size, int count);
int fn_801AC5F4(void* p, int i);
void fn_801B5DC8(int* p);
void fn_8000E590(void* base, int index, unsigned int val);
}

extern "C" void* fn_80101C0C(void* arg0)
{
    char* self = (char*)arg0;
    char* p;
    char* q;
    char* n6;
    char* n7;
    char* var_r4;
    char* s;
    int i;
    int sp8;

    unsigned long x = (unsigned long)lbl_8045C9BC;
    fn_800FB408(arg0, (char*)(((x << 1) | (x >> 31)) >> 1 | (((x << 1) | (x >> 31)) << 31)), 0xF0, 0x2B);
    *(int*)(self + 0x1AC) = 0;
    *(char**)(self + 0x3C) = lbl_8045CD90;
    *(char**)(self + 0x1B0) = lbl_8045CD90 + 0x7C;
    *(signed char*)(self + 0x1B4) = (signed char)fn_80052DB0(lbl_8045CD90);
    p = self + 0x1CC;
    *(signed char*)(self + 0x1B5) = 0;
    *(int*)(self + 0x1B8) = 0;
    *(int*)(self + 0x1BC) = 0;
    *(int*)(self + 0x1C0) = 0;
    *(signed char*)(self + 0x1C4) = 0;
    *(int*)(self + 0x1C8) = 0;
    *(int*)(self + 0x1D4) = 0;
    *(int*)(self + 0x1CC) = 0;
    *(int*)(self + 0x1D0) = 0;
    lbl_8049E550.addTail((utListNode*)p);
    *(char**)(p + 0xC) = lbl_8045B500;
    *(utList**)(p + 0x8) = &lbl_8049E550;
    *(char**)(self + 0x1F8) = lbl_8045C4BC;
    *(char**)(self + 0x1D8) = lbl_8045C4BC + 8;
    *(int*)(self + 0x1E4) = 0;
    *(int*)(self + 0x1DC) = 0;
    *(int*)(self + 0x1E0) = 0;
    p = self + 0x1DC;
    lbl_8049E550.addTail((utListNode*)p);
    *(utList**)(p + 0x8) = &lbl_8049E550;
    *(char**)(p + 0xC) = lbl_8045B4B8;
    *(int*)(p + 0x10) = 0;
    *(signed char*)(p + 0x14) = 0;
    *(signed char*)(self + 0x1F4) = 0;
    lbl_8049E550.removeExist((utListNode*)p);
    q = self + 0x200;
    *(int*)(self + 0x1E4) = 0;
    *(int*)(self + 0x1FC) = 0;
    *(int*)(self + 0x208) = 0;
    *(int*)(self + 0x200) = 0;
    *(int*)(self + 0x204) = 0;
    lbl_8049E550.addTail((utListNode*)q);
    *(char**)(q + 0xC) = lbl_8045B500;
    *(utList**)(q + 0x8) = &lbl_8049E550;
    p = self + 0x210;
    *(char**)(self + 0x22C) = lbl_8045C4BC;
    *(char**)(self + 0x20C) = lbl_8045C4BC + 8;
    *(int*)(self + 0x218) = 0;
    *(int*)(self + 0x210) = 0;
    *(int*)(self + 0x214) = 0;
    lbl_8049E550.addTail((utListNode*)p);
    *(utList**)(p + 0x8) = &lbl_8049E550;
    *(char**)(p + 0xC) = lbl_8045B4B8;
    *(int*)(p + 0x10) = 0;
    *(signed char*)(p + 0x14) = 0;
    *(signed char*)(self + 0x228) = 0;
    lbl_8049E550.removeExist((utListNode*)p);
    p = self + 0x234;
    *(int*)(self + 0x218) = 0;
    *(int*)(self + 0x230) = 0;
    *(int*)(self + 0x23C) = 0;
    *(int*)(self + 0x234) = 0;
    *(int*)(self + 0x238) = 0;
    lbl_8049E550.addTail((utListNode*)p);
    *(char**)(p + 0xC) = lbl_8045B500;
    *(utList**)(p + 0x8) = &lbl_8049E550;
    n6 = self + 0x244;
    *(char**)(self + 0x260) = lbl_8045C4BC;
    *(char**)(self + 0x240) = lbl_8045C4BC + 8;
    *(int*)(self + 0x24C) = 0;
    *(int*)(self + 0x244) = 0;
    *(int*)(self + 0x248) = 0;
    lbl_8049E550.addTail((utListNode*)n6);
    *(utList**)(n6 + 0x8) = &lbl_8049E550;
    *(char**)(n6 + 0xC) = lbl_8045B4B8;
    *(int*)(n6 + 0x10) = 0;
    *(signed char*)(n6 + 0x14) = 0;
    *(signed char*)(self + 0x25C) = 0;
    lbl_8049E550.removeExist((utListNode*)n6);
    n7 = self + 0x264;
    *(int*)(self + 0x24C) = 0;
    *(int*)(self + 0x26C) = 0;
    *(int*)(self + 0x264) = 0;
    *(int*)(self + 0x268) = 0;
    lbl_8049E550.addTail((utListNode*)n7);
    *(utList**)(n7 + 0x8) = &lbl_8049E550;
    *(char**)(n7 + 0xC) = lbl_8045B4B8;
    *(int*)(n7 + 0x10) = 0;
    *(signed char*)(n7 + 0x14) = 0;
    *(int*)(self + 0x27C) = 0;
    *(int*)(self + 0x280) = 0;
    *(int*)(self + 0x284) = 0;
    *(int*)(self + 0x28C) = 0;
    *(int*)(self + 0x290) = 0;
    __construct_array(self + 0x294, (void*)fn_80100FA8, (void*)fn_800C1D2C, 4, 4);
    *(int*)(self + 0x2A4) = 0;
    *(int*)(self + 0x2A8) = 0;
    *(int*)(self + 0x2AC) = 0;
    *(int*)(self + 0x2B4) = 0;
    *(int*)(self + 0x2B8) = 0;
    __construct_array(self + 0x2BC, (void*)fn_80100FA8, (void*)fn_800C1D2C, 4, 4);
    *(int*)(self + 0x2CC) = 0;
    *(int*)(self + 0x2D0) = 0;
    *(int*)(self + 0x2D4) = 0;
    *(int*)(self + 0x2DC) = 0;
    *(int*)(self + 0x2E0) = 0;
    __construct_array(self + 0x2E4, (void*)fn_80100FA8, (void*)fn_800C1D2C, 4, 4);
    *(int*)(self + 0x2F4) = 0;
    var_r4 = self;
    *(int*)(self + 0x2F8) = 0;
    *(int*)(self + 0x2FC) = 0;
    *(int*)(self + 0x300) = 0;
    *(int*)(self + 0x304) = 0;
    *(int*)(self + 0x308) = 0;
    *(int*)(self + 0x30C) = 0;
    *(int*)(self + 0x310) = 0;
    *(int*)(self + 0x314) = 0;
    *(int*)(self + 0x318) = 0;
    *(int*)(self + 0x31C) = 0;
    *(int*)(self + 0x320) = -1;
    *(int*)(self + 0x324) = 0;
    *(int*)(self + 0x328) = 0;
    *(int*)(self + 0x32C) = 0;
    *(int*)(self + 0x330) = 0;
    if (arg0 != 0) {
        var_r4 = self + 0x1AC;
    }
    g_gfApplication->m_114.add((gfCallBack*)var_r4);
    *(signed char*)(self + 0x2C) &= ~2;
    fn_8000E590(g_gfSceneRoot, 8, 1);
    unsigned long y = (unsigned long)lbl_8045C9CC;
    self[0x7C] = '\0';
    strcat(self + 0x7C, (char*)(((y << 1) | (y >> 31)) >> 1 | (((y << 1) | (y >> 31)) << 31)));
    s = *(char**)((char*)g_gfSceneRoot + 0x44);
    i = 0;
    for (;;) {
        sp8 = fn_801AC5F4(s, i);
        if (sp8 == 0) {
            break;
        }
        fn_801B5DC8(&sp8);
        i++;
    }
    return arg0;
}
