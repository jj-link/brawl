#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

struct ModeFlags {
    u8 pad[8];
    u8 mode : 6;
    u8 low : 2;
    u8 rule : 3;
    u8 count : 3;
    u8 rest : 2;
};
struct FlagByte { u8 a : 1; u8 b : 1; u8 rest : 6; };

extern "C" {
extern int g_muWifiInterfaceTask;
extern char lbl_1_data_98B0[], lbl_1_data_98D0[];
extern float lbl_1_rodata_2480;
extern u8 lbl_1_rodata_2484[];
void OSReport(const char *, ...);
void fn_8005033C(void *);
u16 fn_800CB83C(int, u8 *, void *);
u8 *fn_800D89DC(int, u8 *);
int fn_800CBC4C(int);
u8 *fn_80055998(u16);
u8 *fn_800CB834(int);
u8 fn_800CB0D8(int, int);
u8 fn_800CB250(int, int);
u8 fn_800CB4AC(int, int);
u8 fn_800CB624(int, int);
int fn_800CB8F0(int, int);
void fn_800D3270(int, int, void *, void *);
void fn_80158640();
void fn_1_32F8();
void fn_1_3D2D8();
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getCharColorNo__6muMenuFiii(int, int);
int getFighterColorFileNo__6muMenuFiii(int, int);
}

extern "C" void fn_1_3BEB4()
{
    u8 sp8;
    u8 *m = (u8 *)g_GameGlobal->m_modeMelee;
    int task = g_muWifiInterfaceTask;
    u8 *t;
    u8 *b;
    u8 *pa;
    u8 *pb;
    int cnt;
    int i;

    fn_8005033C(m);
    ((ModeFlags*)m)->mode = 0x1c;
    *(u16 *)(m + 0x1A) = fn_800CB83C(task, m + 0x1C, m + 0x5C);
    ((ModeFlags*)m)->rule = 0;
    *(int *)(m + 0x20) = 0x1C20;
    m[0x13] = 1;
    *(float *)(m + 0x4C) = 1.0f;
    t = fn_800D89DC(g_muWifiInterfaceTask, &sp8);
    *(u32 *)(m + 0x38) = *(u32 *)(t + 8);
    *(u32 *)(m + 0x3C) = *(u32 *)(t + 0xC);
    *(u64 *)(m + 0x30) = *(u64 *)t;
    m[0x16] = sp8;
    ((FlagByte *)(m + 0x62))->b = fn_800CBC4C(g_muWifiInterfaceTask);
    ((FlagByte *)(m + 0x62))->a = 1;
    t = fn_80055998(*(u16 *)(m + 0x1A));
    *(u32 *)(m + 0x38) &= *(u32 *)(t + 8);
    *(u32 *)(m + 0x3C) &= *(u32 *)(t + 0xC);
    *(u64 *)(m + 0x30) &= *(u64 *)t;
    t = fn_800CB834(task);
    m[0x60] = t[0x20];
    m[0x61] = t[0x21];
    b = m;
    pa = m + 0xB0;
    pb = m + 0xA4;
    cnt = 0;
    i = 0;
    do {
        if (i < 4) {
            u8 ch = fn_800CB0D8(task, i);
            b[0x99] = ch;
            if (ch == 5) {
                OSReport(lbl_1_data_98B0, i, ch);
                b[0x99] = 3;
            } else if (ch == 3) {
                OSReport(lbl_1_data_98B0, i, ch);
            } else {
                OSReport(lbl_1_data_98D0, i, b[0x99], fn_800CB8F0(task, i));
                b[0x98] = fn_800CB4AC(task, i);
                int idx = fn_800CB624(task, i);
                int color = lbl_1_rodata_2484[idx];
                int kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(b[0x98]);
                if (kind == 0x28) color = 0;
                else {
                    color = getCharColorNo__6muMenuFiii(kind, color);
                    color &= ~(color >> 31);
                }
                kind = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(b[0x98]);
                b[0x9D] = kind == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(kind, color);
                b[0x9E] = color;
                b[0x9A] = fn_800CB8F0(task, i);
                b[0xA0] = i;
                b[0x9F] = fn_800CB250(task, i);
                *(s8 *)(b + 0x9C) = -1;
                b[0xA3] = idx;
                fn_800D3270(task, fn_800CB8F0(task, i), pb, pa);
                *(u16 *)(b + 0xA4) = 0;
                cnt += 1;
            }
        } else {
            b[0x99] = 3;
            b[0xA0] = 0;
        }
        i += 1;
        b += 0x5C;
        pa += 0x5C;
        pb += 0x5C;
    } while (i < 7);
    ((ModeFlags*)m)->count = cnt;
    fn_80158640();
    fn_1_32F8();
    fn_1_3D2D8();
}
