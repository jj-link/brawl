#include <types.h>
#include <gf/gf_task.h>
#include <gf/gf_file_io_handle.h>
#include <mu/mu_msg.h>
#include <string.h>

#pragma force_active on

struct Paths {
    const char* path[3];
};

extern "C" {
extern char lbl_4_data_818[];
extern char lbl_4_data_1058[];
extern Paths lbl_4_data_DD8;

void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    void*, const char*, int, int, int, bool);
void __construct_array(
    void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_4_46E0(void*);
void fn_4_4718(void*);
void fn_4_350(void*);
void __dt__14gfFileIOHandleFv(void*, int);
void* fn_800AFB94(const char*, int, const char*);
void* fn_800B08A8(int);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, HeapType, u32);
}

#define W(o) (*(u32*)(self + (o)))
#define B(o) (*(u8*)(self + (o)))

struct View {
    char pad[0x11a8];
    int types[4];
    char pad2[0x40];
    int states[4];
};

struct Slot {
    u32 value;

    void init() {
        value = 0;
    }
};

struct Entry {
    int a;
    char pad[24];
    int id;
    int size;
    u8 flag;
    char pad2[3];

    inline void init() {
        a = 0x78;
        id = -1;
        size = 0x28;
        flag = 0;
    }
};

static inline void readFile(char* const& self, int offset, const char* path) {
    ((gfFileIOHandle*)(self + offset + 0x1394))
        ->readRequest(path, (HeapType)0x2b, 0, 0);
}

extern "C" void* fn_4_3FF8(
    char* self, const char* src, int* p5, u32 p6, u32 p7)
{
    const char* base = lbl_4_data_818;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        self, base + 0x500, 0x12, 0xe, 6, true);
    *(char**)(self + 0x3c) = lbl_4_data_1058;
    W(0x44) = 1;
    W(0x48) = 0;
    __construct_array(self + 0x54, fn_4_46E0, fn_4_4718, 0xe8, 0x10);

    W(0xed4) = p7;
    W(0xed8) = p6;
    W(0xedc) = 0;
    W(0xee0) = 0;
    W(0xee4) = p6;
    B(0x11b8) = 0;
    B(0x11b9) = 0;
    W(0x11ec) = 0;
    W(0x11f0) = 0;
    B(0x11f4) = 1;
    W(0x120c) = 0;
    W(0x1210) = 0;
    W(0x1214) = 0;
    __construct_array(
        self + 0x1394, fn_4_350,
        (void (*)(void*))__dt__14gfFileIOHandleFv, 4, 3);

    B(0x2c) &= ~2;
    W(0x11cc) = 0;
    W(0x11d0) = 0;
    W(0x11d4) = 0;
    W(0x11d8) = 0;
    W(0x11dc) = 0;
    W(0x11e0) = 0;
    W(0x11e4) = 0;
    W(0x11e8) = 0;
    *(void**)(self + 0x40) =
        fn_800AFB94(base + 0x518, 0x80, base + 0x528);

    for (int i = 0; i < 16; ++i) {
        Entry* e = ((Entry*)(self + 0xee8)) + i;
        e->init();
    }

    {
        char* dst = self + 0xee8;
        for (u32 i = 0; i < 16; ++i, src += 0x28) {
            if (*(int*)(src + 0x1c) >= 0) {
                memcpy(dst, src, 0x28);
                dst += 0x28;
            }
        }
    }

    {
        for (u32 i = 0; i < W(0xed4); ++i) {
            ((View*)self)->types[i] = p5[i];
            ((View*)self)->states[i] = 4;
            switch (p5[i]) {
            case 3:
                ((View*)self)->types[i] = 4;
                W(0x44) = 2;
                W(0x11f0) = i;
                W(0x11ec) = W(0xed4);
                break;
            case 2:
                W(0x44) = 0;
                ++W(0xedc);
                break;
            case 1:
                B(0x11b8) |= 1 << i;
                break;
            case 0:
            case 4:
            case 5:
            default:
                break;
            }
        }

        for (u32 i = W(0xed4); i < 4; ++i) {
            ((View*)self)->types[i] = 0;
            ((View*)self)->states[i] = 4;
        }
    }

    {
        char* q = (char*)fn_800B08A8(0x2a);
        *(char**)(self + 0x138c) = q;
        *(char**)(q + 0x40) = self + 0x1218;
        *(int*)(q + 0x44) = 0x3c;
    }

    for (int i = 0; i < 60; ++i)
        ((Slot*)(self + 0x1218))[i].init();
    for (int i = 0; i < 33; ++i)
        ((Slot*)(self + 0x1308))[i].init();

    W(0x1210) = 0;
    W(0x1214) = 0;
    B(0x1390) = 0;
    B(0x1391) = 0;
    B(0x1392) = 0;
    B(0x1393) = 0;
    B(0x13a0) = 0;
    W(0x11bc) = -1;
    W(0x11c0) = -1;
    W(0x11c4) = -1;
    W(0x11c8) = -1;

    for (u32 i = 0; i < W(0xed4); ++i)
        B(0x11b9) |= 1 << i;

    W(0x1168) = -1;
    W(0x116c) = -1;
    W(0x1170) = -1;
    W(0x1174) = -1;
    W(0x1178) = -1;
    W(0x117c) = -1;
    W(0x1180) = -1;
    W(0x1184) = -1;
    W(0x1188) = -1;
    W(0x118c) = -1;
    W(0x1190) = -1;
    W(0x1194) = -1;
    W(0x1198) = -1;
    W(0x119c) = -1;
    W(0x11a0) = -1;
    W(0x11a4) = -1;

    {
        char* e = self;
        for (u32 i = 0; i < W(0xed8); e += 0x28, ++i) {
            int idx = *(int*)(e + 0xf04);
            if (idx >= 0)
                ((u32*)(self + 0x1168))[idx] = i;
        }
    }

    {
        Paths paths = lbl_4_data_DD8;
        u32 i = 0;
        const char** path = paths.path;
        int offset = 0;
        do {
            gfFileIOHandle* h = (gfFileIOHandle*)(self + offset);
            h = (gfFileIOHandle*)((char*)h + 0x1394);
            h->readRequest(*path, (HeapType)0x2b, 0, 0);
            ++i;
            ++path;
            offset += 4;
        } while (i < 3);
    }

    *(MuMsg**)(self + 0x4c) =
        create__5MuMsgFUlQ25Heaps8HeapTypeUl(1, (HeapType)0x2a, 0x2b);
    (*(MuMsg**)(self + 0x4c))->allocMsgBuf(0x80, 1);

    *(MuMsg**)(self + 0x50) =
        create__5MuMsgFUlQ25Heaps8HeapTypeUl(2, (HeapType)0x2a, 0x2b);
    (*(MuMsg**)(self + 0x50))->allocMsgBuf(0x40, W(0xed8));

    return self;
}
