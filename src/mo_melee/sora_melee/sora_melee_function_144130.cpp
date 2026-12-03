#include <types.h>
#include <gf/gf_module.h>
#include <snd/snd_system.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

union Gate { u8 value; u8 alt; s8 sign; };
inline void updateGate(u8& gate, u8 flag) { gate = flag; }
inline void updateGateConditional(u8& gate, u8 flag) { if (gate != flag) gate = flag; }
inline void swapGates(u8& first, u8& second) { u8 tmp = first; first = second; second = tmp; }

extern "C" {
void* fn_27_14184C(void* self, int key, int id, int kind, int flags, u32 type);
u32 fn_27_145080(void* self, void* node, void* arg);
void fn_27_145920(int kind);
void* fn_27_143B34(void);
int fn_27_143B20(int unused, int idx);
u32 fn_27_143B40(int unused, u32 index);
sndSystem* fn_27_141840(void);
void* fn_27_144124(void);
void fn_27_1220DC(void* self, int a, int b, u32 c, int d, int e, int f);
extern char lbl_27_data_2B9AC[];
extern char lbl_27_rodata_10C0[];
}

extern "C" void fn_27_144130(void* arg0, int arg1, int arg2, int arg3,
                             int arg4, u8 arg5, void* arg6) {
    u8* base = (u8*)lbl_27_rodata_10C0;
    void* node;
    int temp;
    u32 var_r31 = 0;
    int var_r24;

    switch (arg4) {
    case 0:
        node = fn_27_14184C(arg0, arg1, 0xFF, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            const int i = arg1 * 4;
            const char* const* table = (const char* const*)(base + 0x260);
            const char* name = *((const char* const*)(i + (const u8*)table));
            if (*((const int*)((u32)table + i)) != 0) {
                gfModuleManager::getInstance()->destroy(name);
            }
        }
        break;
    case 1:
        node = fn_27_14184C(arg0, arg1, 0xFF, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            fn_27_145920(arg1);
            var_r31 = 1;
        }
        break;
    case 4:
        node = fn_27_14184C(arg0, arg1, 0xFF, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r31 = 1;
        }
        break;
    case 2:
    case 3:
        node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
        temp = *(int*)((u8*)node + 0x2C);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r24 = arg1;
            if ((int)arg4 == 2) {
                var_r24 = 0x1C;
            }
            if ((u32)(fn_27_143B20((int)fn_27_143B34(), var_r24) + 0x10000) != 0xFFFF
                && temp >= 0) {
                OSReport(lbl_27_data_2B9AC, var_r24);
                fn_27_141840()->freeGroup(temp, 3);
            }
        }
        break;
    case 8:
        node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r31 = 1;
        }
        break;
    case 5:
    case 6:
    case 7:
        node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r31 = 1;
        }
        break;
    case 12:
        node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r31 = 1;
        }
        break;
    case 13: {
        const u8* table = base + 0x1F0;
        u8 a = table[arg1];
        u8 b = table[(u32)arg1];
        *(u8*)&a = b;
        if (a != 0) {
            node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
            if (fn_27_145080(arg0, node, arg6) == 1) {
                var_r31 = 1;
            }
        }
        break;
    }
    case 14: {
        const u8* table = base + 0x228;
        u8 a = table[arg1];
        u8 b = table[(u32)arg1];
        *(u8*)&a = b;
        if (a != 0) {
            node = fn_27_14184C(arg0, arg1, arg2, 0xFF, arg4, arg5);
            if (fn_27_145080(arg0, node, arg6) == 1) {
                var_r31 = 1;
            }
        }
        break;
    }
    case 10:
        node = fn_27_14184C(arg0, arg1, 0xFF, 0xFF, arg4, arg5);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            var_r31 = 1;
        }
        break;
    case 11: {
        const u8* table = base + 0x1B8;
        u8 a = table[arg1];
        u8 b = table[(u32)arg1];
        *(u8*)&a = b;
        if (a != 0) {
            node = fn_27_14184C(arg0, arg1, arg2, arg3, arg4, arg5);
            if (fn_27_145080(arg0, node, arg6) == 1) {
                var_r31 = 1;
            }
        }
        break;
    }
    case 9:
        node = fn_27_14184C(arg0, arg1, 0xFF, 0xFF, arg4, arg5);
        temp = *(int*)((u8*)node + 0x2C);
        if (fn_27_145080(arg0, node, arg6) == 1) {
            if ((u32)(fn_27_143B40((int)fn_27_143B34(), arg1) + 0x10000) != 0xFFFF
                && temp >= 0) {
                fn_27_141840()->freeGroup(temp, 3);
            }
        }
        break;
    default:
        break;
    }

    if (var_r31 == 1) {
        fn_27_1220DC(fn_27_144124(), arg2, arg3, arg4, arg1, arg5, 0xFFFF);
    }
}
