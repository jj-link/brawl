#include <string.h>
#pragma force_active on
extern const float lbl_805A1888;
extern const float lbl_805A188C;
struct Bits1B { unsigned char a:1; unsigned char b:1; unsigned char c:1; unsigned char d:3; unsigned char e:2; };
struct Bits1C { unsigned char a:1; unsigned char b:2; unsigned char c:1; unsigned char d:4; };
extern "C" void fn_8004FF3C(void* p, signed char a) {
    memset(p, 0, 0x5c);
    unsigned char* b = (unsigned char*)p;
    unsigned long zero = 0;
    unsigned char v120 = 0x78;
    unsigned char v62 = 0x3e;
    unsigned char v3 = 3;
    unsigned char v100 = 0x64;
    b[0] = v62;
    b[1] = v3;
    b[0x18] = v120;
    *(unsigned short*)(b + 0xc) = zero;
    b[0xb] = zero;
    b[5] = zero;
    b[6] = zero;
    b[0xa] = zero;
    *(unsigned short*)(b + 0x20) = zero;
    b[9] = zero;
    ((Bits1B*)(b + 0x1b))->d = 0;
    ((Bits1C*)(b + 0x1c))->a = 0;
    *(float*)(b + 0x50) = lbl_805A1888;
    *(float*)(b + 0x54) = lbl_805A188C;
    *(float*)(b + 0x58) = lbl_805A1888;
    *(float*)(b + 0x40) = lbl_805A188C;
    *(float*)(b + 0x44) = lbl_805A188C;
    *(unsigned short*)(b + 0x22) = zero;
    *(unsigned short*)(b + 0x24) = zero;
    b[0x3c] = zero;
    *(float*)(b + 0x48) = lbl_805A188C;
    ((Bits1C*)(b + 0x1c))->d = 0;
    ((Bits1C*)(b + 0x1c))->c = 1;
    ((Bits1B*)(b + 0x1b))->b = 0;
    b[0x3f] = a;
    b[0x1e] = zero;
    b[0x1f] = v100;
    b[2] = zero;
    b[8] = zero;
    b[7] = zero;
    b[0x18] = v120;
}
