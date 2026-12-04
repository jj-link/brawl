#include <types.h>
#include <sr/sr_common.h>
#pragma force_active on
struct Self { u8 pad[0x94]; void* arr1; u8 list1[0x0C]; void* arr2; u8 list2[0x0C]; s32 val; u8 bytev; };
union Flag { u32 raw; struct { u32 index : 8; u32 rest : 24; } bits; };
struct Elem { u8 pad[0x28]; Flag flag; u8 pad2[8]; };
extern "C" {
void* __construct_new_array(void*, void*, void*, u32, u32);
void fn_8015BF9C(void*, int);
void fn_8015BFB4(void*, void*);
void* fn_27_46AE0(void*, s32);
extern const f32 lbl_27_rodata_548;
extern f32 lbl_27_data_4B84;
}
extern "C" void fn_27_4FE14(Self* self, s32 count1, s32 count2, s32 arg3, s32 arg4) {
    u32 n = count1;
    self->arr1 = __construct_new_array(operator new[](n * 0x2C + 0x10, (Heaps::HeapType)2), 0, (void*)&fn_27_46AE0, 0x2C, n);
    s32 off;
    s32 i;
    i = 0;
    off = 0;
    for (; i < count1; off += 0x2C, i++) {
        fn_8015BFB4(self->list1, (char*)self->arr1 + off);
    }
    self->arr2 = operator new[]((u32)count2 * 0x34, (Heaps::HeapType)2);
    s32 off2;
    s32 j = 0;
    off2 = 0;
    while (j < count2) {
        Elem* p;
        p = (Elem*)((char*)self->arr2 + off2);
        p->flag.bits.index = (u32)j;
        p = (Elem*)((char*)self->arr2 + off2);
        p->flag.raw &= 0xFF00FFFF;
        p = (Elem*)((char*)self->arr2 + off2);
        p->flag.raw &= 0xFFFF0001;
        p = (Elem*)((char*)self->arr2 + off2);
        p->flag.raw &= 0xFFFFFFFE;
        fn_8015BF9C((Elem*)((char*)self->arr2 + off2), 0);
        fn_8015BF9C((char*)self->arr2 + off2 + 0xC, 0);
        fn_8015BF9C((char*)self->arr2 + off2 + 0x18, 0);
        fn_8015BFB4(self->list2, (char*)self->arr2 + off2);
        off2 += 0x34;
        j++;
    }
    self->bytev = (u8)arg3;
    self->val = arg4;
    lbl_27_data_4B84 = lbl_27_rodata_548;
}
