#pragma force_active on
#include <snd/snd_system.h>
#define playSE__9sndSystemF5SndIDiiii(p, id, a, b, c, d) (p)->playSE((SndID)(id), a, b, c, d)

extern "C" {
sndSystem* fn_10_1284();
int fn_10_39DC(void*, int);
void* fn_10_24C8(void*, int);
int fn_10_1B2A4(int, int, int);
int fn_10_834C(void*);
int fn_10_112C(void*);
void fn_10_4A54(void*, int, int, int);
void fn_10_F13C(void*);
int fn_10_1264(void*);
int fn_10_24F8(void*);
void fn_10_1BB4(void*, int);
void fn_10_C4C8(void*, int);
void* fn_10_C478();
int fn_10_8358(void*);
void fn_10_8388(void*);
int fn_10_24C0(void*);
int fn_10_99B8(void*);
void fn_10_4CAC(void*, int, int);
void fn_10_4DB0(void*);
int fn_10_5360(void*);
void fn_10_105D8(void*, int);
int fn_10_24E8(void*);
void fn_10_1BA4(void*, int);
void fn_10_F4E0(void*, int);
void fn_10_F4C8(void*);
void fn_10_10324(void*);
void fn_10_105A0(void*, int);
void fn_10_49B4(void*);
int fn_10_24D8(void*);
int fn_10_2500(void*);
void fn_10_B2A4(void*, int, int, int);
void fn_10_4374(void*);
void fn_10_4830(void*);
void fn_10_4900(void*);
int fn_10_24F0(void*);
void fn_10_1BAC(void*, int);
void fn_10_F784(void*, int);
void fn_10_F76C(void*);
int fn_10_35A0(void*);
int fn_10_24E0(void*);
int fn_10_8360(void*);
void fn_10_F9D4(void*, int, int);
void fn_10_5FEC(void*, int);
void fn_10_10398(void*, int);
void fn_10_FAE4(void*, int, int);
void fn_10_5FF4(void*, int);
void fn_10_B588(void*);
int fn_10_7600(int, int);
void fn_10_1A348(int, int, int);
int fn_10_8368(void*);
void fn_10_EE78(void*, int);
int fn_10_837C(void*);
int fn_10_84BC(void*);
int fn_10_8374(void*);
void fn_10_D0D8(void*);
void fn_10_D30C(void*);
}

extern "C" void fn_10_7A94(void* arg0, int arg1, void* arg2) {
    int t2;
    int r30;
    void* r28;
    int rb;
    int r27;
    int r29;

    r30 = fn_10_39DC(arg0, arg1);
    r28 = fn_10_24C8(arg0, arg1);
    r29 = fn_10_1B2A4(r30, 0, 0);

    if (fn_10_834C(arg2) != 0) {
        if (r29 == 2) {
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 2, -1, 0, 0, -1);
            if (fn_10_112C(arg0) != 0) {
                fn_10_4A54(arg0, 6, 0, 0);
            } else {
                fn_10_4A54(arg0, 3, arg1, 0);
            }
            fn_10_F13C(arg0);
        } else if (r29 == 3) {
            if (fn_10_1264(arg0) == 1) {
                fn_10_1BB4(arg0, fn_10_24F8(arg0) == 0);
                fn_10_C4C8(arg0, 0);
            } else if (((((unsigned char*)fn_10_C478())[4]) >> 4) & 1) {
                if (fn_10_8358(arg0) == 0) {
                    fn_10_8388(arg0);
                }
                fn_10_C4C8(arg0, fn_10_24C0(arg0) == 0);
                if (fn_10_112C(arg0) != 0 && fn_10_99B8(arg0) != 0) {
                    fn_10_4CAC(arg0, 0, 1);
                }
                fn_10_4DB0(arg0);
            }
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0x23, -1, 0, 0, -1);
        } else if (r29 == 4 && fn_10_5360(arg0) == 0) {
            int v;
            if (fn_10_112C(arg0) == 0) {
                int r3 = fn_10_1264(arg0);
                switch (r3) {
                case 2:
                    v = 3;
                    break;
                case 1:
                case 3:
                    v = 5;
                    break;
                default:
                    v = 0;
                    break;
                }
            } else {
                v = 4;
            }
            fn_10_105D8(arg0, v);
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 1, -1, 0, 0, -1);
        } else if (r29 == 0x19 && fn_10_5360(arg0) == 0) {
            fn_10_105D8(arg0, 1);
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 1, -1, 0, 0, -1);
        } else if (r29 == 0x1A && fn_10_5360(arg0) == 0) {
            fn_10_105D8(arg0, 2);
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 1, -1, 0, 0, -1);
        } else if (r29 == 0x17) {
            int t;
            r27 = (fn_10_24E8(arg0) == 0);
            fn_10_1BA4(arg0, r27);
            fn_10_F4E0(arg0, r27);
            fn_10_F4C8(arg0);
            if (fn_10_112C(arg0) != 0 && fn_10_99B8(arg0) != 0) {
                fn_10_4CAC(arg0, 0, 1);
            }
            fn_10_10324(arg0);
            if (r27 == 1) {
                fn_10_105A0(arg0, 0);
                fn_10_105A0(arg0, 1);
                if (fn_10_112C(arg0) == 0) {
                    fn_10_49B4(arg0);
                    t = fn_10_24D8(fn_10_24C8(arg0, 0));
                    fn_10_B2A4(arg0, 0, t, fn_10_2500(arg0));
                    t2 = fn_10_24D8(fn_10_24C8(arg0, 1));
                    fn_10_B2A4(arg0, 1, t2, fn_10_2500(arg0));
                } else {
                    fn_10_4374(arg0);
                }
            } else if (fn_10_112C(arg0) == 0) {
                fn_10_4830(arg0);
            } else {
                fn_10_4900(arg0);
            }
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0x23, -1, 0, 0, -1);
        } else if (r29 == 0x18) {
            int r27;
            r27 = fn_10_24F0(arg0) + 1;
            if (r27 >= 6) {
                r27 = 0;
            }
            fn_10_1BAC(arg0, r27);
            fn_10_F784(arg0, r27);
            fn_10_F76C(arg0);
            if (fn_10_112C(arg0) != 0 && fn_10_99B8(arg0) != 0) {
                fn_10_4CAC(arg0, 0, 1);
            }
            fn_10_10324(arg0);
            if (fn_10_112C(arg0) != 0) {
                fn_10_4900(arg0);
            } else if (fn_10_35A0(arg0) != 0) {
                fn_10_4830(arg0);
            } else {
                fn_10_4374(arg0);
                r29 = fn_10_24D8(fn_10_24C8(arg0, 0));
                fn_10_B2A4(arg0, 0, r29, fn_10_2500(arg0));
            }
            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0x23, -1, 0, 0, -1);
        } else if ((r29 >= 9 && r29 < 0xE) || (unsigned)(r29 - 0xE) <= 1U) {
            int r27;
            int t;
            int t2;
            if (r29 >= 9 && r29 < 0xE) {
                r27 = r29 - 9;
            } else {
                t = fn_10_2500(arg0);
                if (r29 == 0xE) {
                    int m = fn_10_8360(arg0);
                    r27 = t + 1;
                    if (r27 >= m) {
                        r27 = 0;
                    }
                } else {
                    r27 = t - 1;
                    if (r27 < 0) {
                        r27 = fn_10_8360(arg0) - 1;
                    }
                }
            }
            if (r27 != fn_10_2500(arg0)) {
                playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0x25, -1, 0, 0, -1);
                fn_10_F9D4(arg0, r27, 1);
                fn_10_5FEC(arg0, r27);
                if (fn_10_1264(arg0) == 7) {
                    if (fn_10_35A0(arg0) != 0) {
                        fn_10_4830(arg0);
                    } else {
                        fn_10_B2A4(arg0, 0, fn_10_24D8(fn_10_24C8(arg0, 0)), fn_10_2500(arg0));
                        fn_10_B588(arg0);
                    }
                    fn_10_10398(arg0, r27);
                }
            }
        } else if ((r29 >= 0x10 && r29 < 0x15) || (unsigned)(r29 - 0x15) <= 1U) {
            int r27;
            int r3;
            if (r29 >= 0x10 && r29 < 0x15) {
                r27 = r29 - 0xF;
            } else {
                r3 = fn_10_24E0(arg0);
                if (r29 == 0x15) {
                    r27 = r3 + 1;
                    if (r27 > 5) {
                        r27 = 1;
                    }
                } else {
                    r27 = r3 - 1;
                    if (r27 <= 0) {
                        r27 = 5;
                    }
                }
            }
            if (r27 != fn_10_24E0(arg0)) {
                fn_10_FAE4(arg0, r27, 1);
                fn_10_5FF4(arg0, r27);
                playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0x25, -1, 0, 0, -1);
            }
        } else {
            goto block91;
        }
    } else {
block91:
        {
            int t;
            if (fn_10_8368(arg2) != 0) {
                if (r29 == 7 || fn_10_7600(r30, 0) == 4) {
                    rb = fn_10_84BC(arg0);
                    if (rb < 0) {
                        fn_10_1A348(r30, 4, 0);
                        rb = arg1;
                        fn_10_EE78(arg0, 1);
                        playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0, -1, 0, 0, -1);
                    }
                    if (rb == arg1) {
                        t = fn_10_8374(r28);
                        if (t & 2) {
                            fn_10_D0D8(arg0);
                            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0, -1, 0, 0, -1);
                        }
                        if (t & 1) {
                            fn_10_D30C(arg0);
                            playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0, -1, 0, 0, -1);
                        }
                    }
                }
            } else {
                if (fn_10_7600(r30, 0) == 4) {
                    fn_10_1A348(r30, 0, 0);
                    fn_10_EE78(arg0, 0);
                }
            }
            if (fn_10_837C(arg2) != 0) {
                if (fn_10_84BC(arg0) < 0) {
                    if (r29 == 5) {
                        fn_10_D0D8(arg0);
                        playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0, -1, 0, 0, -1);
                    } else if (r29 == 6) {
                        fn_10_D30C(arg0);
                        playSE__9sndSystemF5SndIDiiii(fn_10_1284(), 0, -1, 0, 0, -1);
                    }
                }
            }
        }
    }
}
