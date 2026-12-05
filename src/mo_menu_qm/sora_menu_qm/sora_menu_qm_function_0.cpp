#include <types.h>
#include <gf/gf_task.h>
#include <gf/gf_archive.h>
#include <gf/gf_file_io_handle.h>
#include <mu/mu_msg.h>

#pragma force_active on

extern "C" {
extern char lbl_4_data_0[];
extern char lbl_4_data_774[];
extern void* g_GameGlobal;

void fn_4_350(int*);
void __dt__14gfFileIOHandleFv(void*, int);
void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    void*, const char*, int, int, int, bool);
void fn_800B96E8(void*, int);
void* fn_800AFB94(const char*, int, const char*);
void* fn_800B08A8(int);
void __construct_array(void*, void*, void*, unsigned long, int);
void fn_800151FC(void*, const char*, int, int, int, int);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(
    unsigned long, int, unsigned long);
}

struct Names {
    const char* a[4];
};

extern Names lbl_4_data_550;

#define W(o) (*(u32*)(self + (o)))
#define B(o) (*(u8*)(self + (o)))

static inline void initLate(u8* self) {
    W(0x2cc) = 0; W(0x2d0) = 0; W(0x2d4) = 0; W(0x2d8) = 0; W(0x2dc) = 0; W(0x2e0) = 0; W(0x2e4) = 0; W(0x2e8) = 0;
    W(0x2ec) = 0; W(0x2f0) = 0; W(0x2f4) = 0; W(0x2f8) = 0; W(0x2fc) = 0; W(0x300) = 0; W(0x304) = 0; W(0x308) = 0;
    W(0x30c) = 0; W(0x310) = 0; W(0x314) = 0; W(0x318) = 0; W(0x31c) = 0; W(0x320) = 0; W(0x324) = 0; W(0x328) = 0;
    W(0x32c) = 0; W(0x330) = 0; W(0x334) = 0; W(0x338) = 0; W(0x33c) = 0; W(0x340) = 0; W(0x344) = 0; W(0x348) = 0;
    W(0x34c) = 0; W(0x350) = 0; W(0x354) = 0; W(0x358) = 0; W(0x35c) = 0; W(0x360) = 0; W(0x364) = 0; W(0x368) = 0;
    W(0x36c) = 0; W(0x2c4) = 0; W(0x2c8) = 0; W(0x3a0) = 0; W(0x3a4) = 0; W(0x3a8) = 0; W(0x3ac) = 0;
    B(0x3bc) = 0; B(0x3bd) = 0; B(0x3be) = 0; B(0x3bf) = 0; B(0x3c0) = 0; B(0x3c1) = 0; B(0x3c2) = 0;
}

#pragma push
#pragma opt_propagation off
extern "C" void* fn_4_0(u8* self, u8 arg1) {
    u32 z_early;
    char* data = lbl_4_data_0;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        self, data + 0x438, 0x12, 0xe, 6, true);
    z_early = 0;
    W(0x44) = z_early;
    W(0x3c) = (u32)lbl_4_data_774;
    W(0x48) = z_early;
    W(0x4c) = z_early;
    B(0x50) = z_early;
    B(0x51) = z_early;
    fn_800B96E8(self + 0x54, 0xff);
    W(0x2c4) = z_early;
    W(0x2c8) = z_early;
    W(0x384) = z_early;
    W(0x38c) = z_early;
    B(0x390) = z_early;
    B(0x391) = z_early;
    W(0x398) = z_early;
    W(0x39c) = z_early;
    W(0x3a0) = z_early;
    W(0x3a4) = z_early;
    W(0x3a8) = z_early;
    W(0x3ac) = z_early;
    W(0x3b0) = z_early;
    __construct_array(
        self + 0x3c4, (void*)fn_4_350,
        (void*)__dt__14gfFileIOHandleFv, 4, 4);
    B(0x3d4) = arg1;
    B(0x2c) &= ~2;
    W(0x40) = (u32)fn_800AFB94(data + 0x450, 0x80, data + 0x460);

    char* res = (char*)fn_800B08A8(0x2a);
    W(0x370) = (u32)res;
    *(void**)(res + 0x40) = (char*)self + 0x2cc;
    *(u32*)(res + 0x44) = 0x23;

    {
        u32 z = 0;
        W(0x2cc) = z; W(0x2d0) = z; W(0x2d4) = z; W(0x2d8) = z; W(0x2dc) = z; W(0x2e0) = z; W(0x2e4) = z; W(0x2e8) = z;
        W(0x2ec) = z; W(0x2f0) = z; W(0x2f4) = z; W(0x2f8) = z; W(0x2fc) = z; W(0x300) = z; W(0x304) = z; W(0x308) = z;
        W(0x30c) = z; W(0x310) = z; W(0x314) = z; W(0x318) = z; W(0x31c) = z; W(0x320) = z; W(0x324) = z; W(0x328) = z;
        W(0x32c) = z; W(0x330) = z; W(0x334) = z; W(0x338) = z; W(0x33c) = z; W(0x340) = z; W(0x344) = z; W(0x348) = z;
        W(0x34c) = z; W(0x350) = z; W(0x354) = z; W(0x358) = z; W(0x35c) = z; W(0x360) = z; W(0x364) = z; W(0x368) = z;
        W(0x36c) = z; W(0x2c4) = z; W(0x2c8) = z; W(0x3a0) = z; W(0x3a4) = z; W(0x3a8) = z; W(0x3ac) = z;
        B(0x3bc) = z; B(0x3bd) = z; B(0x3be) = z; B(0x3bf) = z; B(0x3c0) = z; B(0x3c1) = z; B(0x3c2) = z;
    }
#if 0
    int z_late = 0;
    W(0x2cc) = z_late;
    W(0x2d0) = z_late;
    W(0x2d4) = z_late;
    W(0x2d8) = z_late;
    W(0x2dc) = z_late;
    W(0x2e0) = z_late;
    W(0x2e4) = z_late;
    W(0x2e8) = z_late;
    W(0x2ec) = z_late;
    W(0x2f0) = z_late;
    W(0x2f4) = z_late;
    W(0x2f8) = z_late;
    W(0x2fc) = z_late;
    W(0x300) = z_late;
    W(0x304) = z_late;
    W(0x308) = z_late;
    W(0x30c) = z_late;
    W(0x310) = z_late;
    W(0x314) = z_late;
    W(0x318) = z_late;
    W(0x31c) = z_late;
    W(0x320) = z_late;
    W(0x324) = z_late;
    W(0x328) = z_late;
    W(0x32c) = z_late;
    W(0x330) = z_late;
    W(0x334) = z_late;
    W(0x338) = z_late;
    W(0x33c) = z_late;
    W(0x340) = z_late;
    W(0x344) = z_late;
    W(0x348) = z_late;
    W(0x34c) = z_late;
    W(0x350) = z_late;
    W(0x354) = z_late;
    W(0x358) = z_late;
    W(0x35c) = z_late;
    W(0x360) = z_late;
    W(0x364) = z_late;
    W(0x368) = z_late;
    W(0x36c) = z_late;
    W(0x2c4) = z_late;
    W(0x2c8) = z_late;
    W(0x3a0) = z_late;
    W(0x3a4) = z_late;
    W(0x3a8) = z_late;
    W(0x3ac) = z_late;
    B(0x3bc) = z_late;
    B(0x3bd) = z_late;
    B(0x3be) = z_late;
    B(0x3bf) = z_late;
    B(0x3c0) = z_late;
    B(0x3c1) = z_late;
    B(0x3c2) = z_late;
#endif

    gfArchive* a = new ((Heaps::HeapType)0x2b) gfArchive;
    *(gfArchive**)(self + 0x3b4) = a;
    gfArchive* b = new ((Heaps::HeapType)0x2b) gfArchive;
    *(gfArchive**)(self + 0x3b8) = b;

    Names names = lbl_4_data_550;
    fn_800151FC(*(void**)(self + 0x3b4), data + 0x48c, 0x2b, 0, 0, 0xff);
    fn_800151FC(*(void**)(self + 0x3b8), data + 0x4b0, 0x2b, 0, 0, 0xff);

    u32 i = 0;
    const char** p = names.a;
    u32 offset = 0;
    do {
        ((gfFileIOHandle*)(self + 0x3c4 + offset))
            ->readRequest(*p, (Heaps::HeapType)0x2b, 0, 0);
        ++p;
        ++i;
        offset += 4;
    } while (i < 4);

    MuMsg* m1 = create__5MuMsgFUlQ25Heaps8HeapTypeUl(1, 0x2a, 0x2b);
    *(MuMsg**)(self + 0xfc) = m1;
    m1->allocMsgBuf(0x100, 0x10);

    MuMsg* m2 = create__5MuMsgFUlQ25Heaps8HeapTypeUl(2, 0x2a, 0x2b);
    *(MuMsg**)(self + 0x100) = m2;
    m2->allocMsgBuf(0x40, 0x10);

    fn_800B96E8(self + 0x54, 0xf0);
    u8* g = *(u8**)((u8*)g_GameGlobal + 0x1c);
    if (g[2] != 1 && g[3] == 0) {
        g[3] = 1;
    }
    return self;
}
#pragma pop
