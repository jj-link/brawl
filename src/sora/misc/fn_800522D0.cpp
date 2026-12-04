#pragma force_active on

extern "C" void fn_800522D0(unsigned char* p) {
    if (p[4] == 1) {
        int n = (signed char)p[0x26] < 100 ? (signed char)p[0x26] : 100;
        int m;
        int cnt;
        unsigned int i;
        int j;
        if (n > 1) {
        m = p[0x1];
        p[0x4] = 0;
        i = 0;
        p[0xA] = p[0x24];
        p[0xB] = p[0x27];
        p[0xC] = p[0x28];
        *(float*)(p + 0x10) = *(float*)(p + 0x2C);
        *(float*)(p + 0x14) = *(float*)(p + 0x30);
        *(float*)(p + 0x18) = *(float*)(p + 0x34);
        j = (m < n) ? m : n;
        {
            unsigned char* src = p;
            while (j-- > 0) {
                p[0x24 + i++] = src[0x25];
                src += 0x14;
            }
        }
        if (m < n) {
            for (cnt = m; cnt < n; cnt++) {
                p[0x24 + cnt] = p[0x24 + (cnt % m)];
            }
        }
        p[0x1] = (unsigned char)n;
        p[0x3] = (unsigned char)n;
        p[0x5] = (unsigned char)(p[0x5] | 0x40);
        }
    }
}
