#include <types.h>
#include <string.h>

#pragma force_active on

extern "C" int fn_8006C2EC(int arg0, int arg1, int arg2, char* arg3) {
    u8 buffer[100];
    u8* src = (u8*)arg0;
    u8* dstStart;
    u8* dst;
    dst = (u8*)arg3;
    dstStart = dst;
    int size = arg1;
    u8* input = (u8*)arg0;
    unsigned int code;

    while ((code = *src) != 1) {
        if (src - input >= size)
            break;

        if (code < 0x20) {
            switch (code) {
            case 0:
                { int n = 1; while (--n >= 0) *dst++ = *src++; }
                break;
            case 23: src += 5; break;
            case 26: src += 2; break;
            case 25: src += 6; break;
            case 24: src += 3; break;
            case 5: src += 2; break;
            case 10:
                { int n = 1; while (--n >= 0) *dst++ = *src++; }
                break;
            case 16:
                { int n = 3; while (--n >= 0) *dst++ = *src++; }
                break;
            case 2: src += 2; break;
            case 11: {
                int n;
                u8 a;
                unsigned short b;
                u8* lengths;
                *dst++ = *src++;
                lengths = dst;
                a = *src++;
                dst += 2;
                b = *src++;
                n = fn_8006C2EC((int)src, a, 0xFFFF, (char*)buffer);
                lengths[0] = (u8)n;
                memcpy(dst, buffer, n);
                src += a;
                dst += n;
                n = fn_8006C2EC((int)src, b, 0xFFFF, (char*)buffer);
                lengths[1] = (u8)n;
                memcpy(dst, buffer, n);
                src += b;
                dst += n;
                break;
            }
            case 29: src += 2; break;
            case 28: src += 3; break;
            case 18: src += 2; break;
            case 19: src += 1; break;
            case 17: src += 4; break;
            case 7: src += 2; break;
            case 8: src += 2; break;
            case 4: case 12: src += 5; break;
            case 3: src += 3; break;
            case 27: src += 2; break;
            case 13: src += 3; break;
            case 14: src += 2; break;
            case 15: src += 3; break;
            case 20: src += 7; break;
            case 22: src += 13; break;
            }
        } else if (!(code & 0x80)) {
            { int n = 1; while (--n >= 0) *dst++ = *src++; }
        } else if ((int)(code & 0xE0) == 0xC0) {
            { int n = 2; while (--n >= 0) *dst++ = *src++; }
        } else if ((int)(code & 0xF0) == 0xE0) {
            { int n = 3; while (--n >= 0) *dst++ = *src++; }
        }
    }
    return (int)(dst - dstStart);
}
