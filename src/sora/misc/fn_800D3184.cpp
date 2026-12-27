#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" u8 fn_800C851C();
extern "C" void fn_80145B88(int);
extern int lbl_805A03A8;

extern "C" void fn_800D3184(
    unsigned char* self, int index, const unsigned char* src, unsigned char value)
{
    unsigned char* base;
    unsigned char* entry = self + index * 8;
    unsigned char slot = entry[0x4d];

    if (!((entry[0x51] >> 7) & 1)) {
        unsigned char n = fn_800C851C();
        if (n == 0xff) {
            n = 4;
        }

        base = (unsigned char*)(((unsigned long)self + n * 0x218) + 0x70);
        if (src) {
            unsigned char* dst = slot * 10 + (0x1ea + base);
            int count = 5;
            memset(dst, 0, 10);

            while (--count >= 0) {
                n = src[0];
                dst[0] = n;
                unsigned char c1 = src[1];
                src += 2;
                n |= c1;
                dst[1] = c1;
                dst += 2;
                if (!n) {
                    break;
                }
            }
        } else {
            *(unsigned short*)(base + slot * 10 + 0x1ea) = 0;
        }

        *(base + 0x208 + slot) = value;
        fn_80145B88(lbl_805A03A8);
    }
}
