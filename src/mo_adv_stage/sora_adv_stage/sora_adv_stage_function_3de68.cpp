#pragma force_active on
#include <types.h>
#include <gf/gf_task.h>

extern "C" {
extern char lbl_40_data_17A88[];
extern u8 lbl_40_data_17CFC[];
void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(void*, const char*, gfTask::Category, int, int, bool);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void* memset(void*, int, unsigned long);
void fn_40_3E188(unsigned int*);
void fn_40_3E194(void*, int);
void* fn_40_3E1EC(void*);
void* fn_40_3E220(void*, int);
}

struct WorkArray { char pad[0x710]; s32 values[137]; };

extern "C" void* fn_40_3DE68(void* p)
{
    u8* self = (u8*)p;
    u8* cur;
    s32 idx;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(self, lbl_40_data_17A88, gfTask::Category_Menu, 0xF, 8, true);
    *(void**)(self + 0x3C) = lbl_40_data_17CFC;
    *(s32*)(self + 0x700) = 0;
    *(s32*)(self + 0x704) = 0;
    *(s32*)(self + 0x708) = 0;
    *(s32*)(self + 0x70C) = 0;
    *(s32*)(self + 0x964) = 0;
    *(s32*)(self + 0x968) = 0;
    *(s32*)(self + 0x96C) = 5;
    __construct_array(self + 0x970, (void (*)(void*))fn_40_3E1EC, (void (*)(void*))fn_40_3E220, 0x150, 2);
    *(s32*)(self + 0xC18) = 0;
    *(s32*)(self + 0xC1C) = 0;
    self[0xC20] = 1;
    *(s32*)(self + 0xC24) = 0;
    self[0xC28] = 0;
    self[0xC29] = 0;
    self[0xC2A] = 0;
    self[0xC2B] = 0;
    self[0xC2C] = 0;
    self[0xC2D] = 0;
    self[0xC2E] = 0;
    *(s32*)(self + 0xC30) = 0x1B;
    *(s32*)(self + 0xC34) = 0xE;
    *(s32*)(self + 0xC38) = 3;
    *(s32*)(self + 0xC3C) = 0;
    __construct_array(self + 0xC40, (void (*)(void*))fn_40_3E188, (void (*)(void*))fn_40_3E194, 4, 5);
    *(s32*)(self + 0xC58) = 0x2A;
    self[0xC54] = 0;
    *(s32*)(self + 0xC5C) = 0x2B;
    self[0x2C] &= ~2;
    memset(self + 0x40, 0, 0x6C0);

    *(s32*)(self + 0x700) = 0;
    *(s32*)(self + 0x704) = 0;
    *(s32*)(self + 0x708) = 0;
    *(s32*)(self + 0x70C) = 0;
    for (int i = 0; i < 137; ++i) {
        ((WorkArray*)self)->values[i] = 0;
    }

    *(s32*)(self + 0x934) = 0;
    *(s32*)(self + 0x938) = 0;
    *(s32*)(self + 0x93C) = 0;
    *(s32*)(self + 0x940) = 0;
    *(s32*)(self + 0x944) = 0;
    *(s32*)(self + 0x948) = 0;
    *(s32*)(self + 0x94C) = 0;
    *(s32*)(self + 0x950) = 0;
    *(s32*)(self + 0x954) = 0;
    *(s32*)(self + 0x958) = 0;
    *(s32*)(self + 0x95C) = 0;
    *(s32*)(self + 0x960) = 0;
    *(s32*)(self + 0xA18) = 0;
    *(s32*)(self + 0xA1C) = 0;
    *(s32*)(self + 0xA20) = 0;
    *(s32*)(self + 0xA24) = 0;
    *(s32*)(self + 0xA28) = 0;
    *(s32*)(self + 0xA2C) = 0;
    *(s32*)(self + 0xA30) = 0;
    *(s32*)(self + 0xA34) = 0;
    *(s32*)(self + 0xA38) = 0;
    *(s32*)(self + 0xA3C) = 0;
    *(s32*)(self + 0xA40) = 0;
    *(s32*)(self + 0xA44) = 0;
    *(s32*)(self + 0xA48) = 0;
    *(s32*)(self + 0xA4C) = 0;
    *(s32*)(self + 0xA50) = 0;
    *(s32*)(self + 0xA54) = 0;
    *(s32*)(self + 0xA58) = 0;
    *(s32*)(self + 0xA5C) = 0;
    *(s32*)(self + 0xA60) = 0;
    *(s32*)(self + 0xA64) = 0;
    *(s32*)(self + 0xA68) = 0;
    *(s32*)(self + 0xA6C) = 0;
    *(s32*)(self + 0xA70) = 0;
    *(s32*)(self + 0xA74) = 0;
    *(s32*)(self + 0xA78) = 0;
    *(s32*)(self + 0xA7C) = 0;
    *(s32*)(self + 0xA80) = 0;
    *(s32*)(self + 0xA84) = 0;
    *(s32*)(self + 0xA88) = 0;
    *(s32*)(self + 0xA8C) = 0;
    *(s32*)(self + 0xA90) = 0;
    *(s32*)(self + 0xA94) = 0;
    *(s32*)(self + 0xA98) = 0;
    *(s32*)(self + 0xAAC) = *(s32*)(self + 0xAA8) = *(s32*)(self + 0xAA4) = *(s32*)(self + 0xAA0) = *(s32*)(self + 0xA9C) = 0;
    *(s32*)(self + 0xABC) = *(s32*)(self + 0xAB8) = *(s32*)(self + 0xAB4) = *(s32*)(self + 0xAB0) = 0;
    *(s32*)(self + 0xB78) = *(s32*)(self + 0xB74) = *(s32*)(self + 0xB70) = *(s32*)(self + 0xB6C) = *(s32*)(self + 0xB68) = 0;
    *(s32*)(self + 0xB8C) = *(s32*)(self + 0xB88) = *(s32*)(self + 0xB84) = *(s32*)(self + 0xB80) = *(s32*)(self + 0xB7C) = 0;
    *(s32*)(self + 0xBA0) = *(s32*)(self + 0xB9C) = *(s32*)(self + 0xB98) = *(s32*)(self + 0xB94) = *(s32*)(self + 0xB90) = 0;
    *(s32*)(self + 0xBB4) = *(s32*)(self + 0xBB0) = *(s32*)(self + 0xBAC) = *(s32*)(self + 0xBA8) = *(s32*)(self + 0xBA4) = 0;
    *(s32*)(self + 0xBC8) = *(s32*)(self + 0xBC4) = *(s32*)(self + 0xBC0) = *(s32*)(self + 0xBBC) = *(s32*)(self + 0xBB8) = 0;
    *(s32*)(self + 0xBDC) = *(s32*)(self + 0xBD8) = *(s32*)(self + 0xBD4) = *(s32*)(self + 0xBD0) = *(s32*)(self + 0xBCC) = 0;
    *(s32*)(self + 0xBF0) = *(s32*)(self + 0xBEC) = *(s32*)(self + 0xBE8) = *(s32*)(self + 0xBE4) = *(s32*)(self + 0xBE0) = 0;
    *(s32*)(self + 0xC04) = *(s32*)(self + 0xC00) = *(s32*)(self + 0xBFC) = *(s32*)(self + 0xBF8) = *(s32*)(self + 0xBF4) = 0;
    *(s32*)(self + 0xC14) = *(s32*)(self + 0xC10) = *(s32*)(self + 0xC0C) = *(s32*)(self + 0xC08) = 0;
    return self;
}
