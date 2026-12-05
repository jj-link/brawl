#include <types.h>
#include <gf/gf_task.h>
#include <mu/mu_msg.h>
#include <snd/snd_system.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

extern "C" {
gfTask* fn_800BF048(int, void*, u32, void*, void*, int, int, int, int, int, int, int);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, u32, void**);
extern char lbl_2_data_3BF0[];
}

enum MessageLine {
    MessageLine_Active = 4,
    MessageLine_Inactive = 5,
};

extern "C" void fn_2_300C4(char* self, u32 arg1, s32 arg2, s32 arg3) {
    u32 var_r31 = 0;
    char sp220[0x200];
    char sp20[0x200];
    s32 sp18;
    const char* temp_r31;
    gfTask* temp_r3;

    switch (arg1) {
    case 0:
        return;
    case 1:
        var_r31 = 6;
        break;
    case 2:
        var_r31 = 7;
        break;
    case 3:
        var_r31 = 8;
        break;
    case 4:
    case 7:
    case 8:
        var_r31 = 9;
        break;
    case 5:
        var_r31 = 0xA;
        break;
    case 6:
        var_r31 = 0xB;
        break;
    }

    *(u8*)(self + 0x68D) = 1;
    *(s32*)(self + 0x664) = 8;
    MuMsg* msg = *(MuMsg**)(self + 0x678);
    bool mode = *(bool*)(self + 0x671);
    msg->printIndex(3, mode ? MessageLine_Active : MessageLine_Inactive, 0);
    temp_r31 = getMsgData__5MuMsgFUlPPv(*(MuMsg**)(self + 0x678), var_r31, (void**)&sp18);
    memset(sp220, 0, 0x200);
    memcpy(sp220, temp_r31, sp18);
    temp_r31 = getMsgData__5MuMsgFUlPPv(*(MuMsg**)(self + 0x67C), 0x13, (void**)&sp18);
    memset(sp20, 0, 0x200);
    memcpy(sp20, temp_r31, sp18);
    sp18 = sprintf(sp220, lbl_2_data_3BF0, sp220, sp20, arg3);
    g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
    temp_r3 = *(gfTask**)(self + 0x684);
    if (temp_r3 != 0) {
        temp_r3->exit();
        *(gfTask**)(self + 0x684) = 0;
    }
    *(gfTask**)(self + 0x684) = fn_800BF048(0, sp220, sp18, *(void**)(self + 0x680), *(void**)(self + 0x654), 0x20, 0, 0x2A, 0x2B, 0, 0, 0xF0);
}
