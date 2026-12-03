#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_heap_manager.h>
#include <mu/mu_msg.h>

#pragma force_active on

extern "C" {
void* getMsgData__5MuMsgFUlPPv(MuMsg* self, u32 index, void** size);
void fn_10_11454(void* self, int value);
void fn_800B96E8(void* p, u8 v);
void fn_10_141A0(void* self, int a, int b, int c);
void fn_10_14350(void* self, int a, int b);
void fn_10_14368(void* self, int a, int b);
void fn_10_14380(void* self, int a, int b);
void fn_10_114FC(void* self, int data);
void fn_10_1450C(void* self);
void fn_10_1C8F0(void* a, int b, int c, int d, void* e, void* f, int g,
                 MuMsg* msg, char* buf);
void fn_16_44C(void* a, int b, int c, int d, void* e, int f, int g, int h,
               MuMsg* msg, int i, int j);
int fn_10_1B834(void* p);
int fn_10_19700(void* p);
void* fn_800B08A8(int id);
void* memcpy(void* dest, const void* src, u32 size);
int sprintf(char* dest, const char* format, ...);
char* strcpy(char* dest, const char* src);
extern const char lbl_10_data_748[];
extern const char lbl_10_data_750[];
extern float lbl_10_rodata_568;
}

struct SelCharArgs {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    u8 f44;
    u8 pad45[3];
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
};

struct SelCharSelf {
    int f0;
    char pad4[0xa8];
    int fac;
    char padb0[0x3c];
    int fec;
    char padf0[0x2c];
    int f11c;
    char pad120[0x14];
    int f134;
    int f138;
    char pad13c[0x14];
    int f150;
    char pad154[0x54];
    int f1a8;
    int f1ac;
    int f1b0;
    int f1b4;
    char pad1b8[4];
    int f1bc;
    int f1c0;
    u8 f1c4;
    char pad1c5[3];
    int f1c8;
    int f1cc;
    int f1d0;
    int f1d4;
    int f1d8;
    int f1dc;
    int f1e0;
    char pad1e4[0x10];
    void* f1f4;
    char pad1f8[4];
    char pad1fc[0x20c];
    int f408;
    MuMsg* f40c;
    int f410;
    int f414;
    int f418;
    char pad41c[0x1c];
    int f438;
};

struct L1 {
    int f0;
    int f4;
    float f8;
    float fc;
    void* f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};

struct L2 {
    int f0;
    int f4;
    int f8;
    float fc;
    float f10;
    void* f14;
};

extern "C" void fn_10_11100(SelCharSelf* self, SelCharArgs a) {
    self->f0 = a.f7c;
    self->fac = a.f10;
    self->f1f4 = (void*)a.f60;
    self->f1b0 = a.f1c;
    self->f1b4 = a.f28;
    fn_10_11454(self, a.f2c);

    self->f1bc = a.f30;
    self->f410 = a.f34;
    self->f414 = a.f38;
    self->f418 = a.f3c;
    self->f1c0 = a.f40;
    self->f1c4 = a.f44;
    self->f1c8 = a.f48;
    self->f1cc = a.f4c;
    self->f1d0 = a.f50;
    self->f1d4 = a.f54;
    self->f1d8 = a.f58;
    self->f1dc = a.f5c;
    if (self->f1dc >= 0) {
        fn_800B96E8((char*)self + 4, (u8)self->f1dc);
        gfPadStatus status;
        g_gfPadSystem->getSysPadStatus(self->f1dc, &status);
        self->f1e0 = status.m_controllerType;
    }

    fn_10_141A0(self, a.f0, a.f20, a.f24);
    fn_10_14350(self, a.f4, a.f24);
    if (a.f8 != 0) {
        fn_10_14368(self, a.f8, a.f20);
    }
    if (a.fc != 0) {
        fn_10_14380(self, a.fc, a.f20);
    }
    fn_10_114FC(self, a.f78);
    fn_10_1450C(self);

    self->f438 = (int)gfHeapManager::alloc((Heaps::HeapType)0x2b, 0x40000, 0x20);

    s32 count = self->f1cc;
    void* size;
    char buffer[0x20];
    char suffix[8];
    void* msg = getMsgData__5MuMsgFUlPPv(self->f40c, count > 0, &size);
    memcpy(buffer, msg, (u32)size);
    if (count > 0) {
        sprintf(suffix, lbl_10_data_748, count);
    } else {
        sprintf(suffix, lbl_10_data_750, self->f1b0 + 1);
    }
    strcpy(buffer + (u32)size, suffix);

    fn_10_1C8F0((char*)self + 0x1fc, self->fac, self->f408, self->fec,
                (char*)self + 0xf0, (char*)self + 0x114, 1, self->f40c, buffer);

    int extra = (*(int*)((char*)self->f1f4 + 0x648) == 2) ? 4 : 0;
    fn_16_44C((char*)self + 0x370, self->fac, a.f18, self->f11c,
              (char*)self + 0x120, self->f134, self->f138, 0x1c,
              self->f40c, extra + self->f1b0, 0);

    L1 l1;
    l1.f10 = 0;
    l1.f18 = 0;
    l1.f0 = 0;
    l1.f4 = 0;
    l1.f14 = 0;
    l1.f24 = 0;
    l1.f1c = 0;
    l1.f20 = 0;
    l1.f0 = a.f0;
    l1.f4 = a.f14;
    l1.f8 = 0.0f;
    l1.fc = 0.0f;
    l1.f14 = a.f64;
    l1.f18 = 0;
    l1.f10 = self;
    l1.f24 = a.f6c;
    l1.f1c = a.f68;
    l1.f20 = a.f70;
    self->f1ac = fn_10_1B834(&l1);

    L2 l2;
    l2.f14 = 0;
    l2.f0 = 0;
    l2.f4 = 0;
    l2.f8 = 0;
    l2.f0 = a.f0;
    l2.f4 = a.f14;
    l2.f8 = a.f74;
    l2.fc = 0.0f;
    l2.f10 = 0.0f;
    l2.f14 = self;
    self->f1a8 = fn_10_19700(&l2);

    void* p = fn_800B08A8(0x2a);
    self->f150 = (int)p;
    *(void**)((char*)p + 0x40) = (char*)self + 0xb0;
    *(int*)((char*)p + 0x44) = 0x28;
}
