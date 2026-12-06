#include <types.h>
#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <gf/gf_file_io_handle.h>
#include <ms/ms_message.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

extern int lbl_80408B20[];
extern char lbl_8059E338[3];
extern char lbl_8059E2F8[3];

extern "C" void fn_800B92D8(MuMsg* msg, u32 index, char* buf, u32 len);

inline void append(char* buf, char* data, u32 size)
{
    u32* p = (u32*)(buf + 0x80);
    u32 off = *p;
    memcpy(buf + off, data, size);
    *p = off + size;
}

inline void appendStr(char* buf, char* data)
{
    append(buf, data, strlen(data));
}

inline void appendBoth(char* buf, char* str, char** text, u32* length)
{
    u32 size;
    u32 len;
    u32 next;
    u32 off;
    size = strlen(str);
    off = *(u32*)(buf + 0x80);
    memcpy(buf + off, str, size);
    len = *length;
    next = off + size;
    *(u32*)(buf + 0x80) = next;
    memcpy(buf + next, *text, len);
    *(u32*)(buf + 0x80) = next + len;
}

inline void body(s32 idx, s32 r30, void* arg0, s32 arg1, s32 r23)
{
    char sp18[0x84];
    char sp9C[0x84];
    char sp120[0x84];
    char* sp8;
    u32 spC;
    char* sp10;
    u32 sp14;

    char* self = (char*)arg0;

    *(u32*)(sp120 + 0x80) = 0;

    Message::getPrintIndexData(((gfFileIOHandle*)(self + 0x214))->getBuffer(), 0xE, &sp10, &sp14);
    sp18[0] = 0;
    sprintf(sp18 + strlen(sp18), lbl_8059E338, r23);
    appendBoth(sp120, sp18, &sp10, &sp14);
    fn_800B92D8(*(MuMsg**)(self + 0x198), 3, sp120, *(u32*)(sp120 + 0x80));

    *(s32*)(self + 0x230) = *(s32*)(self + 0x234) + *(s32*)(self + 0x238);
    if (*(s32*)(self + 0x24C) > 0) {
        *(s32*)(self + 0x230) += arg1 * r23;
        if (arg1 == 10 && *(s32*)(self + 0x24C) == 10) {
            *(s32*)(self + 0x230) += r30;
            *(u32*)(sp9C + 0x80) = 0;
            Message::getPrintIndexData(((gfFileIOHandle*)(self + 0x214))->getBuffer(), idx + 9, &sp8, &spC);
            u32 len2 = spC;
            u32 pos2 = *(u32*)(sp9C + 0x80);
            memcpy(sp9C + pos2, sp8, len2);
            *(u32*)(sp9C + 0x80) = pos2 + len2;
            fn_800B92D8(*(MuMsg**)(self + 0x198), 4, sp9C, *(u32*)(sp9C + 0x80));
            (*(MuMsg**)(self + 0x198))->printf(6, lbl_8059E2F8, r30);
        }
    }
}

extern "C" void fn_800EEFD4(void* arg0, s32 arg1)
{
    s32 idx = *(s32*)((char*)g_GameGlobal->m_resultInfo + 0x1374);
    s32 r23 = lbl_80408B20[idx * 2];
    s32 r30 = lbl_80408B20[idx * 2 + 1];
    body(idx, r30, arg0, arg1, r23);
}
