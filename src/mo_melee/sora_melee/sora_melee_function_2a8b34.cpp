#include <stdio.h>
#pragma force_active on

struct Argument {
    int type;
    unsigned int value;
};

extern "C" {
extern char lbl_27_data_71BE8[];
extern char lbl_27_bss_6A58[];

inline void clearBuffer(unsigned int* p) {
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
    p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
}

char* fn_27_2A8B34(void* self, Argument arg_) {
    Argument* arg = &arg_;
    char* base = lbl_27_data_71BE8;
    int type = arg->type;
    char* suffix = base + 0x1a5c;

    if (type == 0xff) {
        if (arg->value == 0) {
            snprintf(lbl_27_bss_6A58, 0x100, base + 0x1b34,
                     *(void**)(base + 4), suffix);
        } else {
            snprintf(lbl_27_bss_6A58, 0x100, base + 0x1b50,
                     *(void**)(base + 4), suffix);
        }
        return lbl_27_bss_6A58;
    }

    if (type >= 0x3b && type <= 0x3f) {
        unsigned int value = arg->value;
        unsigned int a = value >> 24;
        unsigned int b = (value >> 16) & 0xff;
        unsigned int c = (value >> 8) & 0xff;
        unsigned int d = value & 0xff;
        unsigned int buf[8];
        clearBuffer(buf);

        if (d != 0) {
            ((unsigned char*)buf)[0] = d + 0x60;
        }

        snprintf(lbl_27_bss_6A58, 0x100, base + 0x1b70,
                 *(void**)(base + 4), a, b, c, buf, suffix);
        return lbl_27_bss_6A58;
    }

    int n = 0;
    if (type >= 0 && type <= 0x3b) {
        n = type;
    }

    snprintf(lbl_27_bss_6A58, 0x100, base + 0x1b94,
             *(void**)(base + 4), n, suffix);
    return lbl_27_bss_6A58;
}
}
