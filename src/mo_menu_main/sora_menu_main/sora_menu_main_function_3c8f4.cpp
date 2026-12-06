#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_task.h>
#include <mu/mu_msg.h>
#pragma force_active on

struct Entry {
    u32 id;
    s32 type;
    char pad[12];
};

extern "C" {
extern Entry lbl_2_data_4D38[16];
extern void* g_gfSceneRoot;

void* getMsgData__5MuMsgFUlPPv(void* self, u32 idx, void** size);
gfTask* fn_800BF048(s32, void*, s32, void*, void*, s32, s32, s32, s32, s32, s32, s32);
gfTask* fn_800BEEB8(s32, void*, s32, void*, void*, s32, s32, s32, s32, s32, s32, s32);
void* memcpy(void* dst, const void* src, u32 n);
}

struct TextBuffer {
    u8 data[0x200];
    u32 len;
};

struct MessagePart {
    void* data;
    void* size;
};

static inline void append(TextBuffer& buf, const MessagePart& part) {
    u32 pos = buf.len;
    u32 size = (u32)part.size;
    memcpy(buf.data + pos, part.data, size);
    buf.len = pos + size;
}

struct Self {
    char pad000[0x1B0];
    s32 unk1B0;
    char pad1B4[0xC];
    s32 unk1C0;
    char pad1C4[0x50];
    s32 unk214;
    s32 unk218;
    s32 unk21C;
    s32 unk220;
    char pad224[0x10];
    char unk234[0xB4];
    void* unk2E8;
    char pad2EC[4];
    gfTask* unk2F0;
};

#define IDX_OF(s) (*(s32*)((char*)(s) + ((((s)->unk1B0) + ((s)->unk1C0) * 6) * 4) + 0x1C8))

extern "C" void fn_2_3C8F4(Self* arg0) {
    gfPadStatus sp70;
    gfPadStatus sp30;
    TextBuffer buf;
    MessagePart p28;
    MessagePart p20;
    MessagePart p18;
    gfTask* var;

    g_gfPadSystem->getSysPadStatus(0, &sp70);
    bool connected = sp70.m_error == 0;
    arg0->unk214 = 9;
    arg0->unk218 = 0xA;
    arg0->unk21C = 0xB;
    arg0->unk220 = -1;
    if (!connected) {
        g_gfPadSystem->getSysPadStatus(4, &sp30);
        s32 temp_r0 = lbl_2_data_4D38[IDX_OF(arg0)].type;
        switch (temp_r0) {
        case 0:
        case 1:
            if (((s8*)&sp30)[0x38] != 0) {
                arg0->unk218 = -1;
                arg0->unk214 = 7;
            }
            break;
        case 2:
        case 3:
            if (((s8*)&sp30)[0x38] != 0 || *(s32*)((char*)&sp30 + 0x3C) != 1) {
                arg0->unk214 = 8;
                arg0->unk218 = -1;
            }
            break;
        }
    }

    s32 flag = (arg0->unk214 - 0xB) == 0;
    void* scene = *(void**)((char*)g_gfSceneRoot + 0x450);

    if (arg0->unk214 == 0xB) {
        u32 t28 = lbl_2_data_4D38[IDX_OF(arg0)].id;
        buf.len = 0;
        p28.data = getMsgData__5MuMsgFUlPPv(arg0->unk2E8, 0xC, &p28.size);
        p20.data = getMsgData__5MuMsgFUlPPv(arg0->unk2E8, t28, &p20.size);
        p18.data = getMsgData__5MuMsgFUlPPv(arg0->unk2E8, 0xB, &p18.size);

        u32 firstSize = (u32)p18.size;
        u32 firstPos = buf.len;
        memcpy(buf.data + firstPos, p18.data, firstSize);
        buf.len = firstPos + firstSize;

        u32 middlePos = buf.len;
        u32 middleSize = (u32)p20.size;
        memcpy(buf.data + middlePos, p20.data, middleSize);
        buf.len = middlePos + middleSize;

        u32 lastPos = buf.len;
        u32 lastSize = (u32)p28.size;
        memcpy(buf.data + lastPos, p28.data, lastSize);
        buf.len = lastPos + lastSize;

        var = fn_800BF048(flag, buf.data, buf.len, (char*)arg0 + 0x234, scene,
                          0x14, 0, 0x2A, 0x2B, 0, 0, 0xF0);
    } else {
        var = fn_800BEEB8(flag, *(void**)((char*)arg0->unk2E8 + 4), arg0->unk214,
                          (char*)arg0 + 0x234, scene, 0x14, 0, 0x2A, 0x2B, 0, 0, 0xF0);
    }

    gfTask* old = arg0->unk2F0;
    if (old != NULL) {
        old->exit();
    }
    arg0->unk2F0 = var;
}
