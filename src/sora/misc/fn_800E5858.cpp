#include <gm/gm_global.h>
#include <gf/gf_task.h>
#include <gf/gf_file_io_handle.h>
#include <ip/ip_switch.h>

#pragma force_active on

extern "C" {
extern char lbl_8045A9D4[];
extern char lbl_8045AF08[];

void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    void*, const char*, int, int, int, bool);
void fn_8007266C(void*);
void fn_800726A8(void*);
void fn_800E5E28(void*);
void __dt__14gfFileIOHandleFv(void*);
void __construct_array(
    void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_800EB314(void*);
void* fn_800B08A8(int);
}

struct Arr { char pad[0xE8]; int arr[0x124]; };
#define W(o) (*(int*)(self + (o)))
#define B(o) (*(unsigned char*)(self + (o)))

inline void clear_range(int* p, int* end) {
    do {
        *p = 0;
        p++;
    } while (p < end);
}

extern "C" void* fn_800E5858(char* self) {
    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        self, lbl_8045A9D4, 0x12, 0xE, 6, true);

    W(0x3C) = (int)lbl_8045AF08;
    W(0x40) = 0;
    W(0x44) = 0;
    W(0x6C) = 0;
    B(0x70) = 0;
    W(0x74) = 0;
    W(0xB8) = 0;
    B(0xC0) = 0;
    B(0xC1) = 0;
    B(0xC2) = 0;
    B(0xC3) = 0;
    W(0xD8) = -1;
    W(0xDC) = 0;
    W(0xE0) = 0;
    W(0xE4) = 3;
    W(0x658) = 0;
    W(0x65C) = 0;
    W(0x660) = 0;
    W(0x664) = 0x384;
    B(0x668) = 1;
    B(0x669) = 1;
    B(0x66A) = 0;
    W(0x66C) = 0;
    W(0x670) = 0;

    clear_range((int*)(self + 0x674), (int*)(self + 0x684));

    W(0x684) = 0;
    W(0x688) = 0;
    W(0x68C) = 0;
    W(0x690) = 0;
    W(0x694) = 0;
    __construct_array(
        self + 0x698, fn_8007266C, fn_800726A8, 0x44, 0xE8);

    W(0x4448) = 0;
    W(0x4450) = 0;
    W(0x4454) = 0;
    W(0x4458) = 0;
    __construct_array(
        self + 0x4468, fn_800E5E28, __dt__14gfFileIOHandleFv, 4, 0xC);

    ((gfTask*)self)->unk2C_b1 = false;
    fn_800EB314(self);

    unsigned char* ri = (unsigned char*)g_GameGlobal->m_resultInfo;
    char* obj = (char*)fn_800B08A8(0x2A);
    W(0x64C) = (int)obj;
    *(char**)(obj + 0x40) = self + 0xE8;
    *(int*)(obj + 0x44) = 0x124;

    unsigned char* src = ri + 0x24;
    int* dst = (int*)self;
    for (int i = 0; i < 4; i++) {
        int v = src[1];
        dst[0x2A] = v;
        if (v == 0) {
            B(0xC0) |= (1 << i);
            if ((src[7] >> 4) & 1) {
                B(0xC1) |= (1 << i);
            } else {
                B(0xC2) |= (1 << i);
            }
        } else if (v == 1) {
            B(0xC3) |= (1 << i);
        }
        dst[0x16] = 0;
        dst[0x12] = 0;
        dst[0x1E] = 0;
        dst[0x22] = 0;
        dst[0x26] = 0;
        (self + i)[0x68] = 0;
        dst[0x31] = 0;
        src += 0x2AC;
        dst++;
    }

    W(0xB8) = ri[0x1F];
    W(0xBC) = ri[0x1E];
    unsigned char flag = 0;
    if ((ri[0x0E] >> 7) & 1) {
        if (((unsigned char*)g_GameGlobal->m_setRule)[0x18] == 2) {
            flag = 1;
        }
    }
    B(0xD4) = flag;

    for (int i = 0; i < 0x124; i++) {
        ((Arr*)self)->arr[i] = 0;
    }

    W(0x578) = 0;
    W(0x57C) = 0;
    W(0x580) = 0;
    W(0x584) = 0;
    W(0x588) = 0;
    W(0x58C) = 0;
    W(0x590) = 0;
    W(0x594) = 0;
    W(0x598) = 0;
    W(0x59C) = 0;
    W(0x5A0) = 0;
    W(0x5A4) = 0;
    W(0x5A8) = 0;
    W(0x5AC) = 0;
    W(0x5B0) = 0;
    W(0x5B4) = 0;
    W(0x5B8) = 0;
    W(0x5BC) = 0;
    W(0x5C0) = 0;
    W(0x5C4) = 0;
    W(0x5C8) = 0;
    W(0x5CC) = 0;
    W(0x5D0) = 0;
    W(0x5D4) = 0;
    W(0x5D8) = 0;
    W(0x5DC) = 0;
    W(0x5E0) = 0;
    W(0x5E4) = 0;
    W(0x5E8) = 0;
    W(0x5EC) = 0;
    W(0x5F0) = 0;
    W(0x5F4) = 0;
    W(0x5F8) = 0;
    W(0x5FC) = 0;
    W(0x600) = 0;
    W(0x604) = 0;
    W(0x608) = 0;
    W(0x60C) = 0;
    W(0x610) = 0;
    W(0x614) = 0;
    W(0x618) = 0;
    W(0x61C) = 0;
    W(0x620) = 0;
    W(0x624) = 0;
    W(0x628) = 0;
    W(0x62C) = 0;
    W(0x630) = 0;
    W(0x634) = 0;
    W(0x638) = 0;
    W(0x63C) = 0;
    W(0x640) = 0;
    W(0x644) = 0;
    W(0x648) = 0;
    W(0x670) = 0;
    W(0x684) = 0;
    W(0x688) = 0;
    W(0x68C) = 0;
    W(0x690) = 0;
    W(0x694) = 0;
    W(0x674) = 0;
    W(0x678) = 0;
    W(0x67C) = 0;
    W(0x680) = 0;
    B(0x445C) = 0;
    B(0x445D) = 0;
    B(0x445E) = 0;
    B(0x445F) = 0;
    B(0x4460) = 0;
    B(0x4461) = 0;
    B(0x4462) = 0;
    B(0x4463) = 0;
    B(0x4464) = 0;
    B(0x4465) = 0;
    B(0x4466) = 0;
    B(0x4467) = 0;

    int flag2 = 0;
    char* inst = (char*)ipSwitch::getInstance();
    char* s18 = *(char**)(inst + 0x18);
    char* s24 = *(char**)(s18 + 0x24);
    if (*(unsigned short*)(s24 + 6) <= 0x2B98) {
        char* u = *(char**)((char*)ipSwitch::getInstance() + 0x18);
        if (((unsigned char*)u)[0x3B] == 0) {
            flag2 = 1;
        }
    }
    B(0x444C) = flag2;

    return self;
}
