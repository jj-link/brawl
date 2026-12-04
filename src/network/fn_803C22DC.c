#pragma force_active on

extern int fn_803A992C(int, int);
extern unsigned char lbl_804169F0[];

int fn_803C22DC(unsigned char *a, unsigned short *b) {
    unsigned char first = a[0];
    unsigned char second = a[1];
    int row;
    int col;
    unsigned short val;

    if (first < 0x80) {
        *b = first;
        return fn_803A992C(1, 2);
    }

    if (first >= 0xa1 && first <= 0xdf) {
        unsigned long long adjusted = ((unsigned long long)(first + 0x10000u) << 32) | 1;
        *b = (unsigned int)(adjusted >> 32) - 0x140;
        return fn_803A992C((unsigned int)adjusted, 2);
    }

    if (first == 0x80 || first == 0x85 || first == 0x86 || first == 0xa0 ||
        first == 0xeb || first == 0xec ||
        (first >= 0xef && first <= 0xf9) ||
        (first >= 0xfd && first == 0xff)) {
        *b = 0x5f;
        return fn_803A992C(1, 2);
    }

    if (second >= 0xfd) {
        *b = 0x5f;
        return fn_803A992C(1, 2);
    }

    if (first >= 0x81 && first <= 0x84) {
        row = first - 0x81;
    } else if (first >= 0x87 && first <= 0x9f) {
        row = first - 0x83;
    } else if (first >= 0xe0 && first <= 0xea) {
        row = first - 0xc3;
    } else if (first >= 0xed && first <= 0xee) {
        row = first - 0xc5;
    } else if (first >= 0xfa && first <= 0xfc) {
        row = first - 0xd0;
    } else {
        *b = 0x5f;
        return fn_803A992C(1, 2);
    }

    col = second - 0x40;
    if (col < 0 || col >= 0xbd) {
        *b = 0x5f;
        return fn_803A992C(1, 2);
    }

    val = *(unsigned short *)(lbl_804169F0 + row * 378 + col * 2);
    *b = val;
    if (val == 0) {
        *b = 0x5f;
        return fn_803A992C(1, 2);
    }

    return fn_803A992C(2, 2);
}
