#pragma force_active on
extern "C" int fn_8004EAEC();
extern "C" int fn_8004EFA0();

static inline unsigned short fsBlocks(unsigned int size) {
    return (size + 0x3fff) / 0x4000;
}

static inline unsigned short userBlocks(unsigned short fs) {
    unsigned short n = fs / 8;
    if (fs % 8) n++;
    return n;
}

extern "C" void fn_80030B68(void* p, unsigned int mode, int* a, int* b, int flag) {
    int x = fn_8004EAEC() + 4;
    if (x & 31) x += 32 - (x & 31);
    int y = (fn_8004EFA0() + 4) * 51;
    if (y & 31) y += 32 - (y & 31);
    unsigned int yy;
    unsigned int xx;
    int z;
    unsigned int y1;
    unsigned int y2;
    unsigned int x1;
    unsigned int x2;
    xx = x + 0x3fff;
    yy = y + 0x3fff;
    unsigned int total = ((xx >> 13) & 0xfffe);
    total += ((yy >> 13) & 0xfffe);
    unsigned short n = total + 2;
    z = (0x400 - (unsigned short)(n + 3)) << 14;
    x1 = xx >> 14;
    x2 = (xx >> 13) & 0x1fffe;
    y1 = yy >> 14;
    y2 = (yy >> 13) & 0x1fffe;
    int q = flag ? 0 : 16;
    int f = flag == 0;
    unsigned short v, w;
    switch (mode) {
    case 8:
        *a = f + 8;
        v = y2 + x2 + 4 + fsBlocks(z) + fsBlocks(q);
        w = v / 8;
        if (v % 8) ++w;
        *b = w;
        break;
    case 7:
        *a = f + 6;
        v = (unsigned short)((unsigned int)(q + 0x3fff) >> 14) + ((unsigned short)x1 + (unsigned short)y1 + 1) * 2;
        w = v / 8;
        if (v % 8) ++w;
        *b = w;
        break;
    case 0:
        *a = f + 2;
        v = (unsigned short)((unsigned int)(q + 0x3fff) >> 14) + x2;
        w = v / 8;
        if (v % 8) ++w;
        *b = w;
        break;
    case 1:
        *a = 2;
        v = y2;
        w = v / 8;
        if (v % 8) ++w;
        *b = w;
        break;
    case 2:
        *a = 2;
        *b = 1;
        break;
    case 3:
        *a = 1;
        *b = userBlocks(fsBlocks(z));
        break;
    case 4:
        *a = 1;
        *b = 1;
        break;
    }
}
