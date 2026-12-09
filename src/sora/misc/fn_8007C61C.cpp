#include <mv/mv_THPRead.h>
#include <mv/mv_THPAudioDecode.h>
#include <revolution/DVD/dvdfs.h>
#include <revolution/OS/OSMessage.h>
#include <types.h>
#pragma force_active on

extern bool CreateReadThread(s32 prio);
extern char g_thpObject[];
extern char* lbl_805A01F8;
extern "C" int fn_8007E3D4(int prio, void* arg);
extern "C" void fn_8007C538();
extern "C" void fn_8007E4A8();
extern "C" void fn_8007D224();
extern "C" void fn_8007CB98();
extern "C" int fn_801E8078(void (*fn)(void));

static inline int checkMessages() {
    OSMessage sp8;
    OSMessage spC;
    if (*(u8*)(g_thpObject + 0xA7) != 0) {
        OSReceiveMessage((OSMessageQueue*)(lbl_805A01F8 + 0x7A0), &sp8, 1);
        OSReceiveMessage((OSMessageQueue*)(lbl_805A01F8 + 0x7A0), &spC, 1);
        if (sp8 && spC) return 1;
        return 0;
    } else {
        OSReceiveMessage((OSMessageQueue*)(lbl_805A01F8 + 0x7A0), &sp8, 1);
        switch ((int)sp8) {
        default: return 1;
        case 0: return 0;
        }
    }
}

extern "C" int fn_8007C61C(int arg0, u8 arg1, int arg2) {
    u32 spC;
    u32 sp8;
    int flag;
    u32* temp;

    if (*(int*)(g_thpObject + 0xA0) != 0 && *(u8*)(g_thpObject + 0xA4) == 0) {
        if (arg0 > 0) {
            s32 off;
            s32 base = *(s32*)(g_thpObject + 0x60);
            if (base == 0) {
                return 0;
            }
            if (*(u32*)(g_thpObject + 0x50) > (u32)arg0) {
                s32 frameIndex = arg0 - 1;
                base += frameIndex * 4;
                if (DVDReadPrio((DVDFileInfo*)g_thpObject, lbl_805A01F8 + 0x20, 0x20,
                                base, 2) < 0) {
                    return 0;
                }
                *(u32*)(g_thpObject + 0xB8) = *(s32*)(g_thpObject + 0x64) + *(s16*)(lbl_805A01F8 + 0x20);
                *(u32*)(g_thpObject + 0xC0) = arg0;
                *(u32*)(g_thpObject + 0xBC) = *(s16*)(lbl_805A01F8 + 0x22) - *(s16*)(lbl_805A01F8 + 0x20);
            } else {
                return 0;
            }
        } else {
            *(u32*)(g_thpObject + 0xB8) = *(u32*)(g_thpObject + 0x64);
            *(u32*)(g_thpObject + 0xBC) = *(u32*)(g_thpObject + 0x54);
            *(u32*)(g_thpObject + 0xC0) = arg0;
        }
        if (*(u8*)(g_thpObject + 0xA7) != 0) {
            if (arg2 < 0 || (u32)arg2 >= *(u32*)(g_thpObject + 0x98)) {
                return 0;
            }
            *(u32*)(g_thpObject + 0xDC) = arg2;
        }
        *(u8*)(g_thpObject + 0xA6) = arg1;
        *(int*)(g_thpObject + 0xD8) = 0;
        if (*(int*)(g_thpObject + 0xB0) != 0) {
            if (DVDReadPrio((DVDFileInfo*)g_thpObject, *(void**)(g_thpObject + 0xB4), *(s32*)(g_thpObject + 0x58),
                            *(s32*)(g_thpObject + 0x64), 2) < 0) {
                return 0;
            }
            temp = (u32*)((char*)*(void**)(g_thpObject + 0xB4) + *(u32*)(g_thpObject + 0xB8) - *(int*)(g_thpObject + 0x64));
            fn_8007E3D4(0x14, temp);
            if (*(u8*)(g_thpObject + 0xA7) != 0) {
                CreateAudioDecodeThread(0xC, temp);
            }
        } else {
            fn_8007E3D4(0x14, 0);
            if (*(u8*)(g_thpObject + 0xA7) != 0) {
                CreateAudioDecodeThread(0xC, 0);
            }
            CreateReadThread(8);
        }
        *(u32*)(g_thpObject + 0xE0) = -1;
        *(u32*)(g_thpObject + 0xE4) = 0;
        fn_8007C538();
        fn_8007E4A8();
        if (*(u8*)(g_thpObject + 0xA7) != 0) {
            AudioDecodeThreadStart();
        }
        if (*(int*)(g_thpObject + 0xB0) == 0) {
            ReadThreadStart();
        }
        if (checkMessages() == 0) {
            return 0;
        }
        *(u8*)(g_thpObject + 0xA4) = 1;
        *(u8*)(g_thpObject + 0xA5) = 0;
        *(int*)(g_thpObject + 0xE8) = 0;
        *(int*)(g_thpObject + 0xEC) = 0;
        if (*(u8*)(g_thpObject + 0xA7) != 0) {
            fn_8007D224();
        }
        *(int*)(lbl_805A01F8 + 0x7F4) = fn_801E8078(fn_8007CB98);
        return 1;
    }
    return 0;
}
