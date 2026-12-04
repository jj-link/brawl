#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nt/nt_send.h>

#pragma force_active on

extern "C" {
extern unsigned char lbl_8059E742;
extern unsigned char lbl_8059E745;
extern char lbl_8045F7A8[];

unsigned char fn_800D9B8C(void*);
void fn_800C8F68(const char*, ...);
void fn_8014B130(int);
}

struct Status {
    signed int state : 8;
    unsigned int other : 24;

    void set() {
        if ((*(int*)this >> 24) < 4)
            state = 5;
    }
};

extern "C" void fn_8014BC30(void* obj) {
    char a[5], b[5], c[5];
    char* base = lbl_8045F7A8;
    int& count = *(int*)((char*)obj + 0x342c);

    if (lbl_8059E742 < 4 && lbl_8059E745 != lbl_8059E742) {
        unsigned char bitmap = fn_800D9B8C(g_muWifiInterfaceTask);
        if (bitmap) {
            if (bitmap != g_NtAIDBitmap) {
                unsigned int own = 1 << lbl_8059E742;
                a[3] = (own & 1) + '0';
                a[2] = ((own >> 1) & 1) + '0';
                a[1] = ((own >> 2) & 1) + '0';
                a[0] = ((own >> 3) & 1) + '0';
                a[4] = 0;
                b[3] = (g_NtAIDBitmap & 1) + '0';
                b[2] = ((g_NtAIDBitmap >> 1) & 1) + '0';
                b[1] = ((g_NtAIDBitmap >> 2) & 1) + '0';
                b[0] = ((g_NtAIDBitmap >> 3) & 1) + '0';
                b[4] = 0;
                int c3 = (bitmap & 1) + '0';
                int c2 = ((bitmap >> 1) & 1) + '0';
                int c1 = ((bitmap >> 2) & 1) + '0';
                int c0 = ((bitmap >> 3) & 1) + '0';
                c[3] = c3;
                c[2] = c2;
                c[1] = c1;
                c[0] = c0;
                c[4] = 0;
                netReport(base + 0x147c, a, b, c);

                unsigned int nt2 = g_NtAIDBitmap;
                unsigned int own2 = 1 << lbl_8059E742;
                a[3] = (own2 & 1) + '0';
                a[2] = ((own2 >> 1) & 1) + '0';
                a[1] = ((own2 >> 2) & 1) + '0';
                a[0] = ((own2 >> 3) & 1) + '0';
                a[4] = 0;
                b[3] = (static_cast<unsigned char>(nt2 & 0xfU) & 1) + '0';
                b[2] = ((static_cast<unsigned char>(nt2 & 0xfU) >> 1) & 1) + '0';
                b[1] = ((static_cast<unsigned char>(nt2 & 0xfU) >> 2) & 1) + '0';
                b[0] = ((static_cast<unsigned char>(nt2 & 0xfU) >> 3) & 1) + '0';
                b[4] = 0;
                c[3] = c3;
                c[2] = c2;
                c[1] = c1;
                c[0] = c0;
                c[4] = 0;
                fn_800C8F68(base + 0x14b4, a, b, c);

                if (count <= 30)
                    ++count;

                bool different = ((1 << lbl_8059E742) & (bitmap ^ g_NtAIDBitmap)) != 0;
                if (count >= 15) {
                    Status* status = (Status*)((char*)g_muWifiInterfaceTask + 0xfcc);
                    if (status->state < 4) {
                        if (different)
                            status->set();
                    } else if (different) {
                        netReport(base + 0x14dc);
                        fn_8014B130(11);
                    }
                }

                if (count >= 20) {
                    for (int i = 3; i >= 0; --i) {
                        if (i != lbl_8059E745 && (bitmap & (1 << i))) {
                            if (i == lbl_8059E742) {
                                netReport(base + 0x1508);
                                fn_8014B130(11);
                            }
                            break;
                        }
                    }
                }

                if (count >= 30) {
                    netReport(base + 0x1528);
                    fn_8014B130(11);
                }
            } else {
                count = 0;
            }
        }
    }
}
