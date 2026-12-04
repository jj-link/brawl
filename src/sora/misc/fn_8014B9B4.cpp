#pragma force_active on

#include <mu/wifi/mu_wifi_interface.h>
#include <nt/nt_send.h>
#include <revolution/OS/OSTime.h>

extern "C" {
extern char lbl_8045F7A8[];
extern int lbl_805A03E8;
extern unsigned char lbl_8059E745;
extern char* lbl_805A0390;

unsigned char fn_800D9A68(void*);
void* fn_800D9CB0(void*);
void fn_8014B130(int);
void fn_8014BC30(void*);
void fn_800C8F68(const char*, ...);
void report__8NtReportFPCce(const char*, ...);
}

extern "C" void fn_8014B9B4(char* self)
{
    char* base = lbl_8045F7A8;
    muWifiInterfaceTask* task;
    ++*(int*)(self + 0x34a0);

    if (lbl_805A03E8 == 0) {
        if (*(int*)(self + 0x34a4)) {
            int result;
            unsigned char bitmap = 0;
            int status = g_NtMatchingStatus;
            int active = 0;

            if (status >= 7 && status <= 9)
                active = 1;

            if (!active) {
                result = 0;
            } else {
                bitmap = fn_800D9A68(g_muWifiInterfaceTask);
                if (!bitmap) {
                    result = 1;
                } else {
                    bitmap &= g_NtAIDBitmap;
                    if (bitmap != *(unsigned char*)(self + 0x34a9))
                        result = 2;
                    else if (lbl_8059E745 == 0xff ||
                             lbl_8059E745 != *(unsigned char*)(self + 0x34a8))
                        result = 2;
                    else
                        result = 0;
                }
            }

            if (result != 0) {
                switch (result) {
                case 1:
                    netReport(base + 0x1364);
                    fn_800C8F68(base + 0x1380, result);
                    break;
                case 2:
                    netReport(base + 0x1390,
                                     *(unsigned char*)(self + 0x34a9), bitmap);
                    fn_800C8F68(base + 0x13d8,
                                *(unsigned char*)(self + 0x34a9), bitmap);
                    break;
                }

                fn_8014B130(13);
                unsigned char d;
                unsigned char c;
                unsigned char b;
                unsigned char a;
                muWifiInterfaceTask* const task = g_muWifiInterfaceTask;
                muWifiInterfaceTask* const& wifi = task;
                d = ((unsigned char*)fn_800D9CB0(wifi))[0x6b];
                c = ((unsigned char*)fn_800D9CB0(wifi))[0x6a];
                b = ((unsigned char*)fn_800D9CB0(wifi))[0x69];
                a = ((unsigned char*)fn_800D9CB0(task))[0x68];
                netReport(base + 0x13f4, a, b, c, d);
            }
        }

        if (*(int*)(self + 0x34a0) % 60 == 31) {
            char* state = lbl_805A0390;
            int skip = 0;
            if (*(int*)(state + 0xa8) == 6 &&
                *(int*)(state + 0x1e0) == 0)
                skip = 1;

            if (!skip) {
                fn_8014BC30(self);
                if (*(int*)(self + 0x3430)) {
                    unsigned int tick = OSGetTick();
                    unsigned int duration = *(unsigned int*)(self + 0x3434);
                    if (tick - *(unsigned int*)(self + 0x3438) >=
                        OS_SEC_TO_TICKS(duration)) {
                        netReport(base + 0x1414, duration,
                                         *(int*)(self + 0x3430));
                        fn_800C8F68(base + 0x1458);
                        report__8NtReportFPCce(base + 0x1468);
                        fn_8014B130(13);
                    }
                }
            }
        }
    }
}
