#include <types.h>
#include <ut/ut_list.h>
#pragma force_active on

extern "C" {
void fn_800FB408(void*, void*, int, int);
extern char lbl_2_data_4E78[0x6C];
extern char lbl_2_data_4FB0[0x7C];
extern char lbl_2_data_5118[0x40];
extern char lbl_2_data_50C8[0x40];
extern char lbl_2_data_4D38[0x140];
extern char lbl_8045C4BC[0x1C];
extern utList lbl_8049E550;
void fn_2_3A308(void*);
void fn_2_3A314(void*);
void __construct_array(void*, void*, void*, unsigned long, int);
}

#pragma opt_unroll_loops off
extern "C" void* fn_2_39FB4(void* self, u8* arg) {
    u8* tbl = (u8*)lbl_2_data_4E78;
    fn_800FB408(self, tbl, 0xf0, 0x2b);
    u8* src = arg;
    u8* s = (u8*)self;
    int value = *(int*)(src + 0x10);
    u8* n = s + 0x238;
    u8* m;
    u8* m2;
    u8* n2;
    u8* n3;
    *(void**)(s + 0x3c) = lbl_2_data_4FB0;
    *(int*)(s + 0x1ac) = 0; *(int*)(s + 0x1b0) = 0; *(int*)(s + 0x1b8) = 0;
    *(int*)(s + 0x1bc) = 0; *(int*)(s + 0x1c0) = 0; *(int*)(s + 0x1c4) = 0;
    *(int*)(s + 0x208) = -1;
    *(int*)(s + 0x20c) = value;
    *(int*)(s + 0x210) = 1;
    *(u8*)(s + 0x224) = 0;
    *(int*)(s + 0x228) = 0; *(int*)(s + 0x22c) = 0; *(int*)(s + 0x230) = 0;
    *(int*)(s + 0x234) = 0; *(int*)(s + 0x240) = 0;
    *(int*)(s + 0x238) = 0; *(int*)(s + 0x23c) = 0;
    lbl_8049E550.addTail((utListNode*)n);
    *(void**)(n + 0xc) = lbl_2_data_5118;
    m = s + 0x248;
    *(void**)(n + 8) = &lbl_8049E550;
    *(void**)(s + 0x264) = lbl_8045C4BC;
    *(void**)(s + 0x244) = lbl_8045C4BC + 8;
    *(int*)(s + 0x250) = 0;
    *(int*)(s + 0x248) = 0; *(int*)(s + 0x24c) = 0;
    lbl_8049E550.addTail((utListNode*)m);
    *(void**)(m + 8) = &lbl_8049E550;
    *(void**)(m + 0xc) = lbl_2_data_50C8;
    *(int*)(m + 0x10) = 0;
    *(u8*)(m + 0x14) = 0;
    *(u8*)(s + 0x260) = 0;
    lbl_8049E550.removeExist((utListNode*)m);
    n2 = s + 0x26c;
    *(int*)(s + 0x250) = 0;
    *(int*)(s + 0x268) = 0;
    *(int*)(s + 0x274) = 0;
    *(int*)(s + 0x26c) = 0; *(int*)(s + 0x270) = 0;
    lbl_8049E550.addTail((utListNode*)n2);
    *(void**)(n2 + 0xc) = lbl_2_data_5118;
    m2 = s + 0x27c;
    *(void**)(n2 + 8) = &lbl_8049E550;
    *(void**)(s + 0x298) = lbl_8045C4BC;
    *(void**)(s + 0x278) = lbl_8045C4BC + 8;
    *(int*)(s + 0x284) = 0;
    *(int*)(s + 0x27c) = 0; *(int*)(s + 0x280) = 0;
    lbl_8049E550.addTail((utListNode*)m2);
    *(void**)(m2 + 8) = &lbl_8049E550;
    *(void**)(m2 + 0xc) = lbl_2_data_50C8;
    *(int*)(m2 + 0x10) = 0;
    *(u8*)(m2 + 0x14) = 0;
    *(u8*)(s + 0x294) = 0;
    lbl_8049E550.removeExist((utListNode*)m2);
    n3 = s + 0x29c;
    *(int*)(s + 0x284) = 0;
    *(int*)(s + 0x2a4) = 0;
    *(int*)(s + 0x29c) = 0; *(int*)(s + 0x2a0) = 0;
    lbl_8049E550.addTail((utListNode*)n3);
    *(void**)(n3 + 8) = &lbl_8049E550;
    *(void**)(n3 + 0xc) = lbl_2_data_50C8;
    *(int*)(n3 + 0x10) = 0;
    *(u8*)(n3 + 0x14) = 0;
    *(int*)(s + 0x2b4) = 0; *(int*)(s + 0x2b8) = 0;
    __construct_array(s + 0x2bc, fn_2_3A308, fn_2_3A314, 4, 6);
    __construct_array(s + 0x2d4, fn_2_3A308, fn_2_3A314, 4, 3);
    int ctr = 2;
    u8* d = (u8*)lbl_2_data_4D38;
    u8 flags = *(u8*)(s + 0x42);
    *(int*)(s + 0x2e0) = 0; *(int*)(s + 0x2e4) = 0;
    *(int*)(s + 0x2e8) = 0; *(int*)(s + 0x2ec) = 0;
    *(int*)(s + 0x2f0) = 0; *(int*)(s + 0x2f4) = 0;
    flags |= 0x20;
    *(u8*)(s + 0x42) = flags;
    *(int*)(s + 0x214) = -1;
    for (int i = 0; i < 16; ++i) {
        d[0x10] = *src++;
        d += 0x14;
    }
    return self;
}
